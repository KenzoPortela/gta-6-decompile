#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe0a50.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_141fe0a50(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint128_t v1, v14, v18, v28, v29, v30, v31, v36, v38, v43, v44, v45, v46, v50, v52, v54, v57;
    float v2, v3, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v32, v33, v34, v35, v37, v39, v40, v41, v42, v47, v48, v49, v51, v53, v56;
    void *v4;
    struct s_141fe0a50_32 *v5;
    struct s_141fe0a50_33 *v6;
    struct s_141fe0a50_34 *v7;
    uint32_t v55;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a1;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = (void *)a11;
    v5 = (struct s_141fe0a50_32 *)a12;
    v6 = (struct s_141fe0a50_33 *)a9;
    v7 = (struct s_141fe0a50_34 *)a10;
    local_108 = *(uint128_t *)a2;
    sub_144dc3790(&local_108, &local_e8);
    local_118 = v1;
    sub_144dc3790(&local_118, &local_f8);
    v8 = v6->f0x0_f32;
    v9 = v7->f0x0_f32;
    v10 = v6->f0x4_f32;
    v11 = v7->f0x4_f32;
    v12 = v5->f0x0_f32;
    v13 = v5->f0x4_f32;
    v14 = v_fsub32x4(local_e8, local_f8);
    v15 = f32_fma(v2, a3, -(v3 * a4));
    v16 = f32_fma(v3, a3, v2 * a4);
    local_138 = as_u32(v11);
    local_12c = as_u32(v8);
    v17 = 1.0f / v15;
    v18 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    *(uint128_t *)local_128 = v18;
    v19 = v17 + v17;
    local_134 = as_u32(v8 * v19);
    local_130 = as_u32(v9 * v19);
    v20 = as_f32(a7);
    local_13c = as_u32(v11 - v10);
    v21 = as_f32(a8);
    v22 = f32_fma(v13, v20, as_f32((uint32_t)v14));
    v23 = v13 * v21;
    v24 = f32_fma(v12, v21, v22);
    v25 = v23 + f32_fma(-v20, v12, as_f32((uint32_t)v18));
    v26 = f32_fma(v24, v2, -(v3 * v25));
    if (!(v26 > v9)) {
        if (!(v8 > v26)) {
            v27 = as_f32(a8);
            local_140 = 0;
            if (!(v15 > 0.0f)) {
                v28 = local_138;
                if (!(0.0f > v15)) {
                    v29 = 0x3f800000;
                    v30 = local_13c;
                    goto L_b14;
                }
                v31 = (uint128_t)as_u32(v26 + v9) ^ u128(0x8000000080000000, 0x8000000080000000);
                v29 = insert128(v31, as_u32(as_f32((uint32_t)v31) / v15), 0, 32);
                v30 = local_13c;
                goto L_b14;
            }
            v29 = (uint128_t)as_u32((v9 - v26) / v15);
        } else {
            v27 = as_f32(a8);
            if (v15 > 0.0f) {
                v28 = local_138;
                v30 = local_13c;
                v32 = (as_f32(local_12c) - v26) / v15;
                local_140 = 0x3f800000;
                if (!(1.0f > v32)) {
                    v29 = 0x3f800000;
                    goto L_b14;
                }
                v29 = (uint128_t)as_u32(v32 - as_f32(local_134));
                goto L_b8;
            }
            local_140 = 0x3f800000;
            v29 = 0x3f800000;
        }
        v28 = local_138;
        v30 = local_13c;
        goto L_b14;
    }
    if (!(0.0f > v15)) {
        v28 = local_138;
        v27 = as_f32(a8);
        local_140 = 0x3f800000;
        v29 = 0x3f800000;
        v30 = local_13c;
        goto L_b14;
    }
    v28 = local_138;
    v27 = as_f32(a8);
    v30 = local_13c;
    v32 = (v9 - v26) / v15;
    local_140 = 0x3f800000;
    if (!(1.0f > v32)) {
        v29 = 0x3f800000;
    } else {
        v29 = (uint128_t)as_u32(v32 - as_f32(local_130));
    L_b8:
        if (1.0f > as_f32((uint32_t)v29)) {
            local_140 = as_u32(v32);
        } else {
            local_140 = as_u32(v32);
            v29 = 0x3f800000;
        }
    }
L_b14:
    v33 = as_f32((uint32_t)v30) / v16;
    v34 = *(float_u *)v4;
    v35 = f32_fma(v3, v24, v25 * as_f32(a6));
    if (!(v35 > as_f32((uint32_t)v28))) {
        if (!(v10 > v35)) {
            if (v16 > 0.0f) {
                v36 = insert128(v28, as_u32(as_f32((uint32_t)v28) - v35), 0, 32);
            } else {
                if (!(0.0f > v16)) {
                    v37 = 0.0f;
                    v38 = 0x3f800000;
                    goto L_b17;
                }
                v36 = (uint128_t)as_u32(v10 - v35);
            }
            v37 = 0.0f;
            v38 = insert128(v36, as_u32(as_f32((uint32_t)v36) / v16), 0, 32);
            goto L_b17;
        }
        if (v16 > 0.0f) {
            v37 = (v10 - v35) / v16;
            if (!(1.0f > v37)) {
                v37 = 1.0f;
                v38 = 0x3f800000;
                goto L_b17;
            }
            v38 = insert128(v30, as_u32(v33 + v37), 0, 32);
            goto L_b41;
        }
    } else if (0.0f > v16) {
        v37 = (as_f32((uint32_t)v28) - v35) / v16;
        if (!(1.0f > v37)) {
            v37 = 1.0f;
            v38 = 0x3f800000;
            goto L_b17;
        }
        v38 = insert128(v28, as_u32(v37 - v33), 0, 32);
        goto L_b41;
    }
    v37 = 1.0f;
    v38 = 0x3f800000;
    goto L_b17;
