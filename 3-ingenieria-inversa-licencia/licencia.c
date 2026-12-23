#include <stdio.h>
#include <string.h>

/* Clave cifrada con XOR: no aparece al buscar textos en el binario. */
static const unsigned char secreto[] = {
    'n'^0x2a,'a'^0x2a,'r'^0x2a,'a'^0x2a,'n'^0x2a,'j'^0x2a,'a'^0x2a,'-'^0x2a,'4'^0x2a,'2'^0x2a
};

__attribute__((noinline))
static int licencia_valida(const char *clave)
{
    if (strlen(clave) != sizeof secreto)
        return 0;
    for (size_t i = 0; i < sizeof secreto; i++)
        if ((clave[i] ^ 0x2a) != secreto[i])
            return 0;
    return 1;
}

int main(void)
{
    char clave[64];

    printf("Introduce tu licencia: ");
    if (scanf("%63s", clave) != 1)
        return 1;
    puts(licencia_valida(clave) ? "Licencia correcta." : "Licencia incorrecta.");
    return 0;
}
