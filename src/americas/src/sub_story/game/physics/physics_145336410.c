#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_140608220.h"
#include "americas/src/sub_story/game/task/ai_141448f40.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/physics/physics_144f5e350.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_145336410(struct s_145336410_0 *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm15;
    void *v1, *v2, *v28, *v34, *v48;
    float v3, v4, v21, v26, v36, v41, v42, v50, v55, v56;
    int32_t v5, v17, v43, v57;
    uint128_t v6, v7, v8, v9, v14, v15, v16, v23, v24, v29, v30, v31, v33, v35, v37, v38, v39, v40, v44,
        v45, v47, v49, v51, v52, v53, v54;
    uint64_t v10, v11, v12, v13, v18, v19, v25, v27, v32, v46;
    struct s_145336410_32 *v20;
    int8_t v22;
    struct s_145336870_0 *v58;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v4 = *(float_u *)&g_14a95de74;
    v3 = *(float_u *)&g_14a95de70;
    if (__builtin_expect(!!((uint16_t)a1->f0x14_32 == 0), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (uint128_t)as_u32(v3 * v3);
        v9 = (uint128_t)as_u32(v4 * v4);
        v10 = (uint32_t)(uint8_t)a4 << 5;
        v11 = v10 + 208;
        v12 = v10 + 224;
        v13 = 0;
        v5 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        for (;;) {
            v18 = a1->f0x30_64 + (v13 << 5);
            v19 = sub_1450322f0(*(uint64_u *)v18);
            v20 = *(ptr_u *)v18;
            v21 = *(float_u *)v19;
            if ((v20->f0x26e_8 & 2) != 0) {
                sub_145336810((void *)v20 + 768);
                v22 = v20->f0x30c_8;
                if (v22 == 0) {
                    v23 = 0;
                    v24 = 0;
                } else {
                    v25 = 0;
                    v26 = as_f32((uint32_t)a2);
                    v23 = 0;
                    v24 = 0;
                    do {
                        v27 = (uint64_t)v20 + (v25 << 3) + 784;
                        v28 = *(ptr_u *)v27;
                        v29 = *(uint128_t *)(v28 + 48);
                        v30 = *(uint128_t *)(v28 + 224);
                        v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7), *(uint128_u *)(v28 + 208)));
                        v32 = *(uint64_u *)v2 + ((uint64_t)(uint32_t)(v5 + v25) << 5);
                        v33 = v_fsub32x4(v31, *(uint128_u *)v32);
                        v34 = (void *)(v32 + 16);
                        v35 = v_fsub32x4(v30, *(uint128_u *)v34);
                        *(uint128_t *)v32 = v31;
                        *(uint128_t *)v34 = v30;
                        v36 = *(float_u *)(*(uint64_u *)v27 + 284);
                        v37 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v41 = v21 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                        v42 = v21 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                        v43 = (uint32_t)v_fcmp_olt32x4(v9, (uint128_t)as_u32(v42)) | (uint32_t)v_fcmp_olt32x4(v8, (uint128_t)as_u32(v41));
                        if (((uint8_t)v43 & 1) != 0) {
                            v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v36), 0, 32);
                        }
                        v26 = v36 + v26;
                        v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v41)), 0, 32);
                        v23 = insert128(v23, as_u32(f32_max_x86(as_f32((uint32_t)v23), v41)), 0, 32);
                        v16 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v42)), 0, 32);
                        v24 = insert128(v24, as_u32(f32_max_x86(as_f32((uint32_t)v24), v42)), 0, 32);
                        v17 = v17 - v43;
                        v25 = v25 + 1;
                    } while (v22 != v25);
                    v5 = v5 + (uint32_t)v25;
                    a2 = (uint128_t)as_u32(v26);
                }
                if ((uint8_t)a4 == 0 && (uint32_t)*(uint8_t *)&g_14a95de5c << 2 < a3) {
                    sub_140608220(v20, v23, v24, v1);
                }
                a4 = (uint32_t)a4;
            } else {
                v44 = *(uint128_t *)((void *)v20 + v12);
                v45 = *(uint128_t *)((void *)v20 + v11);
                v46 = *(uint64_u *)v2 + ((uint64_t)v5 << 5);
                v47 = v_fsub32x4(v45, *(uint128_u *)v46);
                v48 = (void *)(v46 + 16);
                v49 = v_fsub32x4(v44, *(uint128_u *)v48);
                *(uint128_t *)v46 = v45;
                *(uint128_t *)v48 = v44;
                v50 = *(float_u *)(*(uint64_u *)v18 + 40);
                v51 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v52 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v55 = v21 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                v56 = v21 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                v57 = v_fcmp_olt32x4(v8, (uint128_t)as_u32(v55)) | v_fcmp_olt32x4(v9, (uint128_t)as_u32(v56));
                if (((uint8_t)v57 & 1) != 0) {
                    v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v50), 0, 32);
                }
                a4 = (uint32_t)a4;
                v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v55)), 0, 32);
                v5 = v5 + 1;
                a2 = (uint128_t)as_u32(v50 + as_f32((uint32_t)a2));
                v16 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v56)), 0, 32);
                v17 = v17 - v57;
            }
            if ((uint8_t)a4 == 0) {
                v58 = *(ptr_u *)(v18 + 8);
                if (__builtin_expect(!!(v58 != NULL), 0)) {
                    v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v21 * as_f32((uint32_t)sub_145336870(v58)))), 0, 32);
                    a4 = (uint32_t)a4;
                }
            }
            v13 = v13 + 1;
            if (__builtin_expect(!!(v13 >= (uint16_t)a1->f0x14_32), 0)) {
                v6 = v_shuffle32x4(v15, v16, 0, 4, 2, 3);
                v7 = v_shuffle32x4(v14, insert128(xmm15, as_u32((float)(int64_t)(uint64_t)v17), 0, 32), 0, 4, 2, 3);
                break;
            }
        }
    }
    *(uint128_u *)v1 = insert128(v_fsqrt32x4(v6), (uint64_t)v_fdiv32x4(v7, v_shuffle32x4(a2, insert128(xmm15, as_u32((float)(int64_t)(uint64_t)(v5 + (v5 == 0))), 0, 32), 0, 4, 2, 3)), 64, 64);
    return;
}

