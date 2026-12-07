#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c68f0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/network/network_1411c6ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_1411c68f0(struct s_1411c68f0_0 *a1, float a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39, v40, v44;
    void *v4;
    uint64_t v34;
    struct s_1411c68f0_32 *v35;
    struct s_1411c68f0_33 *v36;
    float v41, v42, v43;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[144];

    if ((uint8_t)sub_144f46280() != 0) {
        return;
    }
    if ((uint8_t)sub_144f462a0() == 0) {
        v1 = *(uint128_t *)((void *)a1 + 48);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&g_149a62e00 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        v3 = *(uint128_t *)a1;
        v4 = (void *)a1 + 16;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = a1->f0x28_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v6, v_shuffle32x4(v3, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = a1->f0x0_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = a1->f0x14_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v11);
        *(uint128_t *)&g_149a62e10 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v8) & v_fcmp_olt32x4(v24, v8), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        v28 = *(uint128_t *)v4;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        *(uint128_t *)&g_149a62e20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
        *(float_u *)&g_149a62e30 = a2;
        v33 = tanf(a2 * 0.008726646f);
        v34 = *(uint64_u *)&g_14a94d9f0;
        *(float_u *)&g_149a62e34 = 1.0f / as_f32((uint32_t)v33);
        *(float_u *)&g_149a62ee0 = a3;
        if (v34 != 0) {
            v35 = (struct s_1411c68f0_32 *)sub_144e3bfa0(v34);
            v36 = (struct s_1411c68f0_33 *)sub_145073c10();
            v37 = *(uint128_t *)((void *)v36 + 432);
            v38 = *(uint128_t *)((void *)v36 + 416);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = *(uint128_u *)((void *)v36 + 400) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_148 = *(uint128_t *)((void *)v36 + 384);
            *(uint128_t *)&local_148[16] = v38;
            *(uint128_t *)&local_148[32] = v40;
            *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v37);
            v41 = f32_round_trunc(0.5f + v35->f0x720_f32);
            v42 = f32_round_trunc(0.5f + v35->f0x724_f32);
            v43 = as_f32((uint32_t)as_u128(tanf(v36->f0x1d0_f32 * 0.0061086523f)));
            local_178 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_168 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0);
            v44 = (uint128_t)as_u32(v41 * 0.6f * v43 / v42);
            local_158 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            local_188 = u128(0x4120000041200000, 0x4120000041200000);
            sub_1411c6ca0(local_108, local_148, &local_158, &local_168, &local_178, &local_188);
            memcpy(&g_149a62ef0, local_108, 144);
        }
        *(uint128_t *)&g_14800a1a0 = *(uint128_t *)a4;
    }
    return;
}
