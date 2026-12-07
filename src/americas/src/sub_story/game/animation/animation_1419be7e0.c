#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419be7e0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_1419be830.h"

uint64_t sub_1419be7e0(struct s_1419be7e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((a1->f0x518_8 & 0x10) != 0) {
        v1 = sub_1419be830(a1->f0x770_32, a2);
        if ((uint8_t)v1 == 0) {
            v2 = (v1 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = a1->f0x778_32;
        if (v3 <= 14) {
            v2 = (uint32_t)0x60a2 >> ((uint8_t)v3 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
