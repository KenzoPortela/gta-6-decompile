#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t sub_140b60d00(struct s_140b60d00_0 *a1)
{
    struct s_140b60d00_32 *v1;
    uint32_t v2, v5;
    struct s_14501bc50_0 *v3;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v16;
    struct s_140b60d00_33 *v14;
    float v15;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_140b60d00_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v3 = (struct s_14501bc50_0 *)local_50;
        v4 = sub_14501bc50(v3);
        v5 = *(uint32_u *)&g_14a9b3f50;
        if (*(uint8_t *)(v4 + 69) == 1 && (*(uint8_t *)(v4 + 70) & 1) == 0) {
            if (!(1e-6f > as_f32((uint32_t)sub_14501bc80(sub_14501bc50(v3), v5)))) goto L_b5;
        }
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, v1->f0x3158_16, v1->f0x315a_8);
        v3 = (struct s_14501bc50_0 *)local_58;
    L_b5:
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, v1->f0x2a68_16, v1->f0x2a6a_8);
        v6 = sub_14501bc80(sub_14501bc50(v3), v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = sub_14501bc80(sub_14501bc50(local_58), v5);
        v8 = v_shuffle32x4(v7, v6, 0, 4, 2, 3);
        v9 = v_fmul32x4(v8, v8);
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        if (1e-6f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)) & as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11)))) {
            return 1;
        }
        v14 = (struct s_140b60d00_33 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
        if (v14 == NULL) {
            v15 = 0.8f;
        } else if (v14->f0x284_32 == 1 || v14->f0x29c_32 == 1) {
            v15 = 0.925f;
        } else {
            v15 = 0.8f;
        }
        v16 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v8, v7, 0, 1, 4, 4), 0x3f80000000000000), v13);
        v2 = 2 - (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)) & 0x7fffffff) >= v15);
    }
    return v2;
}
