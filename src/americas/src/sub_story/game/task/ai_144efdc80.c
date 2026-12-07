#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efdc80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

uint64_t sub_144efdc80(struct s_144efdc80_0 *a1, struct s_144efdc80_1 *a2, uint128_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x88_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            if (v1 != 2) {
                *(uint128_u *)((void *)a2 + 12) = 0;
                *(uint128_u *)a2 = 0;
                v2 = v1;
            } else {
                v2 = sub_1447acb00(*(uint64_u *)(a1->f0x20_64 + 8));
                v3 = a1->f0x10_64;
                a2->f0x0_64 = v2;
                a2->f0x8_64 = v2;
                a2->f0x10_64 = v3 == 0 ? v3 : v3 + 32;
                a2->f0x18_32 = 0;
            }
        } else {
            *(uint128_u *)((void *)a2 + 12) = 0;
            *(uint128_u *)a2 = 0;
            v4 = a1->f0x10_64;
            a2->f0x10_64 = v4 != 0 ? v4 + 32 : v4;
            v2 = sub_144efdd40(a1->f0x8_64, a3, (void *)a2 + 24, a2, (void *)a2 + 8);
        }
    } else {
        *(uint128_u *)((void *)a2 + 12) = 0;
        *(uint128_u *)a2 = 0;
        v2 = v1;
    }
    return v2;
}

void *sub_144efdd40(struct s_144efdd40_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v10;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v13;
    float v11, v12;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    if (a1 == NULL) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)a4 = 0;
    } else {
        v2 = a1->f0x20_32;
        v3 = v2 - 1;
        if (v2 != 1) {
            v4 = v2 - 2;
            v5 = 0;
            for (;;) {
                v6 = v5 + 1;
                if (__builtin_expect(!!(*(float_u *)((void *)a1 + (v5 << 3) + 44) > as_f32((uint32_t)a2)), 0)) {
                    v8 = (uint32_t)v6;
                    v7 = (uint32_t)v5;
                    break;
                }
                if (v3 == v6) {
                    v7 = v4;
                    v8 = v3;
                    break;
                }
                v5 = v6;
            }
            v9 = (void *)a1 + (v7 << 3);
            *(ptr_u *)a4 = (void *)a1 + 32 + ((uint64_t)*(uint32_u *)(v9 + 40) << 2);
            v10 = (void *)a1 + (v8 << 3);
            *(ptr_u *)v1 = (void *)a1 + 32 + ((uint64_t)*(uint32_u *)(v10 + 40) << 2);
            v11 = *(float_u *)(v9 + 36);
            v12 = (as_f32((uint32_t)a2) - v11) / (*(float_u *)(v10 + 36) - v11);
            *(uint32_u *)a3 = ~insert128(a2, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        } else {
            v13 = (uint64_t)&a1->f0x20_32 + ((uint64_t)a1->f0x28_32 << 2);
            *(uint64_u *)a4 = v13;
            *(uint64_u *)v1 = v13;
        }
    }
    return v1;
}
