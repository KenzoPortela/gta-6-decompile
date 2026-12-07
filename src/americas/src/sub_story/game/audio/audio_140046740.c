#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_144e60790.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_1450b7440.h"
#include "americas/src/sub_story/game/audio/audio_1451dcff0.h"
#include "americas/src/sub_story/game/script/script_14520af50.h"
#include "americas/src/sub_story/game/audio/audio_1453f7b90.h"
#include "americas/src/sub_story/game/peds/peds_145404520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140046740_0 *sub_140046740(struct s_140046740_0 *a1, struct s_140046740_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v23, v69, v88;
    void *v2, *v3, *v4, *v5, *v27;
    uint128_t v6, v7, v8, v9, v10, v11, v15, v16, v17, v26, v28, v29, v34, v35, v36, v37, v38, v39, v40,
        v41, v43, v44, v45, v47, v48, v49, v51, v52, v53, v56, v62, v63, v64, v65, v72, v73, v74, v75,
        v78, v79, v81, v82, v83, v84, v91, v92, v93, v94, v97, v98;
    v256_t v12, v13, v14;
    float v18, v24, v25, v42, v46, v50, v54, v55, v57, v58, v61, v66, v67, v68, v70, v71, v76, v77, v80,
        v85, v86, v87, v89, v90, v95, v96;
    uint32_t v19, v20, v33;
    int32_t v21;
    struct s_140046740_34 *v22;
    int8_t v30, v31, v59, v60;
    bool v32;
    uint32_t local_184;
    uint8_t local_180[88];
    uint8_t local_128[64];

    v1 = a6;
    v2 = (void *)a1 + 168;
    a1->f0x0_64 = (uint64_t)a2;
    v3 = (void *)a1 + 392;
    v4 = (void *)a1 + 604;
    *(float_u *)&local_180[8] = a4;
    a1->f0x8_64 = 0;
    a1->f0xb8_64 = (uint64_t)&g_14652cdc0;
    *(uint128_t *)((void *)a1 + 192) = 0;
    a1->f0xd8_64 = (uint64_t)&g_14652cdc0;
    *(uint128_t *)((void *)a1 + 224) = 0;
    a1->f0xf8_64 = (uint64_t)&g_14652cdc0;
    *(uint128_t *)((void *)a1 + 256) = 0;
    a1->f0x118_64 = (uint64_t)&g_14652cdc0;
    *(uint128_t *)((void *)a1 + 288) = 0;
    a1->f0x138_64 = (uint64_t)&g_14652cdc0;
    *(uint128_t *)((void *)a1 + 320) = 0;
    a1->f0x158_64 = (uint64_t)&g_14652cdc0;
    a1->f0x178_64 = 0;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 424) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 456) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 352) = 0;
    *(uint64_u *)&a1->f0x1f0_32 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 504) = 0x7f7fffff7f7fffff;
    v5 = (void *)a1 + 512;
    *(uint64_u *)v5 = 0xff7fffffff7fffff;
    *(uint64_u *)(v5 + 8) = 0xff7fffffff7fffff;
    a1->f0x240_32 = 0;
    *(uint128_t *)&a1->f0x230_32 = 0;
    *(uint128_u *)&a1->f0x254_32 = 0;
    a1->f0x264_64 = 0;
    *(uint64_u *)((void *)a1 + 624) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 632) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 640) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 648) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 656) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 664) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 672) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 680) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 688) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 696) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 704) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 712) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 720) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 728) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 736) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 744) = 0xff7fffffff7fffff;
    a1->f0x2f0_32 = 0;
    a1->f0xa0_8 = (uint8_t)sub_144f41620(v2);
    v6 = a2->f0x6f0_32;
    v7 = a2->f0x6d0_32;
    v8 = *(uint128_t *)((void *)a2 + 192);
    v9 = *(uint128_t *)((void *)a2 + 208);
    v10 = *(uint128_t *)&a2->f0xf0_64;
    *(uint128_t *)&local_180[72] = a2->f0x6f4_32;
    *(uint32_u *)&local_180[4] = a2->f0x6d4_32;
    v11 = *(uint128_t *)((void *)a2 + 224);
    a1->f0x10_64 = 0xff7fffff7f7fffff;
    v12 = *(v256_u *)((void *)a2 + 1504);
    *(uint128_t *)&local_128[32] = v11;
    v13 = *(v256_u *)((void *)a2 + 1472);
    *(v256_u *)((void *)a1 + 64) = v12;
    *(v256_u *)((void *)a1 + 32) = v13;
    v14 = *(v256_u *)((void *)a2 + 1568);
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 1536);
    *(v256_u *)((void *)a1 + 128) = v14;
    a1->f0x8_64 = a2->f0xf0_64;
    a1->f0xa4_f32 = a3 * a3;
    sub_140047530(v3, a2);
    a1->f0x210_8 = 0;
    sub_1400479b0(local_128, a2);
    *(uint128_t *)&a1->f0x1f0_32 = *(uint128_t *)local_128;
    *(uint128_t *)v5 = *(uint128_t *)&local_128[16];
    a1->f0x1e8_64 = 0xff7fffff7f7fffff;
    v15 = *(uint128_t *)v5;
    v16 = a1->f0x1f0_32;
    v17 = a1->f0x1f4_32;
    v18 = *(float_u *)&g_1476b41e0;
    v19 = *(uint32_u *)&g_1476b41d8;
    v20 = *(uint32_u *)&g_1476b41dc;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v21 = v19 - 1;
    v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_t *)&local_128[48] = v7;
    v23 = (uint64_t)*(uint32_u *)(g_1476b41f4 + ((uint32_t)((v22->f0x12d8_8 & 6) != 0) << 4)) << 3;
    v24 = *(float_u *)(g_1476b4220 + v23);
    v25 = *(float_u *)(g_1476b4224 + v23);
    v26 = *(uint128_t *)&local_128[32];
    a1->f0x210_8 = (f32_fma(v18, (float)(int32_t)(v20 - 1), v25) >= as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))) & ((f32_fma(v18, (float)v21, v24) >= as_f32((uint32_t)v15)) & (uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v24), v16) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v25), v17)));
    *(uint128_t *)((void *)a1 + 544) = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v9, 0, v_fmuladd32x4(v8, 0, v10)));
    a1->f0x230_32 = (uint32_t)sub_145404520();
    v27 = (void *)a5;
    v28 = *(uint128_t *)&local_180[72];
    *(uint64_u *)&a1->f0x234_32 = 0x3f800000ff7fffff;
    a1->f0x23c_64 = 0xff7fffff7f7fffff;
    a1->f0x244_64 = 0xff7fffff7f7fffff;
    a1->f0x254_64 = v1;
    *(uint128_u *)v4 = *(uint128_u *)v27;
    a1->f0x26c_32 = *(uint32_u *)&local_180[8];
    a1->f0x2f0_32 = 0;
    a1->f0x300_16 = 0;
    *(uint128_t *)&local_180[24] = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_180[56] = v29;
    *(uint128_t *)&local_180[40] = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v29, 4, 1, 2, 3);
    *(uint128_t *)&local_180[8] = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v6, 4, 1, 2, 3);
    v30 = 1;
    for (;;) {
        v31 = v30 & 1;
        v32 = v31 == 0;
        if (v31 != 0) {
            v33 = *(uint128_t *)&local_128[48];
        } else {
            v33 = *(uint32_u *)&local_180[4];
        }
        v34 = v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0);
        if (v32) {
            v35 = *(uint128_t *)&local_180[40];
            v36 = *(uint128_t *)&local_180[24];
            v37 = *(uint128_t *)&local_180[56];
            v38 = *(uint128_t *)&local_180[8];
            v39 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(v35, v36, 0, 4, 2, 3), v37, 0, 1, 2, 4));
            v40 = (uint32_t)v39;
            v41 = v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v10)));
            v42 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2));
            v43 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(v38, v36, 0, 4, 2, 3), v6, 0, 1, 2, 4));
            v44 = (uint32_t)v43;
            v45 = v_fmuladd32x4(v26, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v10)));
            v46 = as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2));
            v47 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(v35, v28, 0, 4, 2, 3), v37, 0, 1, 2, 4));
            v48 = (uint32_t)v47;
            v49 = v_fmuladd32x4(v26, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v10)));
            v50 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
            v51 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(v38, v28, 0, 4, 2, 3), v6, 0, 1, 2, 4));
            v52 = (uint32_t)v51;
            v53 = v_fmuladd32x4(v26, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v10)));
            v54 = as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2));
            v55 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(a1->f0x14_f32, v42), v46), v50), v54);
            a1->f0x10_f32 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(a1->f0x10_f32, v42), v46), v50), v54);
            a1->f0x14_f32 = v55;
            v56 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)&a1->f0x1f0_32), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = f32_max_x86(as_f32((uint32_t)v56), as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3))) * a1->f0x268_f32;
            v58 = a1->f0x254_f32;
            a1->f0x24c_f32 = v58 - v57;
            a1->f0x250_f32 = v57 + v58;
            return a1;
        }
        v59 = 1;
        for (;;) {
            v60 = v59 & 1;
            if (v60 != 0) {
                v28 = *(uint128_t *)&local_180[24];
            }
            v61 = a1->f0x14_f32;
            v62 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_180[40], v28, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_180[56], 0, 1, 2, 4));
            v63 = (uint32_t)v62;
            v64 = v_fmuladd32x4(v26, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v10)));
            v65 = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
            v66 = as_f32((uint32_t)v_shuffle64x2(v64, v64, 1, 2));
            a1->f0x10_f32 = f32_min_x86(a1->f0x10_f32, v66);
            a1->f0x14_f32 = f32_max_x86(v61, v66);
            v67 = *(float_u *)&g_1476b41e0;
            a1->f0x1e8_f32 = f32_min_x86(a1->f0x1e8_f32, v66);
            a1->f0x1ec_f32 = f32_max_x86(a1->f0x1ec_f32, v66);
            if (a1->f0xa0_8 != 1) {
                v68 = 0.0f;
            } else {
                v68 = as_f32((uint32_t)sub_140047380(v2, (uint32_t)v64 + ((uint64_t)(uint32_t)v65 << 32)));
            }
            a1->f0x234_f32 = f32_max_x86(a1->f0x234_f32, v68);
            if (a1->f0x210_8 == 1) {
                *(uint32_u *)local_180 = 0;
                sub_144e60790(v64, v65, local_180, 0, 0, 1, 0);
                v69 = sub_140047220(v2, ((uint64_t)(uint32_t)v65 << 32) | (uint32_t)v64);
                v70 = *(float_u *)local_180;
                v71 = v67 * *(float_u *)((void *)a1 + ((uint64_t)(uint8_t)v69 << 2) + 604);
                v72 = (uint128_t)as_u32(v70 - v71);
                v73 = (uint128_t)as_u32(v71 + v70);
                v74 = a1->f0x23c_64;
                a1->f0x23c_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v74, v73, 0, 4, 2, 3), v_shuffle32x4(v74, v72, 4, 1, 2, 3)), v74, v_shuffle32x4(v72, v73, 0, 4, -1, -1));
                local_184 = 0;
                *(uint128_t *)local_128 = 0;
                sub_144e60830(v64, v65, &local_184, 0, local_128, 1, 0, 0xccbebc20);
                v75 = a1->f0x244_64;
                v76 = as_f32(local_184);
                v77 = f32_fma(as_f32(*(uint32_u *)&local_128[8] & 0x7fffffff), 4.0f * *(float_u *)&g_14abbef4c, v67 * a1->f0x264_f32);
                v78 = (uint128_t)as_u32(v76 - v77);
                v79 = insert128(0x40800000, as_u32(v77 + v76), 0, 32);
                a1->f0x244_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v75, v79, 0, 4, 2, 3), v_shuffle32x4(v75, v78, 4, 1, 2, 3)), v75, v_shuffle32x4(v78, v79, 0, 4, -1, -1));
            }
            v80 = a1->f0x14_f32;
            v81 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_180[8], v28, 0, 4, 2, 3), v6, 0, 1, 2, 4));
            v82 = (uint32_t)v81;
            v83 = v_fmuladd32x4(v26, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v10)));
            v84 = v_shuffle32x4(v83, v83, 1, 1, 3, 3);
            v85 = as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2));
            a1->f0x10_f32 = f32_min_x86(a1->f0x10_f32, v85);
            a1->f0x14_f32 = f32_max_x86(v80, v85);
            v86 = *(float_u *)&g_1476b41e0;
            a1->f0x1e8_f32 = f32_min_x86(a1->f0x1e8_f32, v85);
            a1->f0x1ec_f32 = f32_max_x86(a1->f0x1ec_f32, v85);
            if (a1->f0xa0_8 != 1) {
                v87 = 0.0f;
            } else {
                v87 = as_f32((uint32_t)sub_140047380(v2, (uint32_t)v83 + ((uint64_t)(uint32_t)v84 << 32)));
            }
            a1->f0x234_f32 = f32_max_x86(a1->f0x234_f32, v87);
            if (__builtin_expect(!!(a1->f0x210_8 == 1), 0)) {
                *(uint32_u *)local_180 = 0;
                sub_144e60790(v83, v84, local_180, 0, 0, 1, 0);
                v88 = sub_140047220(v2, ((uint64_t)(uint32_t)v84 << 32) | (uint32_t)v83);
                v89 = *(float_u *)local_180;
                v90 = v86 * *(float_u *)((void *)a1 + ((uint64_t)(uint8_t)v88 << 2) + 604);
                v91 = (uint128_t)as_u32(v89 - v90);
                v92 = (uint128_t)as_u32(v90 + v89);
                v93 = a1->f0x23c_64;
                a1->f0x23c_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v93, v92, 0, 4, 2, 3), v_shuffle32x4(v93, v91, 4, 1, 2, 3)), v93, v_shuffle32x4(v91, v92, 0, 4, -1, -1));
                local_184 = 0;
                *(uint128_t *)local_128 = 0;
                sub_144e60830(v83, v84, &local_184, 0, local_128, 1, 0, 0xccbebc20);
                v94 = a1->f0x244_64;
                v95 = as_f32(local_184);
                v96 = f32_fma(as_f32(*(uint32_u *)&local_128[8] & 0x7fffffff), 4.0f * *(float_u *)&g_14abbef4c, v86 * a1->f0x264_f32);
                v97 = (uint128_t)as_u32(v95 - v96);
                v98 = insert128(0x40800000, as_u32(v96 + v95), 0, 32);
                a1->f0x244_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v94, v98, 0, 4, 2, 3), v_shuffle32x4(v94, v97, 4, 1, 2, 3)), v94, v_shuffle32x4(v97, v98, 0, 4, -1, -1));
            }
            v28 = *(uint128_t *)&local_180[72];
            if (v60 == 0) {
                v30 = 0;
                break;
            }
            v59 = 0;
        }
    }
}

