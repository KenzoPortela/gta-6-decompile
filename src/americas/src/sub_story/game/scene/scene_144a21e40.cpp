#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/system/system_143ce3ad0.h"
#include "americas/src/sub_story/game/camera/camera_1441a1440.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144a21e40(struct s_144a21e40_0 *a1, float a2, struct s_144a21e40_2 *a3, struct s_144a21e40_3 *a4)
{
    uint128_t v1, v2, v3, v14, v22;
    float v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v23;
    int32_t v12, v13;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v2 = (uint128_t)as_u32(a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 64), v1), v1);
    v4 = a3->f0x6c_f32;
    v5 = a4->f0x6c_f32;
    a1->f0x6c_f32 = f32_fma(a2, v5 - v4, v4);
    v6 = a3->f0x68_f32;
    v7 = a4->f0x68_f32;
    if (!(v4 >= 1e-6f) || !(v5 >= 1e-6f)) {
        if (v4 >= 1e-6f) {
            a1->f0x68_f32 = v6;
        } else {
            a1->f0x68_f32 = v7;
        }
    } else {
        a1->f0x68_f32 = f32_fma(a2, v7 - v6, v6);
    }
    v8 = a3->f0x64_f32;
    v9 = a4->f0x64_f32;
    a1->f0x64_f32 = f32_fma(a2, v9 - v8, v8);
    v10 = a3->f0x60_f32;
    v11 = a4->f0x60_f32;
    if (!(v8 >= 1e-6f) || !(v9 >= 1e-6f)) {
        if (v8 >= 1e-6f) {
            a1->f0x60_f32 = v10;
        } else {
            a1->f0x60_f32 = v11;
        }
    } else {
        a1->f0x60_f32 = f32_fma(a2, v11 - v10, v10);
    }
    v12 = a3->f0x70_32;
    v13 = a4->f0x70_32;
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cff4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cff4);
        if (*(uint32_u *)&g_14a02cff4 == -1) {
            *(uint32_u *)&g_14a02cff0 = 0x40d49a79;
            sub_1455db934(&g_14a02cff4);
        }
    }
    v14 = log10f(v12);
    v15 = *(float_u *)&g_14a02cff0;
    v16 = v15 * as_f32((uint32_t)v14);
    v17 = f32_fma(-a2, f32_fma(-v15, as_f32((uint32_t)as_u128(log10f(v13))), v16), v16);
    a1->f0x70_32 = (uint32_t)as_u128(powf(1.4142135f, v17));
    v18 = a3->f0x78_f32;
    v19 = a4->f0x78_f32;
    a1->f0x78_f32 = f32_fma(a2, v19 - v18, v18);
    v20 = a3->f0x74_f32;
    v21 = a4->f0x74_f32;
    if (!(v18 >= 1e-6f) || !(v19 >= 1e-6f)) {
        if (v18 >= 1e-6f) {
            a1->f0x74_f32 = v20;
        } else {
            a1->f0x74_f32 = v21;
        }
    } else {
        a1->f0x74_f32 = f32_fma(a2, v21 - v20, v20);
    }
    v22 = a3->f0x7c_64;
    a1->f0x7c_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)a4->f0x7c_64, v22), v3, v22);
    v23 = a3->f0x84_f32;
    a1->f0x84_f32 = f32_fma(a4->f0x84_f32 - v23, a2, v23);
    return;
}

