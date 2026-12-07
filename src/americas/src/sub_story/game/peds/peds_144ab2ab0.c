#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ab2ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d750.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

float sub_144ab2ab0(struct s_144ab2ab0_0 *a1, struct s_144ab2ab0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v22;
    struct s_144ab2ab0_32 *v3;
    uint128_t v7, v17, v18, v19, v20, v23, v24, v25, v32, v35, v38, v39, v40, v41, v42, v44, v46, v50;
    struct s_144ab2ab0_33 *v8;
    uint8_t v9;
    struct s_144ab2ab0_34 *v10;
    uint32_t v11, v13, v14;
    struct s_144ab2ab0_35 *v12;
    void *v15;
    struct s_144ab2ab0_36 *v16;
    struct s_144ab2ab0_37 *v21;
    float v26, v27, v28, v30, v31, v33, v34, v36, v37, v43, v45, v47, v48, v49, v51, v52, v53;
    bool v29;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_c8 = v1;
    *(uint64_u *)&local_c8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144ab2ab0_32 *)sub_14526e340(local_c8);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_c8 = v4;
    *(uint64_u *)&local_c8[8] = v5;
    if (v4 == 0) {
        if (v3 == NULL) {
            return 0.0f;
        }
    } else {
        v6 = sub_140350170(local_c8);
        if (v3 == NULL) {
            return 0.0f;
        }
        if (v6 != 0) {
            v7 = *(uint128_t *)a3;
            goto L_b10;
        }
    }
    v7 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        return 0.0f;
    }
    v6 = 0;
L_b10:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        *(uint128_t *)local_c8 = *(uint128_t *)a3;
    } else {
        local_a8 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_a8, local_c8);
    }
    v8 = (struct s_144ab2ab0_33 *)sub_1450e1520(v3->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_144ab2ab0_34 *)v8->f0x88_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x18_32;
            if (v11 == 0x1ffff) {
                v9 = 0;
            } else {
                v12 = *(ptr_u *)&g_14abbe2e8;
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v9 = 0;
                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v9 = 0;
                } else {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        v9 = 0;
                    } else {
                        v16 = (struct s_144ab2ab0_36 *)sub_144eaa5a0(*(uint32_u *)(v15 + v13 * v12->f0x8_32 + 156));
                        if (v16 == NULL) {
                            v9 = 0;
                        } else if (v16->f0x340_64 == 0) {
                            v9 = 0;
                        } else {
                            v9 = v16->f0x10_32 == 0xd17e2826;
                        }
                    }
                }
            }
        }
    }
    sub_144f2b0e0(&local_b8);
    v17 = local_b8;
    sub_144f2b0e0(&local_98);
    v18 = *(uint128_t *)local_c8;
    v19 = v_fsub32x4(v18, local_98);
    sub_1451fccf0(&local_b8);
    if (((a4 ^ 1) | v9) != 1) {
        return 0.0f;
    }
    v20 = local_b8;
    v21 = (struct s_144ab2ab0_37 *)sub_1450ab0d0(v3->f0x9c_32);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = sub_1401e8110(v21->f0x500_32, v21->f0x508_64, 0x47e79410);
    }
    v23 = v_fsub32x4(v17, v18);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = 6.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
    v29 = (uint8_t)v22 != 0;
    if (v29) {
        v30 = 84.0f;
    } else {
        v30 = 54.0f;
    }
    v31 = 1.0f + v28 / v30;
    v32 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32);
    v33 = as_f32((uint32_t)v32) * as_f32((uint32_t)v32);
    if (!(v33 > 0.0f)) {
        v34 = 0.0f;
    } else {
        if (v29) {
            v35 = 0x3e19999a;
        } else {
            v35 = 0x3d4ccccd;
        }
        v34 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 < as_f32((uint32_t)v35)), 0, 32), v35, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32)));
    }
    v36 = v34 * 32.5f;
    v37 = v34 * 27.5f;
    if (v36 != v37) {
        v38 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v19), v20), 0, 0, 1, 2, 7);
        v43 = v34 * v34;
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = v34 * (v43 * v43);
        v46 = acosf(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v47 = as_f32((uint32_t)v46) * 57.295776f;
        v48 = v45 * 15.0f;
        v49 = 1.0f + (v48 - v47) / (32.5f - v48);
        v50 = powf(~insert128(0x3f800000, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v49)), 0, 32), 1.25f);
        v51 = (v47 - v37) / (v34 * 5.0f);
        v52 = as_f32((uint32_t)(~insert128(v46, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32)));
        v53 = f32_fma(-v52, as_f32((uint32_t)v50), as_f32((uint32_t)v50));
    } else {
        v53 = 0.0f;
    }
    return f32_fma(v33, v53, v53) * 0.5f;
}
