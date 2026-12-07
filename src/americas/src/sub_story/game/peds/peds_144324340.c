#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144324340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/peds/peds_142da21a0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_1442bb600.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/animation/animation_14521cff0.h"

void sub_144324340(uint64_t a1, struct s_144324340_1 *a2, void *a3)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_144324380(*(uint64_u *)v1, *(uint64_u *)a3);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_144324380(struct s_144324380_0 *a1, struct s_142da3170_1 *a2)
{
    struct s_144324380_32 *v1;
    struct s_144324380_33 *v2;
    struct s_144324380_34 *v3;
    struct s_144324380_35 *v4;
    uint32_t v5, v37;
    uint8_t v6;
    struct class_14655f2f0 *v7;
    float v8, v33, v35;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v34, v36;
    struct s_144324380_36 *v31;
    struct s_144324380_37 *v32;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_144324380_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144324380_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_32 & 0x200001) == 0) {
        return;
    }
    v3 = (struct s_144324380_34 *)sub_144313760(v1);
    if (v3 == NULL) {
        return;
    }
    sub_142da3170(v3, a2);
    v4 = (struct s_144324380_35 *)a1->f0x8_64;
    v5 = v4->f0x28_32;
    if (((uint8_t)v5 & 2) == 0) {
        v6 = v5;
    } else if ((v2->f0x10_8 & 0x20) != 0) {
        v6 = v5;
    } else {
        v7 = (struct class_14655f2f0 *)v3->f0x8_64;
        if (v7 == NULL) {
            v6 = v5;
        } else {
            v8 = v3->f0x10_f32;
            if (!(v8 >= 0.0f)) {
                v6 = v5;
            } else {
                sub_141231190(&local_b8, v7, 0.0, v8, 0);
                v9 = local_b8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                    a1->f0x34_8 = a1->f0x34_8 | 0x20;
                    v6 = v4->f0x28_32;
                } else {
                    sub_14521cff0(&local_c8, v7, 0.0, v3->f0x10_32);
                    v10 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
                    v11 = v_fmul32x4(v10, v10);
                    v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
                    v13 = v_fmuladd32x4(v10, v12, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 4, 4), v_shuffle32x4(v10, v10, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v14 = (uint32_t)v10;
                    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
                    v16 = rsqrtps(v15);
                    v17 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
                    v19 = v_select32x4(v18, v12, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), 0, 5, 2, 3));
                    v20 = v_select32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
                    v21 = rcpps(v19);
                    v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
                    v24 = rcpps(v23);
                    v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
                    v27 = v_fmul32x4(v26, v26);
                    v28 = v_fmul32x4(v27, v27);
                    v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v25, v26)));
                    v30 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v22), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v22), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), ~v17 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                    if (as_f32((uint32_t)(v_shuffle64x2(v30, v30, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.08726646f) {
                        a1->f0x34_8 = a1->f0x34_8 | 0x20;
                    }
                    v6 = v4->f0x28_32;
                }
            }
        }
    }
    if ((v6 & 4) != 0) {
        if (v3->f0x10_f32 >= 0.0f) {
            v31 = (struct s_144324380_36 *)sub_142da4c20(v2, 1);
            v32 = (struct s_144324380_37 *)sub_142da21a0(v31->f0x30_64, v31->f0x38_64, (uint8_t)((v2->f0x14_32 >> 19) & 1));
            if (v32 != NULL) {
                if ((v32->f0x10_8 & 1) != 0) {
                    v33 = v4->f0x10_f32;
                    if (!(0.0f > v33)) {
                        v34 = (uint128_t)as_u32(v33);
                    } else {
                        v34 = sub_142da30f0(v3, v32->f0x18_32);
                    }
                    v3->f0x28_32 = v34;
                }
                if ((v32->f0x14_8 & 1) != 0) {
                    v35 = v4->f0x10_f32;
                    if (!(0.0f > v35)) {
                        v36 = (uint128_t)as_u32(v35);
                    } else {
                        v36 = sub_142da30f0(v3, v32->f0x1c_32);
                    }
                    v3->f0x30_32 = v36;
                }
            }
        }
    }
    VCALL(a1, 15)(a1);
    v37 = (a1->f0x34_32 & 0xfffeffff) | (v3->f0x0_32 & 0x10000);
    a1->f0x34_32 = v37;
    v3->f0x0_32 = v3->f0x0_32 | v37;
    return;
}