void sub_144a220c0(void *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;

    v1 = as_f32(a5);
    v2 = insert128(v_shuffle32x4(0, a3, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(a2, a3, 0, 4, -1, -1), 64, 64);
    v3 = v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_sub32x4(0, v10), v8, v9);
    v12 = v_select32x4(v_eq32x4(v10, 0), v8, v9);
    v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v12, v13);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint128_t)as_u32(a4 * 0.31830987f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (uint128_t)as_u32(a4 * 0.5f);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
    v27 = v_select32x4(v_sub32x4(0, v25), v23, v24);
    v28 = v_select32x4(v_eq32x4(v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = (uint32_t)v15;
    v30 = (uint32_t)v14;
    v31 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
    v32 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0));
    v34 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v15, 1, 1, 5, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 1, 1, 5, 5)), v_shuffle32x4(v32, v32, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    if (__builtin_expect(!!(a6 == 0), 0)) {
        v35 = v_shuffle32x4(v33, v28, 0, 1, 2, 7);
        v36 = (uint32_t)v34;
        v37 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = v_shuffle32x4(v37, v35, 0, 5, 2, 7);
        v39 = v_shuffle32x4(v37, v35, 4, 1, 2, 7);
        v40 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v35, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v35))));
    } else {
        v41 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = (uint32_t)v33;
        v43 = v_shuffle32x4(v41, v34, 0, 5, 2, 7);
        v44 = v_shuffle32x4(v41, v34, 4, 1, 2, 7);
        v40 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v34, v41, 1, 2), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v34))));
    }
    v45 = (uint128_t)as_u32(v1 * 0.31830987f);
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = (uint128_t)as_u32(v1 * 0.5f);
    v48 = v_ftosi_rtz32x4(v_fadd32x4((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v46));
    v49 = v_sitof32x4(v48);
    v50 = v48 & u128(0x100000001, 0x100000001);
    v51 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v47, v47, 0, 0, 0, 0)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v52, v51), v51);
    v54 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = v_select32x4(v_eq32x4(v50, 0), v53, v54);
    v56 = v_select32x4(v_sub32x4(0, v50), v53, v54);
    v57 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v48, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v58 = v_fmul32x4(v40, v40);
    v59 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_shuffle32x4(v59, v57, 0, 5, 2, 7);
    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v40);
    v65 = (uint32_t)v64;
    v66 = v_shuffle32x4(v59, v57, 4, 1, 2, 7);
    v67 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle64x2(v57, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v57, v_shuffle32x4(v64, v64, 3, 3, 7, 7)))));
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    *(uint128_t *)a1 = v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
    return;
}

void sub_144a22600(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_144a22600_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v29;
    float v25, v26, v27, v28, v30;
    uint8_t local_58[16];

    v1 = (void *)a7;
    v2 = (struct s_144a22600_32 *)a6;
    sub_144a220c0(local_58, a1, a2, a3, a4, a5);
    v2->f0x0_64 = 0x3f80000000000000;
    v3 = *(uint128_t *)local_58;
    v2->f0x8_32 = 0;
    v4 = *(uint128_t *)v2;
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v5));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_58[12];
    *(uint128_t *)v2 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    v10 = v_fmul32x4(v3, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 1, 5, 5), v_shuffle32x4(v10, v10, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
    v14 = (uint32_t)v11;
    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
    v19 = v_select32x4(v18, v12, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v11, v11, 1, 1, 6, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), 0, 5, 2, 3));
    v20 = v_select32x4(v18, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v13);
    v21 = rcpps(v19);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
    v23 = rcpps(v22);
    v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v25 = as_f32((uint32_t)v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22));
    v26 = v25 * v25;
    v27 = v26 * v26;
    v28 = f32_fma(v27 * v27 * v25, f32_fma(v26, f32_fma(v26, f32_fma(v26, f32_fma(v26, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v26 * v25, f32_fma(v26, f32_fma(v26, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v24 & (((uint32_t)v22 & 0x80000000) | 0x3fc90fdb)) + v25));
    v29 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v20)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v28 + as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v28), 0, 32)));
    if (((uint8_t)v17 & 1) != 0) {
        v30 = 2.0f;
    } else {
        v30 = 1.0f;
    }
    *(float_u *)v1 = as_f32((uint32_t)v29) * v30;
    return;
}

float sub_144a228f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return acosf(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32)));
}

float sub_144a22940(float a1, uint128_t a2)
{
    float v1;
    uint32_t v2;

    v1 = as_f32((uint32_t)a2) - a1;
    v2 = as_u32(v1);
    if (-3.1415927f > v1) {
        return v1 + 6.2831855f;
    }
    if (__builtin_expect(!!(v1 > 3.1415927f), 0)) {
        v2 = as_u32(v1 + -6.2831855f);
    }
    return as_f32(v2);
}

