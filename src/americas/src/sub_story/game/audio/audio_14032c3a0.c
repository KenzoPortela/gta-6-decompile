#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/audio/audio_14032cbe0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_1451e9a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_14032c3a0(struct s_14032c3a0_0 *a1, struct class_1465e29a0 *a2)
{
    uint64_t rbp;
    uint64_t v1, v31;
    void *v2;
    int8_t v3, v6;
    uint32_t v4, v61;
    struct s_14032c3a0_34 *v5;
    float v7, v8, v9, v11, v12, v16, v20, v21, v25;
    struct s_14032c3a0_39 *v10;
    uint128_t v13, v14, v17, v18, v19, v22, v23, v24, v26, v27, v30, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60;
    struct s_144efd710_0 *v15;
    struct s_14032c3a0_35 *v28;
    struct s_14032c3a0_37 *v29;
    uint8_t local_164[12];
    uint8_t local_158[12];
    uint8_t local_148[48];
    uint8_t local_108[48];
    uint8_t local_d8[16];

    v1 = sub_14536c1f0(*(uint64_u *)(a1->f0x3b30_64 + 16));
    v2 = *(ptr_u *)(VCALL(a1, 26)(a1)   + 16);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v3 == 255) {
        *(uint64_u *)&local_164[4] = 0;
    } else {
        *(uint64_u *)&local_164[4] = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    }
    if (__builtin_expect(!!((int16_t)v1 < 2), 0)) {
        return;
    }
    v4 = (rbp & 0xffffffffffff0000) | 1;
    do {
        VCALL(a1, 6)(a1, local_158, v4);
        v5 = (struct s_14032c3a0_34 *)sub_1451e9290(local_158);
        if (v5 == NULL) goto continue_b7;
        v6 = v5->f0x8c_8;
        if (__builtin_expect(!!(v6 != 1), 0)) {
            if (v6 != 0) goto continue_b7;
            v7 = v5->f0x80_f32;
            v8 = v5->f0x88_f32;
            v9 = v5->f0x84_f32;
            v10 = *(ptr_u *)&local_164[4];
            v11 = v7 + v8;
            v12 = v9 + v8;
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v13 = (uint128_t)as_u32(v11);
                v14 = (uint128_t)as_u32(v12);
            } else {
                v15 = (struct s_144efd710_0 *)v10->f0x20_64;
                sub_14505ef20(local_158, local_148);
                sub_1401a1510(*(uint64_u *)local_148, *(uint32_u *)&local_148[8], local_164);
                if ((uint8_t)sub_144efd710(v15, (uint64_t)*(uint32_u *)local_164 | 0x9c708ce000000000, local_108) != 0) {
                    v16 = (v9 - v7) * 0.5f;
                    v17 = v5->f0x88_32;
                    v18 = v_fadd32x4((uint128_t)v5->f0x80_64, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
                    v19 = v_fmax_x86_32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
                    v20 = *(float_u *)local_108;
                    if (as_f32((uint32_t)v19) >= as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))) {
                        v21 = v16 - v11;
                        v22 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v23 = ~(uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f) & insert128(v22, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v22), v21), v20)), 0, 32);
                        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
                        v13 = (uint128_t)as_u32(v11);
                        v14 = insert128(v24, as_u32(as_f32((uint32_t)v24) + v12), 0, 32);
                    } else {
                        v25 = v16 - v12;
                        v26 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v27 = ~(uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f) & insert128(v26, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v26), v25), v20)), 0, 32);
                        v13 = (uint128_t)as_u32(v11 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27)));
                        v14 = (uint128_t)as_u32(v12);
                    }
                } else {
                    v13 = (uint128_t)as_u32(v11);
                    v14 = (uint128_t)as_u32(v12);
                }
            }
            sub_1450661f0(*(uint64_u *)local_158, *(uint32_u *)&local_158[8], local_d8);
            sub_14032cbe0(a2, local_158, v13, v14, local_d8, 0x3f800000, 0x40c90fdb);
        } else {
            sub_14032c8a0(a2, local_158, v5, 6.2831855f);
            v28 = (struct s_14032c3a0_35 *)sub_14032c910(a2, local_158);
            v29 = (struct s_14032c3a0_37 *)sub_144e62f00(*(uint64_u *)(VCALL(a1, 26)(a1)   + 16));
            __unknown("unlifted vcvtph2ps mem=read",   v28,   &v30);
            *(uint128_t *)local_108 = v30;
            *(uint128_t *)&local_108[16] = 0;
            *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
            v31 = sub_1451e8ce0(local_158);
            sub_14032c940(*(uint64_u *)(v29->f0x1a8_64 + 64), local_148, (uint16_t)v31, local_108);
            v32 = *(uint128_t *)local_148;
            v33 = *(uint128_t *)&local_148[16];
            v34 = *(uint128_t *)&local_148[32];
            v35 = *(uint32_u *)&local_148[40];
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
            v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
            v40 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7));
            v41 = (uint32_t)v_fcmp_olt32x4(0, v39);
            v42 = rsqrtps(v40);
            v43 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v32, 2, 0, 5, 4);
            v44 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
            v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
            v46 = v_fadd32x4(v43, v45);
            v47 = v_fsub32x4(v43, v45);
            v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
            v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
            v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
            v51 = (uint32_t)v48;
            v52 = *(uint32_u *)local_148;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = *(uint32_u *)&local_148[20];
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v36) & v_fcmp_olt32x4(v55, v36), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
            __unknown("unlifted vcvtps2ph",   v56,   &v57);
            v28->f0x4_16 = v57;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v56, v56, 1, 1, 3, 3),   &v58);
            v28->f0x6_16 = v58;
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v56, v56, 1, 2),   &v59);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v56, v56, 3, 3, 7, 7),   &v60);
            v28->f0x8_16 = v59;
            v28->f0xa_16 = v60;
        }
    continue_b7:
        v61 = v4 + 1;
        v4 = v61;
    } while ((uint16_t)v1 != (uint16_t)v4);
    return;
}

