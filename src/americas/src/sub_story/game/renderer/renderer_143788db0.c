#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143788db0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8fa40.h"

void sub_143788db0(void *a1, void *a2, struct s_143788db0_2 *a3, void *a4)
{
    struct s_143788db0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v3, v14;
    uint128_t local_58;

    if (a3 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        v1 = (struct s_143788db0_32 *)sub_145b90730(a1, a3->f0x4_32, a3->f0x8_32);
        if (v1 == NULL) {
            sub_144fa06a0((void *)a3 + 96, a2); return;
        }
        v2 = v1->f0x40_32;
        v3 = v1->f0x70_f32;
        v4 = v_shuffle32x4((uint128_t)v1->f0x44_32, v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        sub_144fa06a0(v1, &local_58);
        v5 = local_58;
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(*(uint128_t *)a4, v5)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v13 & 0x7fffffff) > v3)) {
            v14 = as_f32((uint32_t)v13);
        } else {
            v14 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32) & 0x3f800000)) * v3;
        }
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v10, v5);
    }
    return;
}
