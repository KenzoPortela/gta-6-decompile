#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c49f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"

void sub_145c49f40(struct s_145c49f40_0 *a1, void *a2, struct s_145c49f40_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    float v6, v9, v12;
    struct s_145c49f40_32 *v8;
    uint32_t v10;
    struct s_14535ccd0_0 *v11;
    uint128_t local_38;

    sub_1406b8080((a1->f0x230_8 & 0x10) != 0 ? (uint64_t)a1 + 576 : 0, &local_38);
    *(uint128_t *)a2 = local_38;
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 272);
    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4));
    if (v6 > 0.01f) {
        v7 = (uint128_t)as_u32(1.0f / v6);
        a3->f0x0_64 = v_fmul32x4(v1, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
        a3->f0x8_32 = 0;
    }
    v8 = (struct s_145c49f40_32 *)a1->f0x228_64;
    if (v8 == NULL) {
        v9 = a1->f0x1fc_f32;
        if (v9 > 0.0f) {
            v10 = as_u32(v9);
            *(uint32_u *)a4 = v10;
            return;
        }
    } else {
        v11 = (struct s_14535ccd0_0 *)sub_1450f21c0(v8->f0x9c_32);
        v12 = a1->f0x1fc_f32;
        if (v12 > 0.0f) {
            v10 = as_u32(v12);
            *(uint32_u *)a4 = v10;
            return;
        }
        if (v11 != NULL) {
            if ((uint8_t)sub_14535ccd0(v11, 1, 1) != 0) {
                if ((uint8_t)sub_144e71070(v8->f0x9c_32) == 0) {
                    v10 = 0x42480000;
                    *(uint32_u *)a4 = v10;
                    return;
                }
            }
        }
    }
    v10 = 0x42960000;
    *(uint32_u *)a4 = v10;
    return;
}
