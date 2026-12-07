#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1455847c0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"

void sub_1455847c0(struct s_1455847c0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v11;
    uint128_t v6, v7, v10;
    float v8, v9;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1->f0xc8_8 != 1 || a1->f0xf0_32 == 3) {
        return;
    }
    if (a1->f0xee_16 != 0) {
        v1 = (void *)a1->f0xc0_64;
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, local_38);
        v2 = sub_1403553c0(local_38, local_5c, &local_60, &local_64, v1, 0, 1);
        v3 = (void *)a1 + 128;
        local_48 = *(uint128_t *)v3;
        v4 = sub_1401f2540((void *)a1 + 208, &local_48);
        v5 = a1->f0xd0_64 + ((uint32_t)v4 << 6);
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)(v5 + 16);
        if ((uint8_t)v2 != 0) {
            v8 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
            if (v8 > as_f32(local_60)) {
                v9 = as_f32(local_64);
                if (v8 >= v9) {
                    v6 = v_shuffle32x4(v6, (uint128_t)as_u32(v9), 0, 1, 4, 3);
                    v7 = u128(0x3f800000, 0x0);
                }
            }
        }
        v10 = *(uint128_t *)v3;
        v11 = *(uint64_u *)(v5 + 32);
        a1->f0x14_32 = (uint32_t)(v6 >> 64);
        *(uint128_t *)((void *)a1 + 112) = v10;
        *(uint128_t *)((void *)a1 + 144) = v7;
        a1->f0x30_32 = 2;
        a1->f0xb8_64 = v11;
        a1->f0xc8_8 = 0;
        sub_144e710b0((void *)a1 + 208);
    } else {
        a1->f0x14_32 = 0xccbebc20;
        *(uint128_t *)((void *)a1 + 112) = 0;
        *(uint64_u *)((void *)a1 + 144) = 0;
        *(uint64_u *)((void *)a1 + 152) = 0x3f800000;
        a1->f0x30_32 = 1;
        a1->f0xb8_64 = 0xffffffff00000000;
    }
    return;
}
