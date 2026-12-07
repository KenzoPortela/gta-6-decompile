#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14156b790(void *a1, struct s_14156b790_1 *a2, struct s_14156b790_2 *a3, uint64_t a4)
{
    uint128_t xmm0;
    uint128_t xmm1;
    float v1, v2, v10, v11, v12, v15, v16;
    uint128_t v3, v4, v13;
    uint64_t v5, v7, v9, v14, v19;
    uint32_t v6, v18;
    uint8_t v8;
    struct s_14156b790_36 *v17;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = (float)*(int32_u *)&g_1492d7924;
    v2 = (float)*(int32_u *)&g_1492d7928;
    *(uint128_t *)local_78 = v_shuffle32x4(0, v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 4, 1, 2, 3);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(insert128(xmm0, as_u32(v1), 0, 32), insert128(xmm1, as_u32(v2), 0, 32), -1, 4, -1, -1);
    *(uint128_t *)&local_78[32] = 0;
    *(uint64_u *)&local_78[56] = 0x3f80000000000000;
    *(uint64_u *)&local_78[48] = 0;
    v3 = (uint128_t)as_u32(1.0f / v1);
    v4 = v_shuffle32x4(0, v_shuffle32x4(v3, v3, 0, 0, 0, 0), 4, 1, 2, 3);
    *(uint128_t *)local_b8 = v4;
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v4, insert128(0x3f800000, as_u32(1.0f / v2), 0, 32), -1, 4, -1, -1);
    *(uint128_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[48] = 0;
    sub_14156bae0(a2, a3, local_78, local_b8);
    *(uint128_t *)((void *)a2 + 96) = v_shuffle64x2((uint128_t)a3->f0x30_64, *(uint128_u *)((void *)a3 + 64), 0, 2);
    a2->f0x70_64 = a3->f0x10_64;
    a2->f0x78_64 = v_fmuladd32x4(*(uint128_t *)a3, 0xbf0000003f000000, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&a3->f0x10_64, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v6 = *(uint32_u *)v5;
    if (((uint8_t)v6 & 6) != 0) {
        v7 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v8 = *(uint32_u *)v5;
        } else {
            v8 = v6;
        }
        if ((v8 & 0x20) == 0) {
            v7 = 88;
        } else {
            v7 = 92;
        }
    }
    v9 = (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840;
    v10 = *(float_u *)(g_14a94c280 + v9);
    v11 = *(float_u *)(g_14a94c284 + v9);
    v12 = v11 - v10;
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94c2c4 + v9) != 1), 0)) {
        v13 = *(uint128_t *)(g_14a94c100 + v9);
        v14 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v13, v13, 1, 2, 6, 7), v_shuffle32x4(v13, v13, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v15 = v11 / v12;
        v14 = *(uint64_u *)(g_14a94c2a0 + v9);
        v10 = v15 * as_f32(as_u32(v10) ^ 0x80000000);
        v12 = as_f32(as_u32(v15) ^ 0x80000000);
    }
    a2->f0x40_64 = v14;
    a2->f0x48_f32 = v10;
    a2->f0x4c_f32 = v12;
    *(uint128_t *)((void *)a2 + 80) = *(uint128_t *)((void *)a3 + 112);
    a2->f0x138_64 = a4;
    a2->f0x144_32 = a3->f0x64_32;
    a2->f0x140_f32 = (float)(int32_t)a3->f0x98_32;
    v16 = 1.0f / f32_max_x86(a3->f0xb0_f32, 0.001f);
    a2->f0x148_f32 = v16;
    a2->f0x14c_f32 = f32_fma(-v16, a3->f0xac_f32, 0.5f);
    a2->f0x150_32 = 0xbf800000;
    v17 = (struct s_14156b790_36 *)a3->f0xa0_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        a2->f0x150_f32 = ((float)(int32_t)a3->f0xa8_32 + 0.5f) / (float)(int32_t)(uint32_t)v17->f0x3a_16;
    }
    a2->f0x180_32 = a3->f0x80_32;
    a2->f0x184_32 = a3->f0x84_32;
    a2->f0x188_32 = a3->f0x88_8;
    v18 = a3->f0x60_32 - 1;
    if (v18 > 3) {
        v19 = 80;
    } else {
        v19 = *(uint64_u *)(g_146203488 + ((uint64_t)v18 << 3));
    }
    a2->f0x194_32 = *(uint32_u *)(a1 + v19);
    a2->f0x198_32 = *(uint32_u *)(a3->f0xd4_8 == 0 ? (uint64_t)a1 + 84 : (uint64_t)a1 + 72);
    a2->f0x1a0_64 = a3->f0xc0_64;
    a2->f0x19c_32 = a3->f0xd0_32;
    return;
}