void sub_14032c8a0(void *a1, struct s_1451e8ce0_0 *a2, struct s_14032c8a0_2 *a3, uint128_t a4)
{
    struct s_14032c8a0_32 *v1;

    v1 = (struct s_14032c8a0_32 *)sub_1451e9290(a2);
    if (v1 == NULL || v1->f0x8c_8 != 1 || a3->f0x78_32 != v1->f0x78_32) {
        return;
    }
    sub_1451e9a60(sub_14032c910(a1, a2), a3, a4); return;
}

void *sub_14032c910(uint64_t a1, struct s_1451e8ce0_0 *a2)
{
    uint64_t v1;

    v1 = (int16_t)sub_1451e8ce0(a2);
    return (void *)(a1 + ((v1 << 5) + (v1 << 1)) + 22);
}

void sub_14032c940(void *a1, void *a2, int16_t a3, struct s_14032c940_3 *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_14032c940_33 *v5;

    if (a1 == NULL) {
        v1 = 0x3f800000;
        v2 = 0x3f80000000000000;
        v3 = u128(0x3f800000, 0x0);
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + ((uint64_t)(uint32_t)a3 << 3));
        if (v5 == NULL) {
            v1 = 0x3f800000;
            v2 = 0x3f80000000000000;
            v3 = u128(0x3f800000, 0x0);
            v4 = 0;
        } else {
            v6 = *(uint128_t *)a4;
            v7 = a4->f0xc_32;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)&v5->f0x50_32;
            v10 = v_fadd32x4(v6, v6);
            v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v8));
            v16 = v_fmuladd32x4(v_fneg32x4(v8), v14, v_fmul32x4(v11, v10));
            v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v18 = *(uint128_t *)&v5->f0x60_32;
            v19 = *(uint128_t *)&v5->f0x70_32;
            v20 = a4->f0x20_32;
            v21 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
            v22 = v5->f0x74_32;
            v23 = v_shuffle32x4(v9, v19, 0, 4, 1, 5);
            v24 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
            v25 = a4->f0x24_32;
            v26 = v5->f0x80_32;
            v27 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v28 = a4->f0x28_32;
            v29 = *(uint128_t *)((void *)v5 + 32);
            v30 = v5->f0x84_32;
            v31 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
            v32 = *(uint128_t *)((void *)v5 + 16);
            v33 = *(uint128_t *)((void *)v5 + 48);
            v34 = v5->f0x88_32;
            v35 = v5->f0x60_32;
            v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v9, v19, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v21, 0, 4, 1, 5)))));
            v37 = v5->f0x50_32;
            v38 = v5->f0x70_32;
            v39 = v5->f0x54_32;
            v40 = v_fmuladd32x4(v31, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
            v41 = v5->f0x64_32;
            v42 = v5->f0x58_32;
            v43 = v5->f0x68_32;
            v44 = (uint32_t)v36;
            v45 = v_fmuladd32x4(v31, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
            v46 = v5->f0x78_32;
            v47 = v_fmuladd32x4(v31, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
            v48 = v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 16))));
            v49 = (uint32_t)v40;
            v50 = (uint32_t)v45;
            v51 = (uint32_t)v47;
            v52 = (uint32_t)v48;
            v1 = v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v32)));
            v2 = v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v32)));
            v3 = v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v32)));
            v4 = v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v32, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)((void *)v5 + 64))));
        }
    }
    *(uint128_t *)a2 = v1;
    *(uint128_t *)(a2 + 16) = v2;
    *(uint128_t *)(a2 + 32) = v3;
    *(uint128_t *)(a2 + 48) = v4;
    return;
}
