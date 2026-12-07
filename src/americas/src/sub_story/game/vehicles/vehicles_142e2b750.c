#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2b750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_142e2b750(struct s_142e2b750_0 *a1, struct s_142e2b750_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9;
    struct s_142e2b750_32 *v2;
    void *v4, *v7, *v11, *v12;
    float v10;
    struct s_142e2b750_33 *v13;
    uint128_t v14, v15, v16, v17, v18;
    struct s_142e2b750_34 *v19;
    struct s_142e2b750_35 *v20;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
    L_b11:
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    if (a1->f0x8_64 == 0) {
        return 0;
    }
    v8 = a2->f0x0_32;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = *(uint32_u *)(v4 + ((uint64_t)(v8 & 0x1ffff) << 2));
    if ((~v9 & v5) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v8 & 0xfffe0000) || a2->f0x8_64 == 0) {
        return 0;
    }
    v10 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x7c_32) * 0.001f;
    if (3.0f > v10) {
        return 1;
    }
    if (v10 > 10.0f) {
        return 0;
    }
    v11 = v7 + v3 * v2->f0x8_32;
    v12 = v11 + 156;
    v13 = (struct s_142e2b750_33 *)sub_144fe39f0(*(uint32_u *)v12);
    if (v13 != NULL) {
        if (sub_144eb7510(v13->f0x78_64, 500) == 0) {
            return 0;
        }
    }
    sub_144fe3470(&local_38, v11, 0);
    v14 = local_38;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    if (5.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v18) * as_f32((uint32_t)v18) * as_f32((uint32_t)v17), -0.5f, 0.5f), as_f32((uint32_t)v18), as_f32((uint32_t)v18)) * as_f32((uint32_t)v17)), 0, 32)))) {
        return 0;
    }
    local_48 = v_fmul32x4(v18, v14);
    if ((uint8_t)sub_142e2baa0(a1, a2, 1, &local_48, &local_38) == 0) {
        return 0;
    }
    v19 = (struct s_142e2b750_34 *)sub_144e24670(*(uint32_u *)v12);
    if (v19 != NULL) {
        v20 = (struct s_142e2b750_35 *)sub_1402f2c80(v19->f0x130_32, v19->f0x1f8_64);
        if (v20 == NULL || v20->f0x40_32 == 0) goto L_b11;
    }
    return 1;
}

void sub_142e2b950(struct s_142e2b950_0 *a1, struct s_142e2b950_1 *a2)
{
    uint32_t v1, v3, v4, v8, v9, v10, v14;
    struct s_142e2b950_32 *v2;
    void *v5, *v11;
    uint64_t v6, v13;
    uint8_t v7;
    struct s_142e2b950_33 *v12;
    int32_t v15;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    a1->f0x74_32 = 0x1ffff;
    if (a2 == NULL) {
        v7 = 0;
    } else {
        v8 = a2->f0x0_32;
        a2->f0x78_32 = 0x1ffff;
        if (v8 == 0x1ffff) {
            v7 = 0;
        } else {
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v2->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v11 = (void *)v2->f0x0_64;
                if (v11 == NULL) {
                    v7 = 0;
                } else {
                    v12 = (struct s_142e2b950_33 *)sub_144eb3750(*(uint32_u *)(v11 + v9 * v2->f0x8_32 + 156));
                    if (v12 == NULL) {
                        v7 = 0;
                    } else {
                        v7 = (uint8_t)sub_144e238f0(v12->f0x9c_32);
                    }
                }
            }
        }
    }
    v13 = sub_144e24670(*(uint32_u *)(v5 + v6 + 156));
    if (v13 != 0) {
        sub_144a674e0(v13 + 304, 5);
    }
    v14 = *(uint32_u *)&g_14abbef40;
    a1->f0x7c_32 = v14;
    if (v7 == 0) {
        v15 = *(uint32_u *)&g_14a4bbf84;
        *(uint32_u *)&g_14a4bbf84 = (v15 > 1 ? v15 : 1) - 1;
    } else {
        *(uint32_u *)&g_14a4bbfa0 = v14;
    }
    return;
}