int32_t sub_140047220(struct s_140047220_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147ec8848;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0xd0_64 == 0 || *(uint8_t *)&g_147ec8860 != 1) {
                v4 = 0;
            } else {
                sub_1450b7440(&local_40, a2);
                v4 = (a2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_14520af50(local_40)) > 0.0f);
            }
            sub_140323580(&g_147ec8848);
            return v4;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_147ec8850 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_147ec8850;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_147ec8850;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_147ec8850;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_147ec8850, 1, &local_40) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

float sub_140047380(struct s_140047380_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint128_t v5, v7;
    struct s_140047380_32 *v6;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_88;
    uint64_t local_60;
    uint8_t local_54[12];

    v1 = *(uint32_u *)&g_147ec8848;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0xd0_64 == 0 || *(uint8_t *)&g_147ec8860 != 1) {
                v4 = 0;
            } else {
                sub_1450b7440(&local_60, a2);
                v5 = sub_14520af50(local_60);
                sub_1451de9b0(&local_88, a2);
                v6 = (struct s_140047380_32 *)a1->f0xd0_64;
                sub_1451de780(local_54, v6, &local_88);
                v7 = v_fmul32x4((uint128_t)*(uint64_u *)&local_54[4], (uint128_t)v6->f0x14_64);
                v4 = as_u32(f32_fma(*(float_u *)local_54, v6->f0x10_f32, as_f32((uint32_t)v5)) + (as_f32((uint32_t)v7) + as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))));
            }
            sub_140323580(&g_147ec8848);
            return as_f32(v4);
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_147ec8850 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_147ec8850;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_147ec8850;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_147ec8850;
        do {
            local_88 = v17;
            for (; v17 <= 4294967295; v17 = local_88) {
                if ((uint8_t)sub_140006180(&g_147ec8850, 1, &local_88) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_88 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_140047530(struct s_140047530_0 *a1, struct s_140047530_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    v256_t v9;

    v1 = *(uint128_t *)((void *)a2 + 1472);
    v2 = *(uint128_t *)((void *)a2 + 1488);
    v3 = *(uint128_t *)((void *)a2 + 1504);
    v4 = *(uint128_t *)((void *)a2 + 1520);
    v5 = *(uint128_t *)((void *)a2 + 1584);
    v6 = *(uint128_t *)((void *)a2 + 1536);
    v7 = *(uint128_t *)((void *)a2 + 1552);
    v8 = *(uint128_t *)((void *)a2 + 1568);
    v9 = zext256_32(a2->f0x5f8_32);
    *(uint128_u *)a1 = v_shuffle32x4(v_shuffle32x4(v1, v2, 0, 4, 1, 5), insert128(v4, (uint64_t)v3, 64, 64), 0, 1, 6, 4);
    *(v256_u *)((void *)a1 + 16) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v2, v1, 5, 1, -1, -1)), concat256_128(v3, v_shuffle32x4(v3, v4, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    *(uint128_u *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v1, 3, 0, 7, 4), v3, 2, 0, 7, 7), v4, 0, 1, 2, 7);
    a1->f0x40_32 = v6;
    a1->f0x44_32 = v7;
    a1->f0x48_32 = v8;
    *(uint128_u *)((void *)a1 + 76) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 5, 2, 3), v7, 0, 1, 5, 7), v8, 0, 1, 2, 5);
    a1->f0x5c_32 = (uint32_t)(v5 >> 32);
    return;
}

