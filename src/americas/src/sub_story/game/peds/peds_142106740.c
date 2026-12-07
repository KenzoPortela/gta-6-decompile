#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142106740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"

void *sub_142106740(uint32_t a1)
{
    struct s_142106740_32 *v1;
    struct class_146659830 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_142106740_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(v1);
        if (v1->f0xc8_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_146659830 *)sub_144dd62a0((void *)v1 + 320, 352, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(v1);
                return (void *)v2;
            }
            memset(v2, 0, 352);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            *(uint128_u *)((void *)v2 + 52) = 0;
            v2->f0x44_64 = 0xffffffff00000000;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)((void *)v2 + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)((void *)v2 + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_64 = 0xffffffff00000000;
            *(uint128_u *)((void *)v2 + 172) = 0;
            v2->vt = (void *)&g_146659830;
            v2->f0xd0_16 = 0xffff;
            v2->f0xd2_8 = 255;
            v2->f0xe0_16 = 0xffff;
            v2->f0xe2_8 = 255;
            *(uint128_u *)((void *)v2 + 232) = 0;
            v2->f0xf8_32 = 0x1ffff;
            v3 = v1->f0xc8_16;
            v4 = (void *)v1->f0xc0_64;
            if (v3 != v1->f0xca_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v7 + 128, 48);
                memcpy(v6, v4, v7);
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
                v1->f0xca_16 = v3 + 16;
                v1->f0xc0_64 = (uint64_t)v6;
                v5 = v1->f0xc8_16;
            }
            v1->f0xc8_16 = v5 + 1;
            *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(v2);
        }
        sub_144d9dab0(v1);
    }
    return (void *)v2;
}