void sub_145336810(struct s_145336810_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    if (v1 != 1) {
        v2 = v1;
        for (;;) {
            sub_1450324c0(a1, (uint8_t)(31 - (uint8_t)clz32(v2)));
            v3 = a1->f0x0_32;
            if (v3 == 1) break;
            v2 = v3;
        }
    }
    for (;;) {
        v4 = a1->f0x4_32;
        if (v4 == 0) break;
        sub_145032100(a1, (uint8_t)(31 - (uint8_t)clz32(-v4 & v4)));
    }
    return;
}

uint128_t sub_145336870(struct s_145336870_0 *a1)
{
    struct s_145336870_32 *v1;
    uint32_t v2, v4;
    struct s_145336870_33 *v3;
    uint128_t v5, v8, v10, v11, v12, v15, v17, v18, v19;
    uint64_t v6, v7, v9, v13, v14, v16;

    v1 = (struct s_145336870_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x16c_32;
    } else {
        v2 = 0;
    }
    v3 = (struct s_145336870_33 *)a1->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x16c_32;
    }
    if ((int32_t)v2 < 1) {
        v5 = 0;
    } else {
        v6 = (uint64_t)v2 << 4;
        v7 = 0;
        v5 = 0;
        do {
            v8 = *(uint128_t *)(*(uint64_u *)(a1->f0x18_64 + 368) + v7);
            v9 = a1->f0x4a8_64 + v7;
            v10 = v_fsub32x4(v8, *(uint128_u *)v9);
            *(uint128_t *)v9 = v8;
            v7 = v7 + 16;
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v5 = v_fmax_x86_32x4(v5, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        } while (v6 != v7);
    }
    if ((int32_t)v4 >= 1) {
        v13 = (uint64_t)v4 << 4;
        v14 = 0;
        do {
            v15 = *(uint128_t *)(*(uint64_u *)(a1->f0x28_64 + 368) + v14);
            v14 = v14 + 16;
            v16 = a1->f0x4a8_64 + ((uint64_t)v2 << 4);
            v17 = v_fsub32x4(v15, *(uint128_u *)v16);
            *(uint128_t *)v16 = v15;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v5 = v_fmax_x86_32x4(v5, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v2 = v2 + 1;
        } while (v13 != v14);
    }
    return v5;
}
