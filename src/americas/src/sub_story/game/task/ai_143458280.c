#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143458280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int32_t sub_143458280(struct s_143458280_0 *a1, uint128_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint32_t v1, v6, v8;
    uint128_t v2;
    struct s_140d4c740_1 *v3;
    uint64_t v4, v9;
    struct s_143458280_32 *v5;
    int32_t v7;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 23) {
        if (v1 != 22) {
            v2 = (uint32_t)a2;
            a1->f0xd4_64 = v_fadd32x4((uint128_t)a1->f0xd4_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v3 = (struct s_140d4c740_1 *)a1->f0x10_64;
        v4 = sub_144da4370((uint32_t)a3);
        if ((uint8_t)v4 == 0) {
            rbx = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            return rbx;
        }
        sub_140d4c740(a1, v3);
        if ((int8_t)a1->f0xa29_8 < 0) {
            rbx = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            return rbx;
        }
        local_2d = 0;
        sub_140d49a40(a1, a2, &local_2d);
        if (local_2d == 1) {
            rbx = 0;
            return rbx;
        }
        if ((a1->f0xb73_8 & 8) != 0) {
            v5 = (struct s_143458280_32 *)a1->f0x9f8_64;
            if (v5->f0x48_8 != 1) {
                sub_140d4e8c0(v5, v3, (void *)a1 + 768, 40.0f);
            } else {
                if (v5->f0x49_8 == 0) {
                    v6 = v5->f0x40_32;
                    v7 = *(uint32_u *)&g_14abbef40;
                } else {
                    v8 = *(uint32_u *)&g_14abbef40;
                    v5->f0x40_32 = v8;
                    v5->f0x49_8 = 0;
                    v6 = v8;
                    v7 = v8;
                }
                if ((int32_t)(v6 + v5->f0x44_32) <= v7) {
                    sub_140d4e8c0(v5, v3, (void *)a1 + 768, 40.0f);
                }
            }
        }
        local_2c = 0xffffffff;
        sub_140400040(a1, a2, &local_2c, 1);
        if ((int32_t)local_2c < 0) {
            sub_1411ca100(a1, __noarg, __noarg);
            rbx = (uint64_t)&local_2d;
            v2 = (uint32_t)a2;
            a1->f0xd4_64 = v_fadd32x4((uint128_t)a1->f0xd4_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        rbx = 0;
        return rbx;
    }
    v9 = sub_144da4370((uint32_t)a3);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 == 0) {
        return rbx;
    }
    sub_1403f3cd0(a1, a2, (a3 & 0xffffffffffffff00) | 1);
    if ((a1->f0xa29_8 & 4) != 0) {
        rbx = 0;
        return rbx;
    }
    v2 = (uint32_t)a2;
    a1->f0xd4_64 = v_fadd32x4((uint128_t)a1->f0xd4_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    rbx = (rbx & 0xffffffffffffff00) | 1;
    return rbx;
}
