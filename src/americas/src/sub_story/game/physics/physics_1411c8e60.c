#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1411c8e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/scene/scene_141027c40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_1411c8e60(struct s_140ddbe80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v4;
    void *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1 + 16;
    sub_140ddbe80(a1, local_58, 0);
    sub_1411c8f10(a1, &local_68, 0, 0);
    v4 = local_68;
    local_88 = v2;
    local_78 = v4;
    local_98 = v1;
    return sub_1411c93d0(v3, &local_78, local_58, &local_88, &local_98, a4);
}

void sub_1411c8f10(struct s_1411c8f10_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_1411c8f10_32 *v1, *v9;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v3, v5;
    struct s_1411c8f10_33 *v4;
    struct s_1411c8f10_34 *v6;
    struct s_1411c8f10_35 *v7;
    struct s_1411c8f10_38 *v8;
    uint128_t local_128;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c8[64];

    local_128 = 0;
    sub_1411c9200((void *)a1 + 16, &local_d8, a3, &local_128);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_140ddc070(a1, local_118);
        v1 = (struct s_1411c8f10_32 *)a1->f0xc0_64;
        v2 = v_fadd32x4(*(uint128_t *)local_118, local_128);
        v3 = v1->f0x270_32;
        v4 = (struct s_1411c8f10_33 *)sub_1450fb340(v3);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            *(uint128_t *)a2 = v_shuffle32x4(v2, local_d8, 0, 1, 2, 7);
            return;
        }
        v5 = a1->f0x110_32;
        if ((int32_t)v5 < 1) {
            sub_140ddbd80(v3, v1->f0x2c0_32, local_118);
        } else {
            v6 = (struct s_1411c8f10_34 *)sub_144e258f0(v4);
            if (v6 == NULL || v4->f0x30_8 == 3) {
                sub_145025b00(local_118, v4, v5, 0, 0, 1);
            } else {
                v7 = (struct s_1411c8f10_35 *)sub_144e25940(v6->f0x170_64, v6->f0x1a0_64);
                if (v7 == NULL || v5 >= v7->f0x1d4_32) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x1a8_64 + 24) + 24);
                    if (v5 < v8->f0x6c_16) {
                        sub_140ddbd80(v3, v1->f0x2c0_32, local_c8);
                        sub_1401016a0(v8->f0x28_64, v8->f0x38_64, a1->f0x110_32, local_c8, local_118);
                    }
                } else {
                    sub_144ec0a70(v7, v5, local_118);
                    v9 = (struct s_1411c8f10_32 *)a1->f0xc0_64;
                    sub_140ddbd80(v9->f0x270_32, v9->f0x2c0_32, local_c8);
                    v10 = *(uint128_t *)local_c8;
                    v11 = *(uint32_u *)local_118;
                    v12 = *(uint128_t *)&local_c8[16];
                    v13 = *(uint32_u *)&local_118[4];
                    v14 = *(uint128_t *)&local_c8[32];
                    v15 = *(uint32_u *)&local_118[8];
                    v16 = *(uint32_u *)&local_118[24];
                    v17 = *(uint32_u *)&local_118[40];
                    v18 = *(uint32_u *)&local_118[56];
                    v19 = *(uint32_u *)&local_118[16];
                    v20 = *(uint32_u *)&local_118[20];
                    v21 = *(uint32_u *)&local_118[32];
                    v22 = *(uint32_u *)&local_118[36];
                    v23 = *(uint32_u *)&local_118[48];
                    v24 = v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_c8[48]);
                    v25 = *(uint32_u *)&local_118[52];
                    *(uint128_t *)local_118 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
                    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
                    *(uint128_t *)&local_118[32] = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
                    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24));
                }
            }
        }
        v26 = (uint32_t)v2;
        v2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(*(uint128_t *)local_118, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
    } else {
        sub_140ddbe80(a1, local_118, 0);
        v2 = v_fadd32x4(*(uint128_t *)local_118, local_128);
    }
    *(uint128_t *)a2 = v_shuffle32x4(v2, local_d8, 0, 1, 2, 7);
    return;
}