struct class_1466c83d0 *class_1466c83d0::ctor(struct s_1400016d0_33 *a2, struct class_1465addd0 *a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    this->vt = ((struct class_1466c83d0_vtbl *)((void *)&g_1466c83d0));
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 16)));
    v3 = ((char *)((void *)this)) + 192;
    sub_140809010(((struct class_1465ad8c0 *)(v3)));
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f80000000000000;
    this->f0x1a8_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 424);
    this->f0x1b0_32 = v1;
    this->f0x1b4_32 = a4;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0xbf800000;
    this->f0x1c8_8 = (this->f0x1c8_8 & 0xf0) | v2 | 2;
    this->sub_144a22a90(a2, ((void *)((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(v3)), ((struct class_1465ad8c0 *)((a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208)));
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0x1500000015, 0x1500000015, 0x1500000015, 0x1500000015);
    this->f0x1a0_32 = 21;
    return this;
}

int8_t class_1466c83d0::sub_144a22a90(struct s_1400016d0_33 *a2, void *a3)
{
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 16)), ((struct class_1465ad8c0 *)((a2->f0x29c_8 & 2) != 0 ? (uint64_t)a2 + 208 : (uint64_t)a2 + 32)));
    return sub_144a22ad0(this, a3);
}

int8_t sub_144a22ad0(struct s_144a22ad0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v73, v74;
    uint32_t v7, v55, v57, v59, v71;
    uint8_t v8, v9, v56, v58, v60, v72;
    void *v10, *v12, *v14, *v61;
    uint64_t v75;

    v1 = *(uint128_t *)(((char *)(a2)) + 48);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint128_t *)(((char *)(a2)) + 32);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1);
    sub_1452dbab0();
    v7 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v6) & v_fcmp_ole32x4(v6, *(uint128_u *)&g_1498c1390));
    v8 = ~(uint8_t)v7;
    v9 = v8;
    if ((v8 & 7) != 0) {
        return v9;
    }
    v10 = ((char *)((void *)a1)) + 16;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)((void *)a1)) + 32;
    v13 = *(uint128_t *)v12;
    v14 = ((char *)((void *)a1)) + 48;
    v15 = *(uint128_t *)v14;
    v16 = v_shuffle32x4(v_fmul32x4(v2, v11), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v2, v13), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v13, v3), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v2, v15), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v15, v3), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v15, v4), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v30, v32, 0, 2, 4, 6), v_shuffle32x4(v30, v32, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = rsqrtps(v38);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v42, v_fmul32x4(v43, v43)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v27);
    v46 = rsqrtps(v39);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v38, v_fmul32x4(v44, v44)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v31);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v33);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v47), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v48, v45), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v47, v45), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v42, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        a1->f0x1c8_8 = a1->f0x1c8_8 | 4;
        return v9;
    }
    v55 = movemask32x4(v_fcmp_olt32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v56 = ~(uint8_t)v55;
    if ((v56 & 7) != 0) {
        v9 = v56;
        a1->f0x1c8_8 = a1->f0x1c8_8 | 4;
        return v9;
    }
    v57 = movemask32x4(v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v58 = ~(uint8_t)v57;
    if ((v58 & 7) != 0) {
        v9 = v58;
    } else {
        v59 = movemask32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v60 = ~(uint8_t)v59;
        if ((v60 & 7) != 0) {
            v9 = v60;
        } else {
            v61 = ((char *)((void *)a1)) + 64;
            v62 = *(uint128_t *)v61;
            v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v64 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62), v6);
            v65 = v_shuffle32x4(v_fmul32x4(v2, v64), 0, 0, 1, 2, 7);
            v66 = v_shuffle32x4(v_fmul32x4(v64, v3), 0, 0, 1, 2, 7);
            v67 = v_shuffle32x4(v_fmul32x4(v64, v4), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v65, v66, 0, 2, 4, 6), v_shuffle32x4(v65, v66, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
            v71 = movemask32x4(v_fcmp_olt32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v72 = ~(uint8_t)v71;
            v9 = v72;
            if ((v72 & 7) == 0) {
                *(uint128_t *)v10 = v27;
                v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v74 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73), v70));
                v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
                *(uint128_t *)v61 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
                *(uint128_t *)v12 = v_shuffle32x4(v31, v13, 0, 1, 2, 7);
                *(uint128_t *)v14 = v_shuffle32x4(v33, v15, 0, 1, 2, 7);
            }
        }
    }
    a1->f0x1c8_8 = a1->f0x1c8_8 | 4;
    return v9;
}

struct class_1466c83d0 *class_1466c83d0::vf0(uint32_t a2)
{
    struct s_144a22ef0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d018));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1466c83d0__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0xe3607a47;
}

void *class_1466c83d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe3607a47;
    return a2;
}

int8_t class_1466c83d0::vf4()
{
    return (this->f0x1c8_8 & 4) >> 2;
}