L_b41:
    if (!(1.0f > as_f32((uint32_t)v38))) {
        v38 = 0x3f800000;
    }
L_b17:
    v39 = f32_fma(v34, v27, v22);
    v40 = f32_fma(-v34, v20, *(float_u *)local_128) + v23;
    v41 = f32_fma(v39, as_f32(a6), -(v3 * v40));
    if (!(v41 > v9)) {
        v42 = as_f32(local_12c);
        if (!(v42 > v41)) {
            if (!(v15 > 0.0f)) {
                v43 = local_140;
                if (!(0.0f > v15)) {
                    v44 = 0;
                    v45 = 0x3f800000;
                    goto L_b21;
                }
                v46 = (uint128_t)as_u32(v41 + v9) ^ u128(0x8000000080000000, 0x8000000080000000);
                v44 = 0;
                v45 = insert128(v46, as_u32(as_f32((uint32_t)v46) / v15), 0, 32);
                goto L_b21;
            }
            v44 = 0;
            v45 = (uint128_t)as_u32((v9 - v41) / v15);
            v43 = local_140;
        } else {
            if (v15 > 0.0f) {
                v43 = local_140;
                v47 = (v42 - v41) / v15;
                if (!(1.0f > v47)) {
                    v44 = 0x3f800000;
                    v45 = 0x3f800000;
                    goto L_b21;
                }
                v44 = (uint128_t)as_u32(v47);
                v45 = (uint128_t)as_u32(v47 - as_f32(local_134));
                goto L_b32;
            }
            v44 = 0x3f800000;
            v45 = 0x3f800000;
            v43 = local_140;
        }
        goto L_b21;
    }
    if (!(0.0f > v15)) {
        v43 = local_140;
        v44 = 0x3f800000;
        v45 = 0x3f800000;
        goto L_b21;
    }
    v43 = local_140;
    v48 = (v9 - v41) / v15;
    if (!(1.0f > v48)) {
        v44 = 0x3f800000;
        v45 = 0x3f800000;
    } else {
        v44 = (uint128_t)as_u32(v48);
        v45 = (uint128_t)as_u32(v48 - as_f32(local_130));
    L_b32:
        if (!(1.0f > as_f32((uint32_t)v45))) {
            v45 = 0x3f800000;
        }
    }
L_b21:
    v49 = f32_fma(v39, v3, v40 * as_f32(a6));
    if (!(v49 > as_f32((uint32_t)v28))) {
        if (!(v10 > v49)) {
            if (v16 > 0.0f) {
                v50 = insert128(v28, as_u32(as_f32((uint32_t)v28) - v49), 0, 32);
            } else {
                if (!(0.0f > v16)) {
                    v51 = 0.0f;
                    v52 = 0x3f800000;
                    goto L_b24;
                }
                v50 = (uint128_t)as_u32(v10 - v49);
            }
            v51 = 0.0f;
            v52 = insert128(v50, as_u32(as_f32((uint32_t)v50) / v16), 0, 32);
            goto L_b24;
        }
        if (v16 > 0.0f) {
            v51 = (v10 - v49) / v16;
            if (!(1.0f > v51)) {
                v51 = 1.0f;
                v52 = 0x3f800000;
                goto L_b24;
            }
            v52 = insert128(v30, as_u32(v33 + v51), 0, 32);
            goto L_b45;
        }
    } else if (0.0f > v16) {
        v51 = (as_f32((uint32_t)v28) - v49) / v16;
        if (!(1.0f > v51)) {
            v51 = 1.0f;
            v52 = 0x3f800000;
            goto L_b24;
        }
        v52 = insert128(v28, as_u32(v51 - v33), 0, 32);
        goto L_b45;
    }
    v51 = 1.0f;
    v52 = 0x3f800000;
    goto L_b24;
L_b45:
    if (!(1.0f > as_f32((uint32_t)v52))) {
        v52 = 0x3f800000;
    }
L_b24:
    v53 = f32_max_x86(as_f32((uint32_t)v43), v37);
    v54 = insert128(v43, as_u32(v53), 0, 32);
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v54, v29) & (uint32_t)v_fcmp_olt32x4(v54, v38)) & 1) == 0) {
        v55 = 0x4cbebc20;
    } else {
        v55 = as_u32(f32_min_x86(100000000.0f, v53));
    }
    v56 = f32_max_x86(as_f32((uint32_t)v44), v51);
    v57 = insert128(v44, as_u32(v56), 0, 32);
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v57, v45) & (uint32_t)v_fcmp_olt32x4(v57, v52)) & 1) != 0) {
        v55 = as_u32(f32_min_x86(as_f32(v55), v56));
    }
    return as_f32(v55);
}