void sub_14156bae0(void *a1, struct s_14156bae0_1 *a2, struct s_14156bae0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    void *v23, *v24, *v26;
    float v27;

    v1 = a2->f0x14_32;
    v2 = a3->f0xc_32;
    v3 = a2->f0x10_32;
    v4 = a3->f0x0_32;
    v5 = a3->f0x8_32;
    v6 = a3->f0x1c_32;
    v7 = a3->f0x2c_32;
    v8 = a3->f0x3c_32;
    v9 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 4, 1, 6, 7);
    v10 = a3->f0x4_32;
    v11 = a3->f0x18_32;
    v12 = a3->f0x10_32;
    v13 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9))));
    v14 = a3->f0x14_32;
    v15 = a3->f0x28_32;
    v16 = a3->f0x24_32;
    v17 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9))));
    v18 = a3->f0x20_32;
    v19 = a3->f0x38_32;
    v20 = a3->f0x30_32;
    v21 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9))));
    *(uint128_t *)a1 = v13;
    v22 = a3->f0x34_32;
    v23 = a1 + 16;
    *(uint128_t *)v23 = v17;
    v24 = a1 + 32;
    *(uint128_t *)v24 = v21;
    v25 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v9))));
    v26 = a1 + 48;
    v27 = a2->f0x20_f32;
    *(uint128_t *)v26 = v25;
    v28 = (uint128_t)as_u32(v27 * 0.017453292f);
    v29 = (uint128_t)as_u32(v27 * 0.01111111f);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v30, (v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v32 = v_sitof32x4(v31);
    v33 = v31 & u128(0x100000001, 0x100000001);
    v34 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
    v38 = v_select32x4(v_eq32x4(v33, 0), v37, v36);
    v39 = v_select32x4(v_sub32x4(0, v33), v37, v36);
    v40 = v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0);
    v41 = v_select32x4(v40, v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_fmul32x4(v41, u128(0x3f800000, 0x0));
    v44 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v41, u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
    v46 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v47 = v_shuffle32x4(v_fmuladd32x4(v45, 0, v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 2, 4, 4), v42, 0, 5, 2, 3)), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmuladd32x4(v45, 0, v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v42, 4, 1, 2, 3)), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v45, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v44, v43, 0, 0, 5, 4), v43, 2, 0, 6, 4), v42, 0, 1, 6, 3)), 0, 0, 1, 2, 7);
    v50 = (uint32_t)v13;
    v51 = v_fmuladd32x4(v49, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v13, v13, 3, 3, 7, 7), v_fmul32x4(v47, v_shuffle32x4(v13, v13, 1, 1, 5, 5)))));
    v52 = (uint32_t)v17;
    *(uint128_t *)a1 = v51;
    v53 = v_fmuladd32x4(v49, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_fmul32x4(v47, v_shuffle32x4(v17, v17, 1, 1, 5, 5)))));
    v54 = (uint32_t)v21;
    *(uint128_t *)v23 = v53;
    v55 = v_fmuladd32x4(v49, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_fmul32x4(v47, v_shuffle32x4(v21, v21, 1, 1, 5, 5)))));
    v56 = (uint32_t)v25;
    *(uint128_t *)v24 = v55;
    v57 = v_fmuladd32x4(v49, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v47))));
    *(uint128_t *)v26 = v57;
    v58 = *(uint128_t *)(a4 + 16);
    v59 = *(uint128_t *)(a4 + 48);
    v60 = *(uint128_t *)a4;
    v61 = *(uint128_t *)(a4 + 32);
    v62 = (uint32_t)v51;
    v63 = v_fmuladd32x4(v61, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_fmul32x4(v58, v_shuffle32x4(v51, v51, 1, 1, 5, 5)))));
    v64 = (uint32_t)v53;
    *(uint128_t *)a1 = v63;
    v65 = v_fmuladd32x4(v61, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_fmul32x4(v58, v_shuffle32x4(v53, v53, 1, 1, 5, 5)))));
    v66 = (uint32_t)v55;
    *(uint128_t *)v23 = v65;
    v67 = v_fmuladd32x4(v61, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_fmul32x4(v58, v_shuffle32x4(v55, v55, 1, 1, 5, 5)))));
    v68 = (uint32_t)v57;
    *(uint128_t *)v24 = v67;
    v69 = v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_fmul32x4(v58, v_shuffle32x4(v57, v57, 1, 1, 5, 5)))));
    *(uint128_t *)v26 = v69;
    v70 = a2->f0x4_32;
    v71 = v_shuffle32x4((uint128_t)a2->f0x0_32, v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), 0x3f800000, 0, 4, 2, 3), 0, 4, 1, 5);
    v72 = (uint32_t)v63;
    v73 = (uint32_t)v65;
    v74 = (uint32_t)v67;
    v75 = (uint32_t)v69;
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v63, v63, 1, 1, 5, 5)))));
    *(uint128_t *)v23 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v65, v65, 1, 1, 5, 5)))));
    *(uint128_t *)v24 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), 0x3f80000000000000))));
    *(uint128_t *)v26 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), 0x3f80000000000000))));
    return;
}