void sub_1411c9200(struct s_1411c9200_0 *a1, void *a2, uint8_t a3, void *a4)
{
    float v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;

    if (a3 == 0 || a1->f0x68_32 != 0) {
        v1 = 0.0f;
    } else {
        v2 = a1->f0x98_f32;
        if (!(v2 > 0.0f)) {
            v3 = 0.0f;
        } else {
            v4 = f32_max_x86(0.001f, a1->f0xc_f32) / v2;
            v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))) * v2;
        }
        v1 = v3 * *(float_u *)&g_14ab563ac;
    }
    v5 = a1->f0xc_32;
    v6 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v7 = *(uint128_t *)((void *)a1 + 16);
    v8 = *(uint128_t *)((void *)a1 + 32);
    v9 = rcpps(v6);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0));
    v11 = v_fmuladd32x4(v10, v8, v8);
    v12 = v_fmuladd32x4(v10, v7, v7);
    v13 = v_fmul32x4(v_fsub32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (a4 != NULL) {
        *(uint128_t *)a4 = v13;
    }
    v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_fsub32x4(v_shuffle32x4(0, v14, 0, 5, 2, 3), v13);
    v16 = v_fsub32x4(v_shuffle32x4(0, v14, 4, 1, 2, 3), v13);
    v17 = v_fsub32x4(v_shuffle32x4(0, v14, 0, 1, 6, 3), v13);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fsub32x4(v_shuffle32x4(0, v12, 0, 5, 2, 3), v13);
    v25 = v_fsub32x4(v_shuffle32x4(0, v12, 4, 1, 2, 3), v13);
    v26 = v_fsub32x4(v_shuffle32x4(0, v12, 0, 1, 6, 3), v13);
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v33 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), v_fmax_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
    v34 = rsqrtps(v33);
    *(uint128_t *)a2 = v_fcmp_uge32x4(v33, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
    return;
}

int8_t sub_1411c93d0(struct s_1411c93d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    void *v76;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = *(uint128_t *)a4;
    v2 = a1->f0xc_32;
    v3 = v_fsub32x4(v1, *(uint128_u *)a3);
    v4 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = *(uint128_t *)((void *)a1 + 32);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v11 = *(uint128_t *)((void *)a1 + 16);
    v12 = v_fmul32x4(v10, v3);
    v13 = v_select32x4(v_fcmp_olt32x4(v12, 0), v9, v11);
    v14 = a1->f0x8c_32;
    v15 = rcpps(v13);
    v16 = v_fmax_x86_32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v17 = v_fmul32x4(v_fcmp_une32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v16), v12);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = rcpps(v16);
    v24 = v_fmul32x4(v22, v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v22, 0), v9, v11), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23)) & v_fcmp_une32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = *(uint128_t *)a2;
    v30 = *(uint128_t *)a5;
    if ((v_fcmp_ugt32x4(v_fmul32x4(v10, v7) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = v_fadd32x4(v3, v30);
        v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v31 = v_fmul32x4(v29, v29);
    v32 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v35 = v_fadd32x4(v3, v30);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v38 = v_select32x4(v_fcmp_olt32x4(v3, 0), v9, v11);
            v39 = rcpps(v38);
            v40 = v_fmul32x4(v_fcmp_une32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v3);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_select32x4(v_fcmp_olt32x4(v35, 0), v9, v11);
            v46 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43), v4);
            v47 = rcpps(v45);
            v48 = v_fmul32x4(v35, v_fcmp_une32x4(v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51), v4);
            v54 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v55 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((v_fcmp_uge32x4(v55, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v35 = v3;
                goto L_b10;
            }
            if ((v_fcmp_uge32x4(v54, v55) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b10;
            v35 = v_select32x4(v_fcmp_ole32x4(v46, v53), v35, v3);
            goto L_b10;
        }
    }
    v56 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v58) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    v59 = v_fsub32x4(v1, v29);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_shuffle32x4(v_fmul32x4(v59, v30), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fmuladd32x4(v65, v65, v_fmul32x4(v_fsub32x4(v33, v62), v58));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v66, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return 0;
    }
    if ((v_fcmp_uge32x4(v33, v62) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v67 = rcpps(v58);
        v68 = rsqrtps(v66);
        v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v58, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v_fadd32x4(v65, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v66) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66)));
        if ((v_fcmp_uge32x4(v69, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69)) == 0) {
            return 0;
        }
    } else {
        if ((v_fcmp_uge32x4(v58, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v70 = v_fadd32x4(v59, v30), v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7), v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(v33, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))) != 0)) {
            return 0;
        }
        v73 = rsqrtps(v66);
        v74 = rcpps(v58);
        v69 = v_fmul32x4(v_fsub32x4(v65, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v66) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66)), v_fmuladd32x4(v_fmuladd32x4(v58, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74)));
    }
    v75 = rsqrtps(v58);
    v35 = v_fmuladd32x4(v69, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v30), v59);
L_b10:
    v76 = (void *)a6;
    local_f8 = v_select32x4(v_fcmp_olt32x4(v35, 0), v9, v11);
    local_118 = v30;
    local_108 = v3;
    sub_141027c40(&local_e8, &local_108, &local_118, &local_f8, v76, local_c8, local_d8);
    if (local_e8 == 0) {
        return 0;
    }
    *(uint128_t *)v76 = v_fadd32x4(*(uint128_t *)v76, *(uint128_u *)a3);
    return 1;
}
