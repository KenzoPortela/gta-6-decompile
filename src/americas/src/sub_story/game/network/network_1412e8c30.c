#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e8c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_1412e9b20.h"
#include "americas/src/sub_story/game/network/network_1412e9b30.h"
#include "americas/src/sub_story/game/network/network_1412e9b40.h"
#include "americas/src/sub_story/game/network/network_1412e9b50.h"
#include "americas/src/sub_story/game/network/network_1412e9b80.h"
#include "americas/src/sub_story/game/camera/camera_143400950.h"
#include "americas/src/sub_story/game/camera/camera_143400960.h"
#include "americas/src/sub_story/game/network/network_1449852b0.h"
#include "americas/src/sub_story/game/network/network_144985330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"

void sub_1412e8c30(struct s_1412e8c30_0 *a1, uint64_t a2, struct s_1412e8c30_2 *a3, struct s_1412e8c30_3 *a4)
{
    uint32_t v1, v3, v4, v10, v11, v33, v73, v75, v80, v86, v92;
    uint64_t v2, v7, v9, v74, v76, v84, v85, v93, v94, v95, v96;
    struct s_1412e8c30_32 *v5;
    struct s_1412e8c30_33 *v6;
    uint8_t v8, v78, v83;
    float v12, v14, v29, v36, v37, v39, v40, v82, v88, v90, v91;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v34, v35, v38,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v89;
    bool v30;
    struct s_140070620_0 *v31;
    struct s_1412e8c30_36 *v32;
    struct s_1412e8c30_34 *v72;
    uint8_t v77;
    struct s_1412e95a0_1 *v79;
    struct s_1412e8c30_37 *v81;
    void *v87;
    uint8_t local_f1;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_dc[52];
    uint128_t local_a8;

    v1 = a1->f0x9c_32;
    local_e8 = a2;
    v2 = sub_144f3a1d0(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v3 = (uint32_t)sub_144edcff0(v2 + 5136, 0);
        v4 = a1->f0x9c_32;
    }
    local_f1 = v3 == 1;
    v5 = (struct s_1412e8c30_32 *)sub_144d9f7c0(v4);
    v6 = (struct s_1412e8c30_33 *)v5->f0x1eb0_64;
    local_f0 = (uint64_t)v5;
    if (v6 != NULL) {
        if (0.0f > a3->f0x10_f32) {
            a3->f0x10_32 = 0x3f000000;
        }
        if (0.0f > a3->f0x14_f32) {
            a3->f0x14_32 = 0x3f000000;
        }
        if (0.0f > a3->f0x18_f32) {
            a3->f0x18_32 = 0x3f000000;
        }
        if (0.0f > a3->f0x1c_f32) {
            a3->f0x1c_32 = 0x3f000000;
        }
    }
    v7 = sub_1452dd750(v6->f0xdc_32);
    if (!((uint8_t)v7 != 0 || (a3->f0x61_8 & 8) == 0)) {
        v8 = 1;
        v9 = (uint64_t)&g_149fef4dc;
    } else {
        v8 = 0;
        v9 = (uint64_t)&g_149fef2d4;
    }
    v10 = a3->f0x74_32;
    if (__builtin_expect(!!(v10 != 6), 0)) {
        a3->f0x6c_32 = v10;
    }
    v11 = a3->f0x78_32;
    if (__builtin_expect(!!(v11 != 6), 0)) {
        a3->f0x70_32 = v11;
    }
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v12 = *(float_u *)(local_f0 + 4912);
        v13 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v13), v12) < 1e-12f), 0, 32), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), (uint128_t)as_u32(v12)));
        v15 = (uint128_t)as_u32(v14 * 0.31830987f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = (uint128_t)as_u32(v14 * 0.5f);
        v18 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v19 = v_ftosi_rtz32x4(v_fadd32x4(v16, v18));
        v20 = v_sitof32x4(v19);
        v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
        v24 = v19 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
        v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
        v28 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    } else {
        v28 = u128(0x3f80000000000000, 0x0);
    }
    v29 = v6->f0x53c_f32;
    v30 = f32_unordered(v29, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v29, 0.0f) || v30), 0)) {
        if (__builtin_expect(!!((v_fcmp_une32x4(v28, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v31 = (struct s_140070620_0 *)local_f0;
            v32 = (struct s_1412e8c30_36 *)sub_144ecfea0(v31);
            local_a8 = *(uint128_t *)v32;
            v33 = v32->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v33, 1,   &v34);
            ((uint128_t (*)(FD_ANYARGS))sub_140070620)(v31,   &v35);
            v36 = as_f32((uint32_t)v35) - as_f32((uint32_t)v34);
            v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v38 = fmodf(v37 + v36, 6.2831855f);
            v39 = as_f32((uint32_t)v38) - v37;
            v40 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32)));
            v41 = (uint128_t)as_u32(v40 * 0.5f);
            v42 = (uint128_t)as_u32(v40 * 0.31830987f);
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
            v46 = v_sitof32x4(v45);
            v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
            v50 = v45 & u128(0x100000001, 0x100000001);
            v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
            v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
            v29 = v6->f0x53c_f32;
            v28 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v54 = (uint128_t)as_u32(v29 * 0.5f);
        v55 = (uint128_t)as_u32(v29 * -0.31830987f);
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v58 = v_ftosi_rtz32x4(v_fadd32x4(v56, v57));
        v59 = v_sitof32x4(v58);
        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
        v63 = v58 & u128(0x100000001, 0x100000001);
        v64 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_select32x4(v_eq32x4(v63, 0), v62, v64);
        v66 = v_select32x4(v_sub32x4(0, v63), v62, v64);
        v67 = (uint32_t)v28;
        v68 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = v_shuffle32x4(v69, v68, 0, 5, 2, 7);
        v71 = v_shuffle32x4(v69, v68, 4, 1, 2, 7);
        v28 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v71, v71, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle64x2(v68, v69, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 3, 2, 5, 4), v_fmul32x4(v68, v_shuffle32x4(v28, v28, 3, 3, 7, 7)))));
    }
    *(uint128_t *)((void *)a4 + 16) = v28;
    if (v6->f0x68_64 != 0) {
        v72 = (struct s_1412e8c30_34 *)sub_1452b3770(v6, 1, 1, 1);
        if (v72 != NULL) {
            *(v256_u *)local_dc = *(v256_u *)((void *)v72 + 24);
            *(uint128_u *)&local_dc[32] = *(uint128_u *)((void *)v72 + 56);
            v73 = v72->f0x10_32;
            *(uint32_u *)&local_dc[48] = v72->f0x48_32;
            if (v73 != 0) {
                v74 = v3 != 1;
                *(uint32_u *)((void *)a3 + (v74 << 2) + 108) = (uint32_t)sub_1412e9550(v73);
            }
            v75 = v72->f0x14_32;
            if (v75 == 0) {
                v9 = (uint64_t)local_dc;
            } else {
                v76 = sub_1412e9550(v75);
                *(uint32_u *)((void *)a3 + ((uint64_t)local_f1 << 2) + 108) = v76;
                v9 = (uint64_t)local_dc;
            }
        }
    }
    sub_1412e96b0(v6, v9, a4);
    a4->f0xdc_8 = a3->f0x6c_8;
    a4->f0xdd_8 = a3->f0x70_8;
    v77 = a3->f0x61_8;
    if (__builtin_expect(!!((v77 & 0x40) == 0), 0)) {
        v78 = 0;
    } else if (v77 < 0) {
        v78 = (*(uint32_u *)((void *)a3 + ((uint64_t)(v3 != 1) << 2) + 108) == 4) << 6;
    } else if ((a3->f0x62_8 & 4) != 0) {
        v78 = (*(uint32_u *)((void *)a3 + ((uint64_t)(v3 != 1) << 2) + 108) == 4) << 6;
    } else {
        v78 = 64;
    }
    v79 = (struct s_1412e95a0_1 *)local_e8;
    a3->f0x61_8 = (v77 & 0xbf) | v78;
    sub_1412e95a0(a1->f0x9c_32, v79, a3, a4);
    sub_1412e9520(a4);
    if (__builtin_expect(!!((a3->f0x62_8 & 0x20) == 0), 1)) {
        return;
    }
    v80 = a1->f0x9c_32;
    v81 = (struct s_1412e8c30_37 *)sub_1451cc460(v80);
    if (v81 == NULL) {
        v82 = 1.0f;
        v83 = 1;
        v84 = __clobbered_rdx;
    } else {
        v85 = sub_144f3a1d0(v80);
        if (__builtin_expect(!!(v85 == 0), 0)) {
            v86 = 1;
        } else {
            v86 = (uint32_t)sub_144edcff0(v85 + 5136, 0) != 1;
        }
        v87 = (void *)v81->f0xe0_64;
        v88 = as_f32((uint32_t)sub_143400950(v87, v86));
        v83 = v88 == 0.0f;
        if (!(v88 > 0.0f)) {
            v82 = 1.0f;
            v84 = __clobbered_rdx;
        } else {
            v89 = sub_143400960(v87, v86);
            v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v89)), v89, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v84 = v86;
        }
    }
    v90 = v6->f0x530_f32;
    if (0.0f > v90) {
        v6->f0x530_f32 = v82;
        v6->f0x52c_32 = 0x3f800000;
        v6->f0x538_8 = 0;
        v90 = v82;
    }
    if (v83 != 0) {
        v91 = v6->f0x52c_f32;
        v92 = *(uint32_u *)&g_149fef2d0;
        if (v91 >= 0.0f) {
            if (v91 != 1.0f) {
                v6->f0x538_8 = 1;
            }
        }
        v6->f0x52c_32 = 0x3f800000;
        v6->f0x534_32 = v92;
        v93 = sub_144e58980(a1->f0x9c_32);
        v94 = (v84 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v93 == 0), 0)) {
            if (!(*(float_u *)(local_f0 + 5264) > 0.0f)) {
                v95 = 0;
                sub_1449852b0(v6, v95);
                v90 = v6->f0x530_f32;
            } else if (*(float_u *)(local_f0 + 5280) > 1.5f) {
                sub_1449852b0(v6, v94);
                v90 = v6->f0x530_f32;
            } else {
                v96 = 0;
                sub_1449852b0(v6, v96);
                v90 = v6->f0x530_f32;
            }
        } else {
            sub_1449852b0(v6, v94);
            v90 = v6->f0x530_f32;
        }
    }
    a4->f0xb4_f32 = v90;
    a4->f0xb8_32 = v6->f0x530_32;
    return;
}

