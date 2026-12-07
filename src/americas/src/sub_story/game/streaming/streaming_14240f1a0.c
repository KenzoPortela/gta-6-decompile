#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f1a0.h"

uint64_t sub_14240f1a0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -1737346484) {
        if (a2 > -1974111255) {
            if (a2 == -1974111254) {
                v1 = 8;
            } else if (a2 == -1915493356) {
                v1 = 32;
            } else {
                if (a2 != -1741930097) {
                    return 0;
                }
                v1 = 52;
            }
        } else if (a2 == -2089639073) {
            v1 = 28;
        } else if (a2 == -2024144439) {
            v1 = 48;
        } else {
            if (a2 != -1995729735) {
                return 0;
            }
            v1 = 44;
        }
    } else if (a2 < 705942170) {
        if (a2 == -1737346484) {
            v1 = 40;
        } else if (a2 == -1253413535) {
            v1 = 36;
        } else {
            if (a2 != 276866930) {
                return 0;
            }
            v1 = 20;
        }
    } else if (a2 > 1164885899) {
        if (__builtin_expect(!!(a2 == 1164885900), 0)) {
            v1 = 12;
        } else {
            if (__builtin_expect(!!(a2 != 1439605128), 0)) {
                return 0;
            }
            v1 = 24;
        }
    } else if (a2 == 705942170) {
        v1 = 4;
    } else {
        if (a2 != 1019797982) {
            return 0;
        }
        v1 = 16;
    }
    *(uint32_u *)a3 = 6;
    return (uint64_t)a1 + v1;
}