void sub_140047640(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t xmm2;
    uint64_t v1, v2, v3, v4, v7, v11, v12, v16, v21, v22, v26, v27, v28, v34, v39, v43, v44, v45, v51;
    void *v5, *v17, *v24, *v29, *v35, *v41, *v46, *v52;
    int32_t v6;
    float v8, v13, v15, v30, v31, v33, v49, v50;
    uint32_t v9, v10, v20, v25, v38, v42, v55;
    bool v14, v32;
    uint128_t v18, v19, v23, v36, v37, v40, v53, v54;
    uint16_t v47, v48;

    v1 = (int32_t)sub_1453f7b90();
    if (a1 == 1) {
        v3 = a3;
        v2 = v1 * 120 + 0x147b99770;
        v4 = 0;
        do {
            v5 = a2 + (v4 << 3);
            v6 = *(uint32_u *)v5;
            v7 = v2 + (uint64_t)((uint32_t)v6 & 1) * 56;
            if (__builtin_expect(!!(*(uint32_u *)(v7 + 48) != 1), 0)) {
                v8 = 0.0f;
            } else {
                v9 = *(uint32_u *)(v5 + 4);
                v10 = v6 >> 1;
                v11 = (v10 >> 3) + (v9 >> 3) * (*(uint32_u *)(v7 + 52) >> 3);
                v12 = *(uint64_u *)(v7 + 16) + (v11 << 3);
                v8 = *(float_u *)v12;
                v13 = *(float_u *)(v12 + 4);
                v14 = f32_unordered(v8, v13);
                if (__builtin_expect(!!(f32_lessgreater(v8, v13) || v14), 0)) {
                    v15 = (v13 - v8) * 0.003921569f;
                    v8 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)((v10 & 7) + ((v11 << 6) + *(uint64_u *)(v7 + 40) + ((uint64_t)(v9 & 7) << 3))), v15, v8);
                    xmm2 = (uint128_t)as_u32(v15);
                } else {
                    xmm2 = (uint128_t)as_u32(v13);
                }
            }
            *(float_u *)(a4 + (v4 << 2)) = v8;
            v4 = v4 + 1;
        } while (v3 != v4);
        v16 = 0;
        do {
            v17 = a4 + (v16 << 2);
            v18 = *(uint32_u *)v17;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            if ((~v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm2, xmm2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v20 = 0;
            } else {
                v20 = v19;
            }
            *(uint32_u *)v17 = v20;
            v16 = v16 + 1;
        } while (v3 != v16);
    } else {
        v21 = v1 << 6;
        if (a1 != 0) {
            if (*(uint32_u *)(g_147b99908 + v21) != 1) {
                v22 = a3;
                memset(a4, 0, v22 << 2);
                v23 = __clobbered_xmm2;
            } else {
                v22 = a3;
                v24 = *(ptr_u *)(g_147b998e8 + v21);
                v25 = *(uint32_u *)(g_147b9990c + v21) >> 3;
                v26 = 0;
                do {
                    v27 = *(uint64_u *)(a2 + (v26 << 3));
                    v28 = (uint32_t)(v27 >> 35) * v25 + ((uint32_t)v27 >> 3);
                    v29 = v24 + (v28 << 3);
                    v30 = *(float_u *)v29;
                    v31 = *(float_u *)(v29 + 4);
                    v32 = f32_unordered(v30, v31);
                    if (__builtin_expect(!!(f32_lessgreater(v30, v31) || v32), 0)) {
                        v33 = (v31 - v30) * 1.5259022e-5f;
                        v30 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)((((uint32_t)(v27 >> 32) & 7) << 4) + ((v28 << 7) + *(uint64_u *)(g_147b99900 + v21)) + ((uint64_t)((uint32_t)v27 & 7) << 1)), v33, v30);
                        v23 = (uint128_t)as_u32(v33);
                    } else {
                        v23 = (uint128_t)as_u32(v31);
                    }
                    *(float_u *)(a4 + (v26 << 2)) = v30;
                    v26 = v26 + 1;
                } while (v22 != v26);
            }
            v34 = 0;
            do {
                v35 = a4 + (v34 << 2);
                v36 = *(uint32_u *)v35;
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                if (__builtin_expect(!!((~v_fcmp_olt32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v23, v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                    v38 = 0;
                } else {
                    v38 = v37;
                }
                *(uint32_u *)v35 = v38;
                v34 = v34 + 1;
            } while (v22 != v34);
        } else {
            if (*(uint32_u *)(g_147b996e0 + v21) != 1) {
                v39 = a3;
                memset(a4, 0, v39 << 2);
                v40 = __clobbered_xmm2;
            } else {
                v39 = a3;
                v41 = *(ptr_u *)(g_147b996c0 + v21);
                v42 = *(uint32_u *)(g_147b996e4 + v21) >> 2;
                v43 = 0;
                do {
                    v44 = *(uint64_u *)(a2 + (v43 << 3));
                    v45 = (uint32_t)(v44 >> 34) * v42 + ((uint32_t)v44 >> 2);
                    v46 = v41 + (v45 << 2);
                    v47 = *(uint16_u *)v46;
                    v48 = *(uint16_u *)(v46 + 2);
                    v49 = (float)(int32_t)(uint32_t)v47 * 0.0004882887f;
                    v50 = v49 + -16.0f;
                    if (v47 != v48) {
                        v50 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((uint32_t)v44 & 3) + ((v45 << 4) + *(uint64_u *)(g_147b996d8 + v21) + ((uint64_t)((uint32_t)(v44 >> 32) & 3) << 2))), f32_fma(-(float)(int32_t)(uint32_t)v48, 0.0004882887f, v49) * -0.003921569f, v50);
                    }
                    *(float_u *)(a4 + (v43 << 2)) = v50;
                    v43 = v43 + 1;
                } while (v39 != v43);
                v40 = 0xbb808081;
            }
            v51 = 0;
            do {
                v52 = a4 + (v51 << 2);
                v53 = *(uint32_u *)v52;
                v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                if ((~v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v40, v40) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v55 = 0;
                } else {
                    v55 = v54;
                }
                *(uint32_u *)v52 = v55;
                v51 = v51 + 1;
            } while (v39 != v51);
        }
    }
    return;
}

