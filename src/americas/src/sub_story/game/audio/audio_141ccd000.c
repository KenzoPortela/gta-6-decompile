#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ccd000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

void sub_141ccd000(struct class_1461efe00 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v23;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v11 = rsqrtps(v10);
    v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = v_fmul32x4(v12, v12);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v19 = *(uint128_t *)v1;
    v20 = v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xab8cbcccab8cbccc, 0xab8cbcccab8cbccc)), u128(0x3f80000000000000, 0x0));
    v21 = sub_141ccd4f0(a2, v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v16)), (~(v20 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v19, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)))) & v_eq32x4(v20, v20)) == 0);
    v22 = *(uint128_t *)v1;
    v23 = (void *)a1 + 288;
    v24 = *(uint128_t *)v23;
    v25 = v_fmul32x4(v24, v22);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_fmax_x86_32x4(v28, v27);
    v30 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v29), v29, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v31 = rsqrtps(v30);
    v32 = rcpps(v29);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v33);
    v35 = rcpps(v34);
    v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v37, v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v41 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = (uint32_t)v21;
    v43 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v21));
    v44 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v27), v_select32x4(v_fcmp_olt32x4(v41, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v33, v41), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40)), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 0, 0, 0, 0), 0, 4, 1, 5));
    v45 = v_fround_rne32x4(v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v46 = v_fmuladd32x4(v45, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v44);
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = rcpps(v33);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v45) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v48, v46), v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x8000000080000000, 0x8000000080000000))));
    v51 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
    v52 = (uint32_t)v50;
    v53 = v_fmuladd32x4(v22, v_select32x4(v_fcmp_olt32x4(v27, v28), v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v24));
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    *(uint128_t *)v23 = v_select32x4(v_fcmp_oeq32x4(v41, v33), v24, v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)));
    return;
}

uint128_t sub_141ccd4f0(uint32_t a1, float a2, uint8_t a3)
{
    struct s_141ccd4f0_32 *rdi;
    struct s_141ccd4f0_33 *v1;
    uint128_t v2, v8, v16;
    struct s_141ccd4f0_34 *v3;
    struct s_141ccd4f0_32 *v4;
    struct s_141ccd4f0_37 *v5;
    struct s_141ccd4f0_38 *v6;
    struct s_141ccd4f0_39 *v7;
    struct s_141ccd4f0_40 *v9;
    struct s_141ccd4f0_41 *v10;
    struct s_141ccd4f0_35 *v11;
    uint8_t v12;
    struct s_141ccd4f0_36 *v13;
    uint64_t v14, v15;

    v1 = (struct s_141ccd4f0_33 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_149fef1a0;
    } else {
        v3 = (struct s_141ccd4f0_34 *)v1->f0x88_64;
        if (v3 != NULL) {
            v4 = (struct s_141ccd4f0_32 *)sub_14553bf20(v3->f0x18_32);
            v2 = *(uint32_u *)&g_149fef1a0;
            if (v4 != NULL) {
                v5 = (struct s_141ccd4f0_37 *)v4->f0x780_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_1450aae20(v5->f0xc4_32) != 0) {
                        v6 = (struct s_141ccd4f0_38 *)v5->f0x10_64;
                        v7 = (struct s_141ccd4f0_39 *)v5->f0x28_64;
                        if ((v6 != NULL && v6->f0x4_32 == 17) || (v7 != NULL && v7->f0x4_32 == 7)) {
                            v8 = sub_1404e89c0(v5);
                            return ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
                        }
                    }
                }
                v9 = (struct s_141ccd4f0_40 *)v4->f0x28_64;
                if (v9 == NULL) {
                    rdi = v4;
                } else {
                    v10 = (struct s_141ccd4f0_41 *)v9->f0x28_64;
                    if (v10 == NULL || *(int8_t *)(v10->f0x10_64 + 841) > -1) {
                        rdi = v4;
                    } else {
                        rdi = v4;
                        v2 = *(uint32_u *)&g_149fef1a8;
                    }
                }
            }
        } else {
            v2 = *(uint32_u *)&g_149fef1a0;
        }
    }
    v11 = (struct s_141ccd4f0_35 *)sub_144da6540(a1);
    v12 = 1;
    if (v11 != NULL) {
        v13 = (struct s_141ccd4f0_36 *)v11->f0x10c8_64;
        if (v13 != NULL) {
            v14 = sub_14501bbd0(v13->f0xfc0_32, v13->f0x1010_8);
            v12 = (uint8_t)v14 ^ 1;
        }
    }
    v15 = sub_1450aa5d0(a1, 1);
    if (a3 != 0) {
        v16 = v2;
    } else {
        v16 = *(uint32_u *)&g_149fef1a4;
    }
    if ((uint8_t)v15 != 0) {
        v16 = v2;
    }
    if (v12 == 0) {
        v2 = v16;
    }
    v8 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.016666668f / a2), 0, 32);
    return ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
}
