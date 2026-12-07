#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14100a3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/network/network_1411cb9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4e30.h"
#include "americas/src/sub_story/game/system/system_141ff4ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_1430a5890.h"
#include "americas/src/sub_story/game/vfx/vfx_1430a58b0.h"
#include "americas/src/sub_story/game/camera/camera_1430a58e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

int8_t class_1463c6900::vf12(struct s_140067360_1 *a2)
{
    uint64_t v1, v2, v21;
    uint128_t v3, v4, v6, v7, v9, v10, v13, v15, v18, v19, v20;
    void *v5, *v8, *v16;
    float v11, v12, v14;
    struct s_14100a3a0_33 *v17;

    sub_14100a5b0(this);
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf12(a2);
    v1 = this->f0x10_64 + 156;
    v2 = sub_144e63d10(*(uint32_u *)v1);
    v3 = a2->f0x0_32;
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v2 + 2112));
    v5 = ((char *)((void *)this)) + 1936;
    v6 = v_fadd32x4(v4, *(uint128_u *)v5);
    v7 = v_fcmp_olt32x4(v6, 0);
    *(uint128_t *)v5 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v6, v_select32x4(v7, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v6);
    v8 = ((char *)((void *)this)) + 1952;
    v9 = v_fadd32x4(v4, *(uint128_u *)v8);
    v10 = v_fcmp_olt32x4(v9, 0);
    *(uint128_t *)v8 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v9, v_select32x4(v10, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v9);
    v11 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) + this->f0x830_f32;
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    this->f0x830_32 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    v15 = a2->f0x0_32;
    v16 = ((char *)((void *)this)) + 1968;
    *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_t *)(v2 + 2096), *(uint128_u *)v16);
    v17 = (struct s_14100a3a0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (this->f0x892_8 == 0) {
        v18 = *(uint128_t *)(((char *)((void *)v17)) + 4960);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 2.5e-5f) {
            this->f0x892_8 = 1;
        }
    }
    v21 = sub_14100a5a0(v17->f0x13f8_32, v17->f0x13fc_8);
    if ((uint8_t)v21 != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1984) = *(uint128_t *)(((char *)((void *)v17)) + 4976);
    }
    return v21;
}

int8_t sub_14100a5a0(uint32_t a1, uint8_t a2)
{
    return sub_140611e60(a1, a2, *(uint32_u *)&g_14abbef40, 0);
}

