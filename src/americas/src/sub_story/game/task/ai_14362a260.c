#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14362a260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/animation/animation_142971900.h"
#include "americas/src/sub_story/game/peds/peds_1431cbbb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb6f00.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"

void sub_14362a260(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v6;
    uint8_t local_78[32];

    VCALL(a2, 70)(a2, local_78);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint128_t *)&local_78[16];
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v5 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = f32_fma(-as_f32((uint32_t)v4), 0.5f, -0.0f);
    } else {
        v6 = as_f32((uint32_t)v4) * 0.5f;
    }
    v7 = *(uint128_t *)(a2 + 112);
    v8 = (uint32_t)v5;
    v9 = *(uint128_t *)(a2 + 80);
    v10 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(a2 + 96), v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a2 + 64), v7)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v7, 0, 1, 2, 7);
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v12));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v9), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15));
    return;
}

uint128_t sub_14362a3d0(struct s_14362a3d0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14362a3d0_32 *v3;
    struct s_14362a3d0_33 *v4;
    uint64_t v5;
    uint128_t v6, v9, v10, v11;
    struct s_140079270_0 *v7;
    struct s_144e40a00_0 *v8;
    float v12, v13;
    uint128_t local_28;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3) {
            if (!(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                return 0;
            }
        } else {
            v2 = a1->f0x9c_32;
            if ((uint8_t)sub_144e52850(v2) == 0) {
                v3 = (struct s_14362a3d0_32 *)sub_144f03110(v2);
                if (__builtin_expect(!!(v3 != NULL), 1)) {
                    if ((uint8_t)sub_14296bbb0(v3->f0x50_32) != 0) goto L_b5;
                }
                v4 = (struct s_14362a3d0_33 *)sub_1450f21c0(v2);
                if (v4 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v4->f0x8_64, v4->f0x28_64) != 0) {
                        return 0;
                    }
                }
                v5 = sub_144d9f7c0(v2);
                if (v5 == 0) goto L_b9;
                v6 = sub_144e2d5a0(v5 + 5264, a1, &local_28, 2, 0);
                return v6;
            }
        L_b5:
            v7 = (struct s_140079270_0 *)sub_144d9f7c0(v2);
            if (v7 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144eea730(v7, 1, 0) != 0) {
                return 0;
            }
        }
    }
L_b9:
    v8 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    sub_144e40a00(v8, &local_28);
    v9 = local_28;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
}