void sub_1412e9520(struct s_1412e9520_0 *a1)
{
    uint32_t v1;

    v1 = *(float_u *)&g_14abbcecc > *(float_u *)&g_146df5b80;
    a1->f0xde_16 = (v1 << 8) | v1;
    return;
}

int32_t sub_1412e9550(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 < 1180928228), 0)) {
        if (a1 == -2084250962) {
            return 3;
        }
        if (a1 == -970082667) {
            return 4;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1 == 2062155004), 0)) {
            return 2;
        }
        if (__builtin_expect(!!(a1 == 1935921611), 0)) {
            v1 = 5;
        } else {
            if (__builtin_expect(!!(a1 == 1180928228), 0)) {
                return 1;
            }
            v1 = 0;
        }
    }
    return v1;
}

void sub_1412e95a0(uint32_t a1, struct s_1412e95a0_1 *a2, struct s_1412e95a0_2 *a3, struct s_1412e95a0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v8;
    int32_t v5, v6;
    void *v7;
    uint128_t v9;
    uint8_t local_78[48];
    uint128_t local_48;

    v1 = sub_144f3a1d0(a1);
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_78[40] = 0;
    v2 = *(uint64_u *)(sub_144d9f7c0(a1) + 7856);
    v3 = sub_144edcff0(v1 + 5136, 0);
    if (__builtin_expect(!!(*(uint8_t *)&g_149fef292 != 1), 1)) {
        v4 = 0;
        a4->f0xcc_64 = v4;
        return;
    }
    if ((a3->f0x61_8 & 0x40) == 0) {
        v4 = 0;
    } else {
        if (v2 == 0) {
            v5 = 0;
        } else if ((*(uint32_u *)(a2->f0x10_64 + 848) & 0x200000) != 0) {
            if ((a3->f0x62_8 & 4) != 0) {
                v6 = a3->f0x10_32;
                v7 = *(ptr_u *)&g_149fef960;
                v8 = *(uint16_u *)&g_149fef968;
                v9 = a3->f0x1c_32;
            } else {
                v6 = a3->f0x10_32;
                v7 = *(ptr_u *)&g_149fef970;
                v8 = *(uint16_u *)&g_149fef978;
                v9 = a3->f0x1c_32;
            }
            sub_144985330(&local_48, v7, v8, v9, v6);
            v3 = (uint32_t)v3;
            v5 = local_48;
        } else {
            v5 = 0;
        }
        *(uint32_u *)(local_78 + ((uint64_t)((uint32_t)v3 != 1) << 2) + 40) = v5;
        v4 = *(uint64_u *)&local_78[40];
    }
    a4->f0xcc_64 = v4;
    return;
}