uint64_t class_1466c83d0::vf5(struct s_140316980_32 *a2, uint32_t a3)
{
    return ((uint64_t)(sub_144a23a10(this, ((void *)((a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208)), a3, a2)));
}

int8_t class_1466c83d0::vf6(struct s_1400016d0_33 *a2, void *a3)
{
    return this->sub_144a22a90(a2, a3);
}

float class_1466c83d0::vf7(void *a2, void *a3, uint32_t a4)
{
    float v1, v2, v10, v11, v12;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(a4 - this->f0x1b0_32) / (float)(int64_t)(uint64_t)this->f0x1b4_32);
    this->f0x1b8_f32 = v1;
    v2 = this->f0x1bc_f32;
    if (!(v2 >= 0.0f) || (v3 = *(uint128_t *)(((char *)(a2)) + 48), v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v5 = *(uint128_t *)(((char *)(a3)) + 48), v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v7 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v6, v6, 1, 3), v_fneg32x4(v5))), v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7), v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), v11 = as_f32(rsqrtss(as_u32(v10))), !(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) > v2))) {
        v12 = this->f0x1c0_f32;
        if (!(v12 >= 0.0f) || (v13 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16), v18 = rsqrtps(v17), v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), v20 = v_fmul32x4(v15, v15), v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), !(as_f32((uint32_t)v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v19))) > v12))) {
            return v1;
        }
    }
    this->f0x1b8_32 = 0x3f800000;
    return v1;
}

float class_1466c83d0::vf8(struct s_144a23270_1 *a2, struct s_144a23270_1 *a3, uint64_t a4)
{
    float v1, v2;

    this->sub_144a23470(a2, a3, a4);
    this->sub_144a23520(a2, a3, a4);
    this->sub_144a237c0(((struct s_14013b300_32 *)(a2)), ((struct s_14013b300_32 *)(a3)));
    this->sub_144a23850(((struct s_1403b85a0_0 *)(a2)), ((struct s_1403b85a0_0 *)(a3)));
    this->sub_144a238a0(((struct s_140461c60_34 *)(a2)), ((struct s_140461c60_34 *)(a3)));
    this->sub_144a238f0(a2->f0x5c_32, a3->f0x5c_32);
    this->sub_144a23920(((struct s_144a21e40_2 *)(a2)), ((struct s_144a21e40_2 *)(a3)));
    this->sub_144a23970(((struct s_14004af20_35 *)(a2)), ((struct s_14004af20_35 *)(a3)));
    v1 = this->f0x1c4_f32;
    if (v1 > 0.0f) {
        v2 = v1 + this->f0x160_f32;
        this->f0x160_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(100.0f, v2));
    }
    return this->sub_144a239e0(a2->f0xa4_16, a3->f0xa4_16);
}

void *class_1466c83d0__vf9(uint64_t a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a6;
    v2 = *(uint128_t *)(((char *)(a3)) + 48);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2);
    v5 = *(uint128_t *)(((char *)(a4)) + 48);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = (uint128_t)as_u32(a2);
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v4), v4);
    return v1;
}

void class_1466c83d0::vf10(uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    v256_t v1, v5;
    void *v2;
    uint128_t v3, v4, v6, v7;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = *(v256_u *)a3;
    v2 = (void *)a6;
    *(v256_u *)&local_48[16] = *(v256_u *)(((char *)(a3)) + 16);
    *(v256_u *)local_48 = v1;
    v3 = *(uint128_t *)(((char *)(a3)) + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    v5 = *(v256_u *)a4;
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(a4)) + 16);
    *(v256_u *)local_88 = v5;
    v6 = *(uint128_t *)(((char *)(a4)) + 48);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
    sub_140c73d40(a2, ((struct s_140118050_0 *)(local_48)), ((struct s_140118050_0 *)(local_88)), v2, 1, ((uint64_t)(((char *)((void *)this)) + 368)));
    return;
}

void class_1466c83d0::sub_144a23470(void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    uint128_t local_38;

    ((void (*)(FD_ANYARGS))sub_143ce3ad0)(this->f0x184_32, this->f0x1b8_32,   &v1);
    this->vt->vf9(this, v1, a2, a3, a4, &local_38);
    v2 = local_38;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)(((char *)((void *)this)) + 240) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    return;
}

