#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383a830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14383a830(struct s_14383a830_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_14383a830_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13, v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_14383a830_32 *)sub_144db62b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)a4 < 0 || v1->f0x83d_8 <= a4) {
        return 0;
    }
    v2 = (uint32_t)sub_140970550(v1, a4);
    if (v2 != -1) {
        v3 = a2 + 112;
        local_b8 = *(uint128_t *)v3;
        sub_144dc3790(&local_b8, &local_98);
        local_c8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_c8, local_88);
        v4 = v_fsub32x4(*(uint128_t *)local_88, local_98);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmul32x4(v8, v8), v7);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v9, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        VCALL(a1, 29)(a1, v2, local_88, v9);
        local_d8 = *(uint128_t *)v3;
        sub_144dc3790(&local_d8, &local_a8);
        v10 = v_fsub32x4(*(uint128_t *)&local_88[48], local_a8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        return !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) > *(float_u *)&g_14abbe058);
    }
    return 0;
}
