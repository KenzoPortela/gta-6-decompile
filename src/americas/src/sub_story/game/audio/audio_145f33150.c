#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f33150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"

uint64_t sub_145f33150(struct class_1466bf460 *a1, struct s_144eb41a0_0 *a2, void *a3)
{
    uint64_t v1, v38;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v36, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v58;
    float v32, v33, v34, v52, v55;
    bool v35;
    uint32_t v37, v51, v59;
    struct s_145f33150_33 *v39;
    uint16_t v40;
    struct s_145f33150_32 *v53, *v56;
    uint8_t v54;
    int32_t v57;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[36];
    uint8_t local_158[112];
    uint8_t local_e8[80];

    if ((a1->f0x2d6_8 & 8) == 0) {
        return 0;
    }
    v1 = sub_144dd0bd0(a1->f0x1f0_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2 + 112;
    v3 = *(uint128_t *)v2;
    local_208 = v3;
    sub_144dc3790(&local_208, local_158);
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(*(uint128_t *)local_158, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        return 0;
    }
    v8 = *(uint128_t *)((void *)a2 + 80);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = *(uint128_t *)(v1 + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v13), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.866f) {
        return 0;
    }
    local_218 = v3;
    sub_144dc3790(&local_218, &local_198);
    v22 = v_fsub32x4(v4, local_198);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fmul32x4(v22, v13)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
        return 0;
    }
    sub_1402c1230(local_188);
    local_228 = v3;
    sub_144dc3790(&local_228, &local_1a8);
    v29 = v_fsub32x4(v4, local_1a8);
    local_238 = v3;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32;
    v35 = 1.1754944e-38f <= v32;
    sub_144dc3790(&local_238, local_158);
    v36 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)local_188 = v_fmuladd32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), *(uint128_u *)local_158);
    *(float_u *)&local_188[16] = as_f32((uint32_t)-(int32_t)v35 & as_u32(v34)) * 0.5f;
    *(uint8_t *)&local_188[20] = *(uint8_t *)&local_188[20] | 8;
    if ((uint8_t)sub_1411d4d00(local_188) != 0) {
        v37 = *(uint32_u *)&local_188[32];
        v38 = (uint64_t)v37 & 0xffff;
        if (v38 != 0xffff && (uint32_t)v38 <= 4799) {
            v39 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v38 << 3) + 3120);
            if (v39 != NULL && (v40 = v39->f0x48_16, ((v37 >> 16 < v40) & ((v39->f0x8_16 | v40) != 0)) == 1) && v39->f0x40_64 != 0) {
                return 0;
            }
        }
    }
    local_27c = 0;
    local_280 = 0;
    sub_144fe3300(a2, &local_280, &local_27c);
    v41 = *(uint128_t *)v2;
    local_248 = v41;
    sub_144dc3790(&local_248, local_158);
    v42 = local_27c;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fmul32x4(v43, v13);
    v45 = v_fadd32x4(v44, *(uint128_u *)local_158);
    v46 = (uint128_t)as_u32(as_f32((uint32_t)v43) + as_f32((uint32_t)v43));
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_fmuladd32x4(v_fneg32x4(v47), v19, *(uint128_u *)a3);
    sub_144e2cc80(local_e8);
    v49 = *(uint128_t *)a3;
    local_1c8 = v48;
    local_1d8 = v_fmuladd32x4(v47, v13, v45);
    local_1e8 = v45;
    local_1b8 = v49;
    sub_144e2cd30(local_e8, &local_1e8, &local_1d8, &local_1c8, &local_1b8);
    local_258 = v41;
    sub_144dc3790(&local_258, local_278);
    v50 = *(uint128_t *)local_278;
    *(uint128_t *)local_278 = 0;
    *(uint128_t *)local_158 = v_fsub32x4(v50, v44);
    sub_144e2cfb0(local_e8, &local_1f8, local_278);
    *(uint128_t *)&local_158[16] = local_1f8;
    *(uint64_u *)local_278 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&local_278[8] = 0x3e4ccccd3e4ccccd;
    sub_144e2cfb0(local_e8, &local_1f8, local_278);
    *(uint128_t *)&local_158[32] = local_1f8;
    *(uint64_u *)local_278 = 0x3ecccccd3ecccccd;
    *(uint64_u *)&local_278[8] = 0x3ecccccd3ecccccd;
    sub_144e2cfb0(local_e8, &local_1f8, local_278);
    *(uint128_t *)&local_158[48] = local_1f8;
    *(uint64_u *)local_278 = 0x3f19999a3f19999a;
    *(uint64_u *)&local_278[8] = 0x3f19999a3f19999a;
    sub_144e2cfb0(local_e8, &local_1f8, local_278);
    *(uint128_t *)&local_158[64] = local_1f8;
    *(uint64_u *)local_278 = 0x3f4ccccd3f4ccccd;
    *(uint64_u *)&local_278[8] = 0x3f4ccccd3f4ccccd;
    sub_144e2cfb0(local_e8, &local_1f8, local_278);
    *(uint128_t *)&local_158[80] = local_1f8;
    *(uint128_t *)&local_158[96] = *(uint128_t *)a3;
    local_268 = v41;
    sub_144dc3790(&local_268, local_278);
    v51 = *(uint32_u *)&local_278[8];
    *(uint32_u *)&local_158[8] = v51;
    *(uint32_u *)&local_158[24] = v51;
    *(uint32_u *)&local_158[40] = v51;
    *(uint32_u *)&local_158[56] = v51;
    *(uint32_u *)&local_158[72] = v51;
    *(uint32_u *)&local_158[88] = v51;
    *(uint32_u *)&local_158[104] = v51;
    v52 = a1->f0x1d4_f32;
    v53 = (struct s_145f33150_32 *)a1->f0x290_64;
    v54 = a1->f0x140_8;
    if ((a1->f0x2d6_8 & 8) == 0) {
        v55 = v52;
    } else {
        v55 = f32_max_x86(v52, 5.0f);
    }
    VCALL(v53, 8)(v53, a2, local_158, 7, v55, (v54 & 8) == 0);
    v56 = (struct s_145f33150_32 *)a1->f0x290_64;
    v57 = v56->f0x15f0_32;
    if (v57 < 1) {
        v58 = 0;
    } else {
        v58 = *(uint128_t *)((void *)v56 + (uint64_t)(uint32_t)(v57 - 1) * 160 + 48);
    }
    v59 = movemask32x4(v_fcmp_olt32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v59 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v59 & 7) == 0);
}