void class_1466c83d0::sub_144a23520(void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    void *v26, *v27;
    uint8_t local_d8[48];

    ((void (*)(FD_ANYARGS))sub_143ce3ad0)(this->f0x180_32, this->f0x1b8_32,   &v1);
    this->vt->vf10(this, v1, a2, a3, a4, local_d8);
    v2 = *(uint128_t *)&local_d8[16];
    v3 = *(uint128_t *)&local_d8[32];
    v4 = *(uint128_t *)local_d8;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = rsqrtps(v10);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    v17 = rsqrtps(v9);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v2);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v3);
    v20 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)this)) + 192) = v4;
                v26 = ((char *)((void *)this)) + 208;
                *(uint128_t *)v26 = v_shuffle32x4(v2, *(uint128_u *)v26, 0, 1, 2, 7);
                v27 = ((char *)((void *)this)) + 224;
                *(uint128_t *)v27 = v_shuffle32x4(v3, *(uint128_u *)v27, 0, 1, 2, 7);
            }
        }
    }
    return;
}

void class_1466c83d0::sub_144a237c0(struct s_14013b300_32 *a2, struct s_14013b300_32 *a3)
{
    uint128_t v1;
    float v2, v3;

    ((void (*)(FD_ANYARGS))sub_143ce3ad0)(this->f0x198_32, this->f0x1b8_32,   &v1);
    v2 = a2->f0x50_f32;
    v3 = f32_fma(as_f32((uint32_t)v1), a3->f0x50_f32 - v2, v2);
    if (v3 >= 1.0f) {
        if (130.0f >= v3) {
            this->f0x110_f32 = v3;
            return;
        }
    }
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v3)), 0, 32)));
    this->f0x110_f32 = v3;
    return;
}

void class_1466c83d0::sub_144a23850(struct s_1403b85a0_0 *a2, struct s_1403b85a0_0 *a3)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_143ce3ad0)(this->f0x18c_32, this->f0x1b8_32,   &v1);
    v2 = a2->f0x54_f32;
    this->f0x114_f32 = f32_max_x86(f32_fma(as_f32((uint32_t)v1), a3->f0x54_f32 - v2, v2), 0.01f);
    return;
}

void class_1466c83d0::sub_144a238a0(struct s_140461c60_34 *a2, struct s_140461c60_34 *a3)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_143ce3ad0)(this->f0x190_32, this->f0x1b8_32,   &v1);
    v2 = a2->f0x58_f32;
    this->f0x118_f32 = f32_fma(as_f32((uint32_t)v1), a3->f0x58_f32 - v2, v2);
    return;
}

void class_1466c83d0::sub_144a238f0(float a2, uint128_t a3)
{
    float v1;

    v1 = f32_fma(as_f32((uint32_t)a3) - a2, this->f0x1b8_f32, a2);
    this->f0x11c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), insert128(a3, as_u32(v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void class_1466c83d0::sub_144a23920(struct s_144a21e40_2 *a2, struct s_144a21e40_2 *a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_143ce3ad0)(this->f0x194_32, this->f0x1b8_32,   &v1);
    sub_144a21e40(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 192)), v1, a2, a3); return;
}

void class_1466c83d0::sub_144a23970(struct s_14004af20_35 *a2, struct s_14004af20_35 *a3)
{
    uint128_t v1;
    float v2, v3;

    ((void (*)(FD_ANYARGS))sub_143ce3ad0)(this->f0x19c_32, this->f0x1b8_32,   &v1);
    v2 = a2->f0xa0_f32;
    v3 = f32_fma(as_f32((uint32_t)v1), a3->f0xa0_f32 - v2, v2);
    this->f0x160_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v3)), 0, 32);
    return;
}

float class_1466c83d0::sub_144a239e0(uint64_t a2, uint64_t a3)
{
    float v1;

    v1 = this->f0x1b8_f32;
    if (__builtin_expect(!!(!(1e-6f >= v1)), 0)) {
        if (!(v1 >= 0.999999f)) {
            a3 = (uint32_t)a3 | (uint32_t)a2;
        }
        a2 = (uint32_t)a3;
    }
    this->f0x164_16 = a2;
    return v1;
}

