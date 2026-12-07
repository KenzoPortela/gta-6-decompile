#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d6d1f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9f10.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"

int32_t sub_143d6d1f0(struct s_143d6d1f0_0 *a1)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2, v3;
    struct s_143d6d1f0_32 *v4;

    v1 = a1->f0x94_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x98_64 + (v3 << 3) - 8);
            if ((v4->f0x1198_8 & 8) != 0) {
                if ((uint8_t)sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint64_t)v1);
            if (v3 != (uint64_t)v1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