void sub_1412e96b0(struct s_1412e96b0_0 *a1, struct s_1412e96b0_1 *a2, struct s_1412e96b0_2 *a3)
{
    struct s_1412e96b0_1 *v1;
    v256_t v2;
    float v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint32_t v5, v58, v60;
    void *v6, *v59, *v61;
    uint64_t v62;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1412e96b0_1 *)a1->f0x540_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(v256_u *)a2;
        *(v256_u *)&a1->f0x55c_32 = *(v256_u *)&a2->f0x14_32;
        *(v256_u *)&a1->f0x548_32 = v2;
        a1->f0x57c_32 = 0x3f800000;
        a1->f0x540_64 = (uint64_t)a2;
    } else {
        if (v1 != a2) {
            a1->f0x540_64 = (uint64_t)a2;
            v3 = 0.0f;
        } else {
            v3 = a1->f0x57c_f32;
            if (!(1.0f > v3)) goto L_b9;
        }
        v4 = f32_fma(*(float_u *)&g_14abbef4c, 3.0f, v3);
        if (v4 > 1.0f) {
            a1->f0x57c_32 = 0x3f800000;
            v4 = 1.0f;
        } else {
            a1->f0x57c_f32 = v4;
            if (!(v4 > 0.0f)) {
                v5 = a1->f0x578_32;
                v6 = (void *)a1 + 1400;
                *(uint32_u *)v6 = v5;
                goto L_b9;
            }
        }
        v7 = a2->f0x0_f32;
        v8 = a1->f0x548_f32;
        v9 = a1->f0x54c_f32;
        v10 = f32_min_x86(v8, v7);
        v11 = f32_fma(v4, v7 - v8, v8);
        a1->f0x548_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v10), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v7, v8), v11)));
        v12 = a2->f0x4_f32;
        v13 = f32_min_x86(v9, v12);
        v14 = f32_fma(v4, v12 - v9, v9);
        a1->f0x54c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v13), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v12, v9), v14)));
        v15 = a1->f0x550_f32;
        v16 = a2->f0x8_f32;
        v17 = f32_min_x86(v15, v16);
        v18 = f32_fma(v4, v16 - v15, v15);
        a1->f0x550_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v17), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v16, v15), v18)));
        v19 = a1->f0x554_f32;
        v20 = a2->f0xc_f32;
        v21 = f32_min_x86(v19, v20);
        v22 = f32_fma(v4, v20 - v19, v19);
        a1->f0x554_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v21), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v20, v19), v22)));
        v23 = a1->f0x558_f32;
        v24 = a2->f0x10_f32;
        v25 = f32_min_x86(v23, v24);
        v26 = f32_fma(v4, v24 - v23, v23);
        a1->f0x558_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < v25), (uint128_t)as_u32(v25), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v24, v23), v26)));
        v27 = a1->f0x55c_f32;
        v28 = a2->f0x14_f32;
        v29 = f32_min_x86(v27, v28);
        v30 = f32_fma(v4, v28 - v27, v27);
        a1->f0x55c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < v29), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v28, v27), v30)));
        v31 = a1->f0x560_f32;
        v32 = a2->f0x18_f32;
        v33 = f32_min_x86(v31, v32);
        v34 = f32_fma(v4, v32 - v31, v31);
        a1->f0x560_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < v33), (uint128_t)as_u32(v33), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v32, v31), v34)));
        v35 = a1->f0x564_f32;
        v36 = a2->f0x1c_f32;
        v37 = f32_min_x86(v35, v36);
        v38 = f32_fma(v4, v36 - v35, v35);
        a1->f0x564_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < v37), (uint128_t)as_u32(v37), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v36, v35), v38)));
        v39 = a1->f0x568_f32;
        v40 = a2->f0x20_f32;
        v41 = f32_min_x86(v39, v40);
        v42 = f32_fma(v4, v40 - v39, v39);
        a1->f0x568_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < v41), (uint128_t)as_u32(v41), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v40, v39), v42)));
        v43 = a1->f0x56c_f32;
        v44 = a2->f0x24_f32;
        v45 = f32_min_x86(v43, v44);
        v46 = f32_fma(v4, v44 - v43, v43);
        a1->f0x56c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 < v45), (uint128_t)as_u32(v45), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v44, v43), v46)));
        v47 = a1->f0x570_f32;
        v48 = a2->f0x28_f32;
        v49 = f32_min_x86(v47, v48);
        v50 = f32_fma(v4, v48 - v47, v47);
        a1->f0x570_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < v49), (uint128_t)as_u32(v49), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v48, v47), v50)));
        v51 = a1->f0x574_f32;
        v52 = a2->f0x2c_f32;
        v53 = f32_min_x86(v51, v52);
        v54 = f32_fma(v4, v52 - v51, v51);
        a1->f0x574_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < v53), (uint128_t)as_u32(v53), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v52, v51), v54)));
        v55 = a1->f0x578_f32;
        v56 = a2->f0x30_f32;
        v57 = f32_fma(v4, v56 - v55, v55);
        if (__builtin_expect(!!(v56 > v55), 0)) {
            v58 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 < v55), (uint128_t)as_u32(v55), (uint128_t)as_u32(f32_min_x86(v56, v57)));
            v59 = (void *)a1 + 1400;
            *(uint32_u *)v59 = v58;
        } else {
            v60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 < v56), (uint128_t)as_u32(v56), (uint128_t)as_u32(f32_min_x86(v55, v57)));
            v61 = (void *)a1 + 1400;
            *(uint32_u *)v61 = v60;
        }
    }
L_b9:
    sub_1412e9b20(a3, 0.017453292f * a1->f0x54c_f32, 0.017453292f * a1->f0x550_f32);
    sub_1412e9b30(a3, 0.017453292f * a1->f0x55c_f32, 0.017453292f * a1->f0x560_f32);
    sub_1412e9b50(a3, a1->f0x554_32, a1->f0x558_32);
    sub_1412e9b80(a3, a1->f0x564_32, a1->f0x568_32);
    sub_1412e9b40(a3, 0.017453292f * a1->f0x56c_f32, 0.017453292f * a1->f0x570_f32);
    a3->f0x84_32 = a1->f0x548_32;
    v62 = a1->f0x574_64;
    a3->f0xbc_64 = v62;
    a3->f0xc4_32 = (uint32_t)(v62 >> 32);
    return;
}
