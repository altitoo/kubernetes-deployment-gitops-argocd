# Ingeniería inversa desde cero: el reto de la licencia

Aplicación de práctica del vídeo https://youtu.be/OfPfJlL2Y6M

El programa pide una licencia y responde si es correcta. El reto es averiguarla partiendo solo del `.exe`.

> **Spoiler:** `licencia.c` es el código fuente y contiene la solución. No lo abras hasta haberlo intentado.

| Archivo | Qué es |
| --- | --- |
| `licencia.exe` | La aplicación, para Windows de 64 bits |
| `licencia.c` | Su código fuente |

## Ejecutarlo

```powershell
.\licencia.exe
```

El ejecutable no está firmado, así que Windows puede mostrar un aviso. Si prefieres no ejecutar un binario ajeno, compílalo tú.

## Compilarlo

Con [MinGW-w64](https://www.mingw-w64.org/):

```bash
x86_64-w64-mingw32-gcc -Og -s -o licencia.exe licencia.c
```

## Herramienta

[Zword](https://github.com/sai2fast/zword), el descompilador que se usa en el vídeo.
