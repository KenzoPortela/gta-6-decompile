#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411349c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1411349c0(void *a1, struct s_1411349c0_1 *a2)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v3;
    uint32_t v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    v4 = *(uint32_u *)a1;
    do {
        v5 = *(uint32_u *)((void *)a2 + v3 + 8);
        if (__builtin_expect(!!(v5 > 786119644), 0)) {
            if (__builtin_expect(!!(v5 == 1654537865), 0)) {
                v6 = 32;
            } else if (v5 == 786119645) {
                v6 = 8;
            } else {
                if (v5 != 1292538722) goto continue_b11;
                v6 = 16;
            }
        } else if (v5 < -1243845138) {
            if (v5 == -1538681432) {
                v6 = 64;
            } else {
                if (v5 != -1578163421) goto continue_b11;
                v6 = 256;
            }
        } else if (v5 == -1243845138) {
            v6 = 4;
        } else if (v5 == -941412149) {
            v6 = 512;
        } else {
            if (v5 != -379228734) goto continue_b11;
            v6 = 128;
        }
        v7 = v4 | v6;
        *(uint32_u *)a1 = v7;
        v4 = v7;
    continue_b11:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}
