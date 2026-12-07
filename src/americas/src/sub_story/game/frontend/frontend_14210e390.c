#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e390.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int32_t sub_14210e390(struct class_146663950 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_144e2e0f0(*(uint32_u *)(a1->f0x10_64 + 156), 0) != 0) {
        v1 = 0;
    } else {
        v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v2 > 54) {
            v1 = 0;
        } else {
            v1 = (uint64_t)0x40000011004daa >> ((uint8_t)v2 & 0x3f);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