int32_t sub_142e2baa0(struct s_142e2baa0_0 *a1, struct s_142e2baa0_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    int32_t v1, v3, v5, v6, v8, v9, v11, v12;
    struct s_142e2baa0_32 *v2;
    void *v4;
    uint64_t v7, v10, v13;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v7 = v2->f0x0_64;
    if (v7 == 0) {
        return 0;
    }
    if (a1->f0x8_64 == 0) {
        return 0;
    }
    v9 = a2->f0x0_32;
    v8 = v2->f0x8_32;
    v10 = v3 * v8 + v7;
    if (v9 != 0x1ffff) {
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v4 + ((uint64_t)v11 << 2));
        if ((~v12 & v5) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = v7 + v8 * v11;
            if (v13 == v10 || a2->f0x8_64 == 0) {
                return 0;
            }
            return sub_142e2bb60(a1, a2, a3, a4, a5);
        }
    }
    v13 = 0;
    if (v13 != v10 && a2->f0x8_64 != 0) {
        return sub_142e2bb60(a1, a2, a3, a4, a5);
    }
    return 0;
}

int32_t sub_142e2bb60(struct s_142e2bb60_0 *a1, struct s_142e2bb60_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v6, v7, v9, v10, v11, v12;
    uint64_t v2;
    struct s_142e2bb60_32 *v3;
    void *v5, *v8, *v13, *v23;
    uint128_t v14, v15, v16, v24, v25, v29, v30, v31, v39, v43, v44, v45, v46, v47, v48, v49;
    float v17, v18, v19, v22, v26, v27, v28, v32, v33, v34, v35, v36, v40, v41, v42;
    bool v20, v21;
    struct s_142e2bb60_33 *v37;
    struct s_142e2bb60_34 *v38;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[20];
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v1 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((~v7 & v6) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a1->f0x8_64 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = a2->f0x0_32;
    if (v9 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = v9 & 0x1ffff;
    v11 = *(uint32_u *)(v5 + ((uint64_t)v10 << 2));
    if ((~v11 & v6) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000) || a2->f0x8_64 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = v3->f0x8_32;
    *(ptr_u *)&local_ec[12] = a1;
    *(ptr_u *)&local_ec[4] = a2;
    v13 = v8 + v10 * v12;
    sub_144fe3470(&local_88, v13, 0);
    v14 = local_88;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17;
    v20 = 1.1754944e-38f <= v17;
    v21 = a3 != 0;
    if (v21) {
        v22 = 4.0f;
    } else {
        v22 = 10.0f;
    }
    if (__builtin_expect(!!(v22 > as_f32((uint32_t)-(int32_t)v20 & as_u32(v19))), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v23 = v8 + v12 * v4;
    v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a5, v14), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (v21) {
        v26 = 10.0f;
    } else {
        v26 = 7.0f;
    }
    if (v21) {
        v27 = -7.5f;
    } else {
        v27 = -5.0f;
    }
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    if (v28 > v26 || v27 > v28) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_144fe3300(v23, local_ec, &local_f0);
    sub_144fe3300(v13, &local_f4, &local_f8);
    local_d8 = *(uint128_t *)(v13 + 112);
    sub_144dc3790(&local_d8, &local_98);
    VCALL(v23, 138)(v23, &local_a8, 0);
    v29 = v_fsub32x4(local_98, local_a8);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32)));
    if (v21) {
        v35 = 5.0f;
    } else {
        v35 = 4.0f;
    }
    v36 = as_f32(local_f8);
    v37 = *(ptr_u *)&local_ec[4];
    v38 = *(ptr_u *)&local_ec[12];
    if (__builtin_expect(!!(v34 > (v36 + as_f32(local_f0)) * v35), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(float_u *)(v38->f0x8_64 + 352) - *(float_u *)(v37->f0x8_64 + 352) > 100.0f) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    VCALL(v23, 142)(v23, &local_b8, 0);
    v39 = v_fmul32x4(v29, (uint128_t)local_b8);
    if (v21) {
        v40 = 2.0f;
    } else {
        v40 = 0.0f;
    }
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    if (as_f32(as_u32(v36 + v40) ^ 0x80000000) > v41) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v21) {
        v42 = 2.0f;
    } else {
        v42 = 1.0f;
    }
    if (v41 > v36 + v42) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    VCALL(v23, 143)(v23, &local_c8, 0);
    v43 = v_fmul32x4(v29, (uint128_t)local_c8);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (v21) {
        v45 = 0xc0400000;
    } else {
        v45 = 0xbf800000;
    }
    v46 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = insert128(v46, as_u32(f32_max_x86(as_f32((uint32_t)v46), as_f32((uint32_t)v44))), 0, 32);
    v48 = insert128(v45, as_u32(as_f32((uint32_t)v45) + as_f32(local_f4) + *(float_u *)local_ec), 0, 32);
    if (__builtin_expect(!!(v21), 1)) {
        v49 = 0x41100000;
    } else {
        v49 = 0x40e00000;
    }
    v2 = (uint32_t)(v_fcmp_uge32x4(v47, v48) & v_fcmp_uge32x4(v49, v47));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