void *sub_144a23a10(struct s_144a23a10_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_144a23a10_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48;
    uint64_t v49, v50;
    uint8_t local_178[64];

    if ((a1->f0x1c8_8 & 2) == 0) {
        return ((char *)((void *)a1)) + 192;
    }
    sub_140809010(((struct class_1465ad8c0 *)(local_178)));
    v1 = (struct s_144a23a10_32 *)a1->f0x1a8_64;
    if (v1 == NULL) {
        sub_1453af8b0(((struct class_1465ad8c0 *)(local_178)), ((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 16)));
        if ((a1->f0x1c8_8 & 4) != 0) {
            v2 = *(uint128_t *)a2;
            v3 = *(uint32_u *)local_178;
            v4 = *(uint128_t *)(((char *)(a2)) + 16);
            v5 = *(uint32_u *)&local_178[4];
            v6 = *(uint128_t *)(((char *)(a2)) + 32);
            v7 = *(uint32_u *)&local_178[8];
            v8 = *(uint32_u *)&local_178[40];
            v9 = *(uint32_u *)&local_178[16];
            v10 = *(uint32_u *)&local_178[20];
            v11 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
            v12 = *(uint32_u *)&local_178[24];
            v13 = *(uint32_u *)&local_178[32];
            v14 = v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
            v15 = *(uint32_u *)&local_178[36];
            v16 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = rsqrtps(v21);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v11);
            v29 = rsqrtps(v22);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v14);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v16);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v30), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v31, v28), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v30, v28), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v38 = *(uint128_t *)&local_178[48];
                    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38);
                    v41 = *(uint128_t *)(((char *)(a2)) + 48);
                    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v43 = (uint32_t)v40;
                    v44 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v6, v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v4, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v2, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v42, v42, 1, 3), v41))));
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v45 = *(uint128_t *)&local_178[16];
                        v46 = *(uint128_t *)&local_178[32];
                        *(uint128_t *)local_178 = v11;
                        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v48 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v44));
                        v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                        *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
                        *(uint128_t *)&local_178[16] = v_shuffle32x4(v14, v45, 0, 1, 2, 7);
                        *(uint128_t *)&local_178[32] = v_shuffle32x4(v16, v46, 0, 1, 2, 7);
                    }
                }
            }
        } else {
            sub_144a22ad0(a1, a2);
        }
    } else {
        sub_1453af8b0(((struct class_1465ad8c0 *)(local_178)), ((struct class_1465ad8c0 *)((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208)));
        VCALL(a1, 6)(a1, v1, a2, a4);
    }
    v50 = VCALL(a1, 7)(a1, local_178, a2, a3, a4);
    VCALL(a1, 8)(a1, local_178, a2, a4);
    if ((uint8_t)v50 != 0) {
        a1->f0x164_8 = a1->f0x164_8 | 0xc;
    }
    if (a1->f0x1b8_f32 >= 0.999999f) {
        a1->f0x1b8_32 = 0x3f800000;
        sub_144a23ef0(a1);
        a1->f0x1c8_8 = a1->f0x1c8_8 & 0xfd;
    }
    return ((char *)((void *)a1)) + 192;
}

void sub_144a23ef0(struct s_144a23ef0_0 *a1)
{
    struct s_144a23ef0_32 *v1, *v2;

    v1 = (struct s_144a23ef0_32 *)a1->f0x1a8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((a1->f0x1c8_8 & 1) != 0) {
        VCALL(v1, 0)(v1, 1); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_144a23ef0_32 *)a1->f0x1a8_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, ((char *)((void *)a1)) + 424);
    }
    a1->f0x1a8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void class_1466c83d0::ctor_2()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1466c83d0_vtbl *)((void *)&g_1466c83d0));
    sub_144a23ef0(this);
    v1 = (struct s_1450cb0e0_0 *)this->f0x1a8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 424);
    }
    this->f0x1a8_64 = 0;
    return;
}

struct class_1466c83d0 *class_1466c83d0::ctor_3(struct class_1465ad8c0 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1466c83d0_vtbl *)((void *)&g_1466c83d0));
    sub_140809010(((struct class_1465ad8c0 *)(v1)));
    v2 = ((char *)((void *)this)) + 192;
    sub_140809010(((struct class_1465ad8c0 *)(v2)));
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f80000000000000;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = a4;
    this->f0x1b4_32 = a3;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0xbf800000;
    this->f0x1c8_8 = (this->f0x1c8_8 & 0xf0) | 2;
    sub_1453af8b0(((struct class_1465ad8c0 *)(v1)), a2);
    sub_1453af8b0(((struct class_1465ad8c0 *)(v2)), a2);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0x1500000015, 0x1500000015, 0x1500000015, 0x1500000015);
    this->f0x1a0_32 = 21;
    return this;
}
