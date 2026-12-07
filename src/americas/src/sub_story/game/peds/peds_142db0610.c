#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db0610.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"

void sub_142db0610(struct s_142db0610_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4;

    if (a2 == 0) {
        if ((uint8_t)a3 == 0) {
            return;
        }
    } else {
        v1 = a1->f0x10_32;
        if (((uint8_t)v1 & 2) != 0) {
            a1->f0x10_32 = v1 & 0xfffffffd;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 1);
                a3 = (uint32_t)a3;
            }
        }
        if ((uint8_t)a3 == 0) {
            sub_142da41e0(a1); return;
        }
    }
    v2 = a1->f0x10_32;
    if (((uint8_t)v2 & 4) == 0) {
        v3 = v2;
    } else {
        v4 = v2 & 0xfffffffb;
        a1->f0x10_32 = v4;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2);
            v3 = a1->f0x10_32;
        }
    }
    if (((uint8_t)v3 & 8) == 0) {
        sub_142da41e0(a1); return;
    }
    a1->f0x10_32 = v3 & 0xfffffff7;
    if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
        sub_142da41e0(a1); return;
    }
    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3);
    sub_142da41e0(a1); return;
}