int32_t sub_14362a530(struct s_14362a530_0 *a1, struct s_14362a530_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v21, v22, v23, v24, v25,
        v28, v29, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v81, v82;
    float v13, v17;
    uint64_t v18, v27, v30, v34, v35, v50;
    struct s_14362a530_32 *v19;
    void *v20;
    struct s_1453110b0_0 *v26;
    int32_t v31, v32, v33;
    uint8_t v49;
    uint32_t v80, v85;
    struct s_14362a530_33 *v83;
    struct s_14362a530_34 *v84;
    uint16_t v86;
    uint8_t local_178[16];
    uint8_t local_15c[4];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    ((uint128_t (*)(FD_ANYARGS))sub_14362a3d0)(a2,   &v1);
    ((uint128_t (*)(FD_ANYARGS))sub_14362a3d0)(a1,   &v2);
    sub_14362a260(&local_158, a1, 1);
    local_138 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_138, &local_c8);
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = local_158;
    v5 = v_fsub32x4(local_c8, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
    v11 = v_fmul32x4(v10, v5);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v13 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1)) * 0.083333336f;
    v14 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0x4100000041000000, 0x4100000041000000), insert128(0x41200000, as_u32(f32_fma(f32_min_x86(1.0f, v13), 10.0f, 8.0f)), 0, 32));
    v15 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (a2->f0x30_8 == 2) {
        v18 = sub_144eb4210(a2->f0x9c_32);
        if (v18 != 0) {
            local_148 = v4;
            v17 = as_f32((uint32_t)sub_14096bda0(v18 + 192, &local_148));
        }
    }
    if (!(as_f32((uint32_t)v14) * as_f32((uint32_t)v14) > v17)) {
        return 0;
    }
    v19 = (struct s_14362a530_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = (void *)v19->f0x11e8_64;
    if (v20 == NULL) {
        return 0;
    }
    v21 = *(uint128_t *)(v20 + 0x27a0);
    v22 = (uint32_t)v2;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmul32x4(v_fsub32x4(v21, v4), v23);
    sub_14362a260(&local_d8, a1, 0);
    v25 = v_fmul32x4(v10, v_fsub32x4(v21, local_d8));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
        v26 = (struct s_1453110b0_0 *)v19->f0x13b0_64;
        if (v26 == NULL) {
            v27 = (uint64_t)&local_d8;
            goto L_b18;
        }
        local_108 = 0;
        local_118 = v21;
        if ((uint8_t)sub_1453110b0(v26, &local_118, &local_108, local_178, local_f8, local_15c, 0, 0xffffffff, 0, 1, 0, 0, 0, 0) == 0) {
            v27 = (uint64_t)&local_d8;
            goto L_b18;
        }
        v21 = *(uint128_t *)local_178;
        v28 = v_fsub32x4(v21, v4);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v27 = (uint64_t)&local_d8;
    } else {
        v27 = sub_142971900(sub_144fa1860(a1->f0x9c_32));
        if ((uint8_t)sub_144eb5740(*(uint16_u *)v27, *(uint16_u *)(v27 + 8)) == 0) goto L_b18;
        if ((int32_t)sub_144eb6c10(v27) < 2) goto L_b18;
        local_e8 = local_158;
        if ((uint8_t)sub_144eb6f00(v27, &local_e8, local_178, 0, 34) == 0) goto L_b18;
        v30 = sub_144eb6c10(v27);
        v31 = *(uint32_u *)local_178;
        v32 = v30 - 2;
        v33 = v31 < v32 ? v31 : v32;
        v34 = sub_144eb7050(v27, (uint32_t)v33);
        v35 = sub_144eb7050(v27, (uint32_t)(v33 + 1));
        if (v34 == 0 || v35 == 0) goto L_b18;
        v36 = *(uint128_u *)v35;
        v37 = v_fsub32x4(v36, *(uint128_u *)v34);
        v38 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), 0x3f800000));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v_fsub32x4(v4, v36)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v21 = v_fmuladd32x4(v43, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v36);
        v28 = v_fsub32x4(v21, v4);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    }
    v46 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v24 = v_fmul32x4(v_fmul32x4(v28, v23), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
L_b18:
    v49 = a2->f0x30_8;
    v50 = (v27 & 0xffffffffffffff00) | v49;
    v51 = v_shuffle32x4(v_fsub32x4(v21, v4), 0, 0, 1, 6, 3);
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fcmp_olt32x4(0, v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    v57 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fcmp_olt32x4(0, v60) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
    v63 = cosf(*(uint32_u *)(g_146172c48 + ((uint64_t)(v49 == 2) << 2)));
    v64 = v_fmul32x4(v62, v56);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > as_f32((uint32_t)v63))) {
        if (v49 == 3) {
            if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0) {
                return 0;
            }
        }
        sub_14362a260(local_178, a2, 0);
        v65 = v_fsub32x4(*(uint128_t *)local_178, v4);
        v66 = v_shuffle32x4(v65, 0, 0, 1, 6, 3);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_fcmp_olt32x4(0, v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v65);
        sub_14362a260(local_178, a2, 1);
        v72 = v_fmul32x4(v71, v56);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > as_f32((uint32_t)v63)) {
            v50 = (uint64_t)local_178;
        } else {
            v73 = v_fsub32x4(*(uint128_t *)local_178, v4);
            v74 = v_shuffle32x4(v73, 0, 0, 1, 6, 3);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = rsqrtps(v77);
            v79 = v_fmul32x4(v56, v_fcmp_olt32x4(0, v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v73));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) > as_f32((uint32_t)v63))) {
                return 0;
            }
            v50 = (uint64_t)local_178;
        }
    }
    v80 = (v50 & 0xffffffffffffff00) | 1;
    v81 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > 0.25f)) {
        return v80;
    }
    v83 = (struct s_14362a530_33 *)sub_144f01260(a1->f0x9c_32);
    v84 = (struct s_14362a530_34 *)sub_144ed8740(a2->f0x9c_32);
    if (((v84 == NULL) | (v83 == NULL)) != 0) {
        return v80;
    }
    v85 = v84->f0x10_32;
    if (v85 == -1) {
        return v80;
    }
    v86 = v83->f0x10_32;
    local_128 = v24;
    v80 = (uint32_t)sub_1431cbbb0(&local_128, v14, v86, (uint16_t)v85);
    return v80;
}