void sub_1400479b0(void *a1, struct s_1400479b0_1 *a2)
{
    float v1, v2, v3, v7;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;

    v1 = a2->f0x6fc_f32;
    v2 = a2->f0x6f4_f32;
    v3 = a2->f0x6f8_f32;
    v4 = a2->f0x6d0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32((v1 + 1.0f) * v2);
    v7 = a2->f0x6f0_f32;
    v8 = (uint128_t)as_u32((v3 + 1.0f) * v7);
    v9 = (uint128_t)as_u32((v1 + -1.0f) * v2);
    v10 = *(uint128_t *)((void *)a2 + 192);
    v11 = *(uint128_t *)((void *)a2 + 208);
    v12 = (uint128_t)as_u32((v3 + -1.0f) * v7);
    v13 = *(uint128_t *)((void *)a2 + 240);
    v14 = *(uint128_t *)((void *)a2 + 224);
    v15 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v12, 4, 1, 2, 3);
    v16 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v8, 4, 1, 2, 3);
    v17 = v_fmul32x4(v5, v_shuffle32x4(v_shuffle32x4(v15, v9, 0, 4, 2, 3), v12, 0, 1, 2, 4));
    v18 = v_fmul32x4(v5, v_shuffle32x4(v_shuffle32x4(v16, v9, 0, 4, 2, 3), v8, 0, 1, 2, 4));
    v19 = v_fmul32x4(v5, v_shuffle32x4(v_shuffle32x4(v16, v6, 0, 4, 2, 3), v8, 0, 1, 2, 4));
    v20 = v_fmul32x4(v5, v_shuffle32x4(v_shuffle32x4(v15, v6, 0, 4, 2, 3), v12, 0, 1, 2, 4));
    v21 = (uint32_t)v17;
    v22 = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v13)));
    v23 = (uint32_t)v18;
    v24 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v13)));
    v25 = (uint32_t)v19;
    v26 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v13)));
    v27 = (uint32_t)v20;
    v28 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13)));
    *(uint128_t *)a1 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v26, v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v22, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
    *(uint128_t *)(a1 + 16) = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v26, v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v22, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
    return;
}
