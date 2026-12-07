#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144fd1750.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/system/system_140b18190.h"

void sub_144fd1750(struct s_144fd1750_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint8_t v1, v3;
    uint128_t v2;

    v1 = (uint8_t)sub_14011f550(a1, a2, a3);
    if (v1 == a1->f0x14_8) {
        return;
    }
    a1->f0x14_8 = v1;
    if (a4 != 0) {
        v2 = 0x40000000;
    } else {
        v2 = 0xbf800000;
    }
    if (v1 > 1) {
        sub_140b18190(a1, 0, v2);
        a1->f0x1c0_8 = a1->f0x1c0_8 & 0xef;
    } else {
        v3 = a1->f0x1c0_8;
        if ((int8_t)v3 >= 0) {
            v2 = 0xbf800000;
        }
        sub_140b18190(a1, v3 >> 7, v2);
        if (a1->f0x80_64 != 0 && a1->f0x88_32 != 0) {
            a1->f0x1c0_8 = a1->f0x1c0_8 | 0x10;
        }
    }
    return;
}
