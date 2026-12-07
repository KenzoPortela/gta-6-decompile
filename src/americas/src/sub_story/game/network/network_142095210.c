#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142095210.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_143828100.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/network/network_1450927d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f90.h"
#include "americas/src/sub_story/game/task/ai_145312f20.h"

int32_t sub_142095210(struct s_142095210_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    uint32_t v7;
    uint128_t v8, v10, v11, v12, v13;
    uint8_t v9;
    float v14;
    uint32_t local_9c;

    v1 = a1->f0x8_64;
    v2 = sub_145092830(v1);
    if ((uint8_t)v2 == 0) {
        a1->f0x48d_16 = 256;
    } else {
        a1->f0x48d_8 = 1;
        if (a1->f0x494_32 == 0) {
            return v2;
        }
        v3 = v1 & 0xfffffffffffffff0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)(a1->f0x498_64 + v4);
            v7 = *(uint32_u *)v6;
            if (v7 != 1) {
                if (v7 != 2) {
                    if (v7 != 0 || *(uint8_t *)(v3 + 250) != 1) {
                        v8 = 0;
                    } else {
                        v8 = sub_143828100(*(uint32_u *)(v3 + 156));
                    }
                } else if ((uint8_t)sub_145216f90(*(uint32_u *)(v3 + 156)) != 0) {
                    v8 = 0x3f800000;
                } else {
                    v8 = 0;
                }
            } else {
                v9 = *(uint8_t *)(v3 + 48);
                if ((uint8_t)sub_144dd12a0(v9, *(uint32_u *)(v3 + 156), &local_9c) == 0) {
                    v10 = 0;
                } else {
                    v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)local_9c << 4));
                }
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32(rsqrtss((uint32_t)v13));
                v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
            }
            sub_1453130d0(v6, v8);
            v5 = v5 + 1;
            v4 = v4 + 1200;
        } while (v5 < a1->f0x494_32);
    }
    return v2;
}