void sub_14100a5b0(struct class_1463c6900 *a1)
{
    struct s_14100a5b0_32 *v1;
    uint32_t v2, v11, v12, v51, v65;
    struct s_14100a5b0_33 *v3;
    struct s_14100a5b0_34 *v4;
    struct s_140066b50_0 *v5;
    uint64_t v6, v9, v46, v47, v58, v59, v62;
    uint128_t v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v53, v54,
        v55, v56, v57, v60, v61, v69;
    struct s_14100a5b0_35 *v8, *v64;
    uint8_t v10, v13, v63;
    struct s_14100a5b0_36 *v50;
    float v52, v66, v67, v68, v70, v71, v72;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14100a5b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14100a5b0_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_14100a5b0_34 *)v3->f0x28d8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 0x2910);
    v6 = ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v5, 0xd74d43bf,   &v7);
    sub_1430a5890(a1);
    a1->f0x893_8 = 0;
    v8 = (struct s_14100a5b0_35 *)a1->f0x290_64;
    v9 = sub_14046f480(v8);
    v10 = v4->f0x39_8;
    if ((uint8_t)v9 != 0 || v10 != 0) {
        *(uint64_u *)local_f8 = 0x7f8000007f800000;
        *(uint64_u *)&local_f8[8] = 0x7f8000007f800000;
        *(uint64_u *)local_e8 = 0x7f8000007f800000;
        *(uint64_u *)&local_e8[8] = 0x7f8000007f800000;
        if ((((uint8_t)v9 | v4->f0x89_8) & 1) == 0) {
            v11 = v4->f0x84_32;
            *(uint32_u *)local_f8 = v11;
            *(uint32_u *)&local_f8[4] = v11;
            v12 = v4->f0x80_32;
            *(uint32_u *)local_e8 = v12;
            *(uint32_u *)&local_e8[4] = v12;
        }
        v13 = 1;
        if (v8 != NULL && v8->f0x1c1_8 == 1) {
            *(uint128_t *)local_e8 = 0;
            v13 = 0;
        }
        a1->f0x893_8 = v13;
        v14 = *(uint128_t *)&v1->f0x40_32;
        v15 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v16 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v17 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
        v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
        v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
        v23 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
        v25 = v_fadd32x4(v22, v24);
        v26 = v_fsub32x4(v22, v24);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v28 = v1->f0x68_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
        v31 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
        v32 = (uint32_t)v27;
        v33 = v1->f0x40_32;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v1->f0x54_32;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = (uint32_t)v_fcmp_olt32x4(0, v19);
        v38 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v29) & v_fcmp_olt32x4(v36, v29), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v36), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
        v39 = *(uint128_t *)local_d8;
        v40 = v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        v42 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
        v43 = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
        v44 = v_fadd32x4(v43, v43);
        sub_1411cc220(((struct class_1463c2af0 *)(a1)), local_d8);
        v45 = v3->f0x2990_32;
        local_b8 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 3, 3, 7, 7), v39), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41))), v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        sub_1411cc290(((struct class_1463c2af0 *)(a1)), &local_b8, 0);
        v46 = (uint64_t)local_e8;
        v47 = (uint64_t)local_f8;
        ((void (*)(FD_ANYARGS))sub_141ff4e30)(a1, v46, v47,   &v7);
    } else if ((uint8_t)v6 == 1) {
        a1->f0x893_8 = 1;
        if (v3->f0x13fc_8 != 1) {
            v48 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * v3->f0x2990_f32);
            v49 = v_shuffle32x4(v48, v48, -1, 4, -1, -1);
        } else {
            v49 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v3)) + 4944), *(uint128_u *)(((char *)((void *)v3)) + 4960));
        }
        v50 = (struct s_14100a5b0_36 *)sub_144edcaf0(v3);
        v51 = v50->f0xc_32;
        if ((v51 == 0 || (v51 == 5 && (v52 = v50->f0x0_f32, 1e-6f >= f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52)))) && v3->f0x4538_8 == 0) {
            a1->f0x786_8 = 1;
            v49 = v_fmul32x4(v49, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
        }
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, local_e8);
        v53 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
        *(uint128_t *)local_f8 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)local_e8);
        sub_1430a58b0(a1, local_f8);
        v58 = (uint64_t)&g_1466ff380;
        v59 = (uint64_t)&g_1466ff380;
        ((void (*)(FD_ANYARGS))sub_141ff4e30)(a1, v58, v59,   &v7);
    }
    if (v10 == 0) {
        if (v3->f0x2a25_8 != 0) {
            v60 = 0x7f800000;
            v61 = 0x7f800000;
        } else {
            v60 = v4->f0x18_32;
            v61 = v4->f0x20_32;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            v62 = ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v5, 0xa2f85fe0,   &v7);
            if ((uint8_t)v62 != 0) {
                if ((uint8_t)v6 != 1) {
                    v63 = a1->f0x3d0_8;
                } else {
                    v64 = (struct s_14100a5b0_35 *)a1->f0x290_64;
                    if (v64->f0x1c5_8 != 1) {
                        v7 = 0x40490fdb;
                        v65 = 0x40490fdb;
                    } else {
                        v66 = a1->f0x830_f32;
                        v67 = as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_d8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_d8[4]))) - v66;
                        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v69 = fmodf(v68 + v67, 6.2831855f);
                        v70 = as_f32((uint32_t)v69) - v68;
                        v71 = as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32)));
                        v72 = as_f32(as_u32(v71) ^ 0x80000000);
                        v7 = (uint128_t)as_u32(f32_max_x86(0.0f, v71));
                        v65 = (uint32_t)-(int32_t)(v71 < v72) & as_u32(v72);
                        v64 = (struct s_14100a5b0_35 *)__clobbered_rax;
                    }
                    a1->f0x398_32 = v7;
                    a1->f0x39c_32 = v65;
                    v63 = a1->f0x3d0_8 | 4;
                }
                a1->f0x3d0_8 = v63 | 1;
            }
        }
        *(uint128_t *)local_f8 = v_shuffle32x4(v7, (uint128_t)a1->f0x828_32, -1, -1, 4, -1);
        sub_141ff4ea0(((struct class_1463c30a0 *)(a1)), ((struct s_14001b8c0_0 *)(local_f8)));
    } else {
        if (v4->f0x88_8 != 0) {
            v60 = 0x7f800000;
            v61 = 0x7f800000;
        } else {
            v60 = v4->f0x70_32;
            v61 = v4->f0x74_32;
        }
        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v3)) + 0x2950);
        if ((uint8_t)sub_144ead850(v1) == 0) {
            *(uint64_u *)local_f8 = 0;
        }
        sub_1430a58e0(((struct class_1463c30a0 *)(a1)), local_f8);
    }
    sub_1411cc260(((struct class_1463c2af0 *)(a1)), v60, v61);
    return;
}
