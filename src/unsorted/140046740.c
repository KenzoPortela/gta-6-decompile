#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140046740.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/140323580.h"
#include "unsorted/144e60790.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1450b7440.h"
#include "unsorted/1451dcff0.h"
#include "unsorted/14520af50.h"
#include "unsorted/1453f7b90.h"
#include "unsorted/145404520.h"
#include "unsorted/1455db8cc.h"

struct s_140046740_0 *sub_140046740(struct s_140046740_0 *a1, struct s_140046740_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    int64_t v1, v22, v67, v86;
    void *v2, *v3, *v4, *v26;
    uint128_t v5, v6, v7, v8, v9, v10, v14, v15, v16, v25, v27, v28, v32, v33, v34, v35, v36, v37, v38,
        v39, v41, v42, v43, v45, v46, v47, v49, v50, v51, v54, v60, v61, v62, v63, v70, v71, v72, v73,
        v76, v77, v79, v80, v81, v82, v89, v90, v91, v92, v95, v96;
    v256_t v11, v12, v13;
    float v17, v23, v24, v40, v44, v48, v52, v53, v55, v56, v59, v64, v65, v66, v68, v69, v74, v75, v78,
        v83, v84, v85, v87, v88, v93, v94;
    uint32_t v18, v19, v31;
    int32_t v20;
    struct s_140046740_34 *v21;
    uint8_t v29, v30, v57, v58;
    uint32_t local_184;
    uint8_t local_180[88];
    uint8_t local_128[64];

    v1 = a6;
    v2 = (void *)a1 + 168;
    a1->f0x0_64 = (uint64_t)a2;
    v3 = (void *)a1 + 392;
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
    v4 = (void *)a1 + 512;
    *(uint64_u *)v4 = 0xff7fffffff7fffff;
    *(uint64_u *)(v4 + 8) = 0xff7fffffff7fffff;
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
    v5 = a2->f0x6f0_32;
    v6 = a2->f0x6d0_32;
    v7 = *(uint128_t *)((void *)a2 + 192);
    v8 = *(uint128_t *)((void *)a2 + 208);
    v9 = *(uint128_t *)&a2->f0xf0_64;
    *(uint128_t *)&local_180[72] = a2->f0x6f4_32;
    *(uint32_u *)&local_180[4] = a2->f0x6d4_32;
    v10 = *(uint128_t *)((void *)a2 + 224);
    a1->f0x10_64 = 0xff7fffff7f7fffff;
    v11 = *(v256_u *)((void *)a2 + 1504);
    *(uint128_t *)&local_128[32] = v10;
    v12 = *(v256_u *)((void *)a2 + 1472);
    *(v256_u *)((void *)a1 + 64) = v11;
    *(v256_u *)((void *)a1 + 32) = v12;
    v13 = *(v256_u *)((void *)a2 + 1568);
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 1536);
    *(v256_u *)((void *)a1 + 128) = v13;
    a1->f0x8_64 = a2->f0xf0_64;
    a1->f0xa4_f32 = a3 * a3;
    sub_140047530(v3, a2);
    a1->f0x210_8 = 0;
    sub_1400479b0(local_128, a2);
    *(uint128_t *)&a1->f0x1f0_32 = *(uint128_t *)local_128;
    *(uint128_t *)v4 = *(uint128_t *)&local_128[16];
    a1->f0x1e8_64 = 0xff7fffff7f7fffff;
    v14 = *(uint128_t *)v4;
    v15 = a1->f0x1f0_32;
    v16 = a1->f0x1f4_32;
    v17 = *(float_u *)&g_1476b41e0;
    v18 = *(uint32_u *)&g_1476b41d8;
    v19 = *(uint32_u *)&g_1476b41dc;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v20 = v18 - 1;
    v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_t *)&local_128[48] = v6;
    v22 = (uint64_t)*(uint32_u *)(g_1476b41f4 + ((uint32_t)((v21->f0x12d8_8 & 6) != 0) << 4)) << 3;
    v23 = *(float_u *)(g_1476b4220 + v22);
    v24 = *(float_u *)(g_1476b4224 + v22);
    v25 = *(uint128_t *)&local_128[32];
    a1->f0x210_8 = (f32_fma(v17, (float)(int32_t)(v19 - 1), v24) >= as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3))) & ((f32_fma(v17, (float)v20, v23) >= as_f32((uint32_t)v14)) & (uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v23), v15) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v24), v16)));
    *(uint128_t *)((void *)a1 + 544) = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v8, 0, v_fmuladd32x4(v7, 0, v9)));
    a1->f0x230_32 = (uint32_t)sub_145404520();
    v26 = (void *)a5;
    v27 = *(uint128_t *)&local_180[72];
    *(uint64_u *)&a1->f0x234_32 = 0x3f800000ff7fffff;
    a1->f0x23c_64 = 0xff7fffff7f7fffff;
    a1->f0x244_64 = 0xff7fffff7f7fffff;
    a1->f0x254_64 = v1;
    *(uint128_u *)((void *)a1 + 604) = *(uint128_u *)v26;
    a1->f0x26c_32 = *(uint32_u *)&local_180[8];
    a1->f0x2f0_32 = 0;
    a1->f0x300_16 = 0;
    *(uint128_t *)&local_180[24] = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_180[56] = v28;
    *(uint128_t *)&local_180[40] = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v28, 4, 1, 2, 3);
    *(uint128_t *)&local_180[8] = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v5, 4, 1, 2, 3);
    v29 = 1;
    for (;;) {
        v30 = v29 & 1;
        if (v30 != 0) {
            v31 = *(uint128_t *)&local_128[48];
        } else {
            v31 = *(uint32_u *)&local_180[4];
        }
        v32 = v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0);
        if (v30 == 0) {
            v33 = *(uint128_t *)&local_180[40];
            v34 = *(uint128_t *)&local_180[24];
            v35 = *(uint128_t *)&local_180[56];
            v36 = *(uint128_t *)&local_180[8];
            v37 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(v33, v34, 0, 4, 2, 3), v35, 0, 1, 2, 4));
            v38 = (uint32_t)v37;
            v39 = v_fmuladd32x4(v25, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v9)));
            v40 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
            v41 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(v36, v34, 0, 4, 2, 3), v5, 0, 1, 2, 4));
            v42 = (uint32_t)v41;
            v43 = v_fmuladd32x4(v25, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v9)));
            v44 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
            v45 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(v33, v27, 0, 4, 2, 3), v35, 0, 1, 2, 4));
            v46 = (uint32_t)v45;
            v47 = v_fmuladd32x4(v25, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v9)));
            v48 = as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2));
            v49 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(v36, v27, 0, 4, 2, 3), v5, 0, 1, 2, 4));
            v50 = (uint32_t)v49;
            v51 = v_fmuladd32x4(v25, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v9)));
            v52 = as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2));
            v53 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(a1->f0x14_f32, v40), v44), v48), v52);
            a1->f0x10_f32 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(a1->f0x10_f32, v40), v44), v48), v52);
            a1->f0x14_f32 = v53;
            v54 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)&a1->f0x1f0_32), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v55 = f32_max_x86(as_f32((uint32_t)v54), as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3))) * a1->f0x268_f32;
            v56 = a1->f0x254_f32;
            a1->f0x24c_f32 = v56 - v55;
            a1->f0x250_f32 = v55 + v56;
            return a1;
        }
        v57 = 1;
        for (;;) {
            v58 = v57 & 1;
            if (v58 != 0) {
                v27 = *(uint128_t *)&local_180[24];
            }
            v59 = a1->f0x14_f32;
            v60 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_180[40], v27, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_180[56], 0, 1, 2, 4));
            v61 = (uint32_t)v60;
            v62 = v_fmuladd32x4(v25, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v9)));
            v63 = v_shuffle32x4(v62, v62, 1, 1, 3, 3);
            v64 = as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2));
            a1->f0x10_f32 = f32_min_x86(a1->f0x10_f32, v64);
            a1->f0x14_f32 = f32_max_x86(v59, v64);
            v65 = *(float_u *)&g_1476b41e0;
            a1->f0x1e8_f32 = f32_min_x86(a1->f0x1e8_f32, v64);
            a1->f0x1ec_f32 = f32_max_x86(a1->f0x1ec_f32, v64);
            if (a1->f0xa0_8 != 1) {
                v66 = 0.0f;
            } else {
                v66 = as_f32((uint32_t)sub_140047380(v2, (uint32_t)v62 + ((uint64_t)(uint32_t)v63 << 32)));
            }
            a1->f0x234_f32 = f32_max_x86(a1->f0x234_f32, v66);
            if (a1->f0x210_8 == 1) {
                *(uint32_u *)local_180 = 0;
                sub_144e60790(v62, v63, local_180, 0, 0, 1, 0);
                v67 = sub_140047220(v2, ((uint64_t)(uint32_t)v63 << 32) | (uint32_t)v62);
                v68 = *(float_u *)local_180;
                v69 = v65 * *(float_u *)((void *)a1 + ((uint64_t)(uint8_t)v67 << 2) + 604);
                v70 = (uint128_t)as_u32(v68 - v69);
                v71 = (uint128_t)as_u32(v69 + v68);
                v72 = a1->f0x23c_64;
                a1->f0x23c_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v72, v71, 0, 4, 2, 3), v_shuffle32x4(v72, v70, 4, 1, 2, 3)), v72, v_shuffle32x4(v70, v71, 0, 4, -1, -1));
                local_184 = 0;
                *(uint128_t *)local_128 = 0;
                sub_144e60830(v62, v63, &local_184, 0, local_128, 1, 0, 0xccbebc20);
                v73 = a1->f0x244_64;
                v74 = as_f32(local_184);
                v75 = f32_fma(as_f32(*(uint32_u *)&local_128[8] & 0x7fffffff), 4.0f * *(float_u *)&g_14abbef4c, v65 * a1->f0x264_f32);
                v76 = (uint128_t)as_u32(v74 - v75);
                v77 = insert128(0x40800000, as_u32(v75 + v74), 0, 32);
                a1->f0x244_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v73, v77, 0, 4, 2, 3), v_shuffle32x4(v73, v76, 4, 1, 2, 3)), v73, v_shuffle32x4(v76, v77, 0, 4, -1, -1));
            }
            v78 = a1->f0x14_f32;
            v79 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_180[8], v27, 0, 4, 2, 3), v5, 0, 1, 2, 4));
            v80 = (uint32_t)v79;
            v81 = v_fmuladd32x4(v25, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v9)));
            v82 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
            v83 = as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2));
            a1->f0x10_f32 = f32_min_x86(a1->f0x10_f32, v83);
            a1->f0x14_f32 = f32_max_x86(v78, v83);
            v84 = *(float_u *)&g_1476b41e0;
            a1->f0x1e8_f32 = f32_min_x86(a1->f0x1e8_f32, v83);
            a1->f0x1ec_f32 = f32_max_x86(a1->f0x1ec_f32, v83);
            if (a1->f0xa0_8 != 1) {
                v85 = 0.0f;
            } else {
                v85 = as_f32((uint32_t)sub_140047380(v2, (uint32_t)v81 + ((uint64_t)(uint32_t)v82 << 32)));
            }
            a1->f0x234_f32 = f32_max_x86(a1->f0x234_f32, v85);
            if (__builtin_expect(!!(a1->f0x210_8 == 1), 0)) {
                *(uint32_u *)local_180 = 0;
                sub_144e60790(v81, v82, local_180, 0, 0, 1, 0);
                v86 = sub_140047220(v2, ((uint64_t)(uint32_t)v82 << 32) | (uint32_t)v81);
                v87 = *(float_u *)local_180;
                v88 = v84 * *(float_u *)((void *)a1 + ((uint64_t)(uint8_t)v86 << 2) + 604);
                v89 = (uint128_t)as_u32(v87 - v88);
                v90 = (uint128_t)as_u32(v88 + v87);
                v91 = a1->f0x23c_64;
                a1->f0x23c_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v91, v90, 0, 4, 2, 3), v_shuffle32x4(v91, v89, 4, 1, 2, 3)), v91, v_shuffle32x4(v89, v90, 0, 4, -1, -1));
                local_184 = 0;
                *(uint128_t *)local_128 = 0;
                sub_144e60830(v81, v82, &local_184, 0, local_128, 1, 0, 0xccbebc20);
                v92 = a1->f0x244_64;
                v93 = as_f32(local_184);
                v94 = f32_fma(as_f32(*(uint32_u *)&local_128[8] & 0x7fffffff), 4.0f * *(float_u *)&g_14abbef4c, v84 * a1->f0x264_f32);
                v95 = (uint128_t)as_u32(v93 - v94);
                v96 = insert128(0x40800000, as_u32(v94 + v93), 0, 32);
                a1->f0x244_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v92, v96, 0, 4, 2, 3), v_shuffle32x4(v92, v95, 4, 1, 2, 3)), v92, v_shuffle32x4(v95, v96, 0, 4, -1, -1));
            }
            v27 = *(uint128_t *)&local_180[72];
            if (v58 == 0) {
                v29 = 0;
                break;
            }
            v57 = 0;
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
            v2 = *(uint32_u *)&g_147ec8848;
            v3 = v1 == v2;
            *(uint32_u *)&g_147ec8848 = v3 ? v1 + 1 : v2;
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
        v6 = *(uint32_u *)&g_147ec8848;
        v7 = v1 == v6;
        *(uint32_u *)&g_147ec8848 = v7 ? v1 + 256 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_147ec8850 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_147ec8850;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_147ec8850;
            } else {
                v11 = *(uint64_u *)&g_147ec8850;
                v12 = v9 == v11;
                *(uint64_u *)&g_147ec8850 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_147ec8850;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_147ec8850, 1, &local_40) != 0) goto L_b16;
            }
            v15 = *(uint64_u *)&g_147ec8850;
            v16 = v14 == v15;
            *(uint64_u *)&g_147ec8850 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b16:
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
            v2 = *(uint32_u *)&g_147ec8848;
            v3 = v1 == v2;
            *(uint32_u *)&g_147ec8848 = v3 ? v1 + 1 : v2;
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
        v9 = *(uint32_u *)&g_147ec8848;
        v10 = v1 == v9;
        *(uint32_u *)&g_147ec8848 = v10 ? v1 + 256 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_147ec8850 >> 7) & 0xffffff;
        v12 = *(uint64_u *)&g_147ec8850;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = *(uint64_u *)&g_147ec8850;
            } else {
                v14 = *(uint64_u *)&g_147ec8850;
                v15 = v12 == v14;
                *(uint64_u *)&g_147ec8850 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b16;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = *(uint64_u *)&g_147ec8850;
        do {
            local_88 = v17;
            for (; v17 <= 4294967295; v17 = local_88) {
                if ((uint8_t)sub_140006180(&g_147ec8850, 1, &local_88) != 0) goto L_b16;
            }
            v18 = *(uint64_u *)&g_147ec8850;
            v19 = v17 == v18;
            *(uint64_u *)&g_147ec8850 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_88 != (uint64_t)v17);
    L_b16:
        v1 = v8;
    }
}

uint128_t sub_140047530(struct s_140047530_0 *a1, struct s_140047530_1 *a2)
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
    return v5;
}

uint64_t sub_140047640(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t xmm2;
    uint64_t v1, v2, v3, v6, v10, v11, v14, v19, v20, v24, v25, v26, v35, v39, v40, v41;
    void *v4, *v15, *v22, *v27, *v31, *v37, *v42, *v47;
    uint32_t v5;
    float v7, v12, v13, v28, v29, v30, v45, v46;
    uint32_t v8, v9, v18, v23, v34, v38, v50;
    uint128_t v16, v17, v21, v32, v33, v36, v48, v49;
    uint16_t v43, v44;

    v1 = (int32_t)sub_1453f7b90();
    if (a1 == 1) {
        v2 = a3;
        v3 = 0;
        do {
            v4 = a2 + (v3 << 3);
            v5 = *(uint32_u *)v4;
            v6 = v1 * 120 + 0x147b99770 + (uint64_t)((uint32_t)v5 & 1) * 56;
            if (*(uint32_u *)(v6 + 48) != 1) {
                v7 = 0.0f;
            } else {
                v8 = *(uint32_u *)(v4 + 4);
                v9 = v5 >> 1;
                v10 = (v9 >> 3) + (v8 >> 3) * (*(uint32_u *)(v6 + 52) >> 3);
                v11 = *(uint64_u *)(v6 + 16) + (v10 << 3);
                v7 = *(float_u *)v11;
                v12 = *(float_u *)(v11 + 4);
                if (v7 != v12) {
                    v13 = (v12 - v7) * 0.003921569f;
                    v7 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)((v9 & 7) + ((v10 << 6) + *(uint64_u *)(v6 + 40) + ((uint64_t)(v8 & 7) << 3))), v13, v7);
                    xmm2 = (uint128_t)as_u32(v13);
                } else {
                    xmm2 = (uint128_t)as_u32(v12);
                }
            }
            *(float_u *)(a4 + (v3 << 2)) = v7;
            v3 = v3 + 1;
        } while (v2 != v3);
        v14 = 0;
        do {
            v15 = a4 + (v14 << 2);
            v16 = *(uint32_u *)v15;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            if ((~v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm2, xmm2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v18 = 0;
            } else {
                v18 = v17;
            }
            *(uint32_u *)v15 = v18;
            v14 = v14 + 1;
        } while (v2 != v14);
    } else {
        v19 = v1 << 6;
        if (a1 != 0) {
            if (*(uint32_u *)(g_147b99908 + v19) != 1) {
                v20 = a3;
                memset(a4, 0, v20 << 2);
                v21 = __clobbered_xmm2;
            } else {
                v20 = a3;
                v22 = *(ptr_u *)(g_147b998e8 + v19);
                v23 = *(uint32_u *)(g_147b9990c + v19) >> 3;
                v24 = 0;
                do {
                    v25 = *(uint64_u *)(a2 + (v24 << 3));
                    v26 = (uint32_t)(v25 >> 35) * v23 + ((uint32_t)v25 >> 3);
                    v27 = v22 + (v26 << 3);
                    v28 = *(float_u *)v27;
                    v29 = *(float_u *)(v27 + 4);
                    if (__builtin_expect(!!(v28 != v29), 0)) {
                        v30 = (v29 - v28) * 1.5259022e-5f;
                        v28 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)((((uint32_t)(v25 >> 32) & 7) << 4) + ((v26 << 7) + *(uint64_u *)(g_147b99900 + v19)) + ((uint64_t)((uint32_t)v25 & 7) << 1)), v30, v28);
                        v21 = (uint128_t)as_u32(v30);
                    } else {
                        v21 = (uint128_t)as_u32(v29);
                    }
                    *(float_u *)(a4 + (v24 << 2)) = v28;
                    v24 = v24 + 1;
                } while (v20 != v24);
            }
            v2 = 0;
            do {
                v31 = a4 + (v2 << 2);
                v32 = *(uint32_u *)v31;
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                if (__builtin_expect(!!((~v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v21, v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                    v34 = 0;
                } else {
                    v34 = v33;
                }
                *(uint32_u *)v31 = v34;
                v2 = v2 + 1;
            } while (v20 != v2);
        } else {
            if (*(uint32_u *)(g_147b996e0 + v19) != 1) {
                v35 = a3;
                memset(a4, 0, v35 << 2);
                v36 = __clobbered_xmm2;
            } else {
                v35 = a3;
                v37 = *(ptr_u *)(g_147b996c0 + v19);
                v38 = *(uint32_u *)(g_147b996e4 + v19) >> 2;
                v39 = 0;
                do {
                    v40 = *(uint64_u *)(a2 + (v39 << 3));
                    v41 = (uint32_t)(v40 >> 34) * v38 + ((uint32_t)v40 >> 2);
                    v42 = v37 + (v41 << 2);
                    v43 = *(uint16_u *)v42;
                    v44 = *(uint16_u *)(v42 + 2);
                    v45 = (float)(int32_t)(uint32_t)v43 * 0.0004882887f;
                    v46 = v45 + -16.0f;
                    if (v43 != v44) {
                        v46 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((uint32_t)v40 & 3) + ((v41 << 4) + *(uint64_u *)(g_147b996d8 + v19) + ((uint64_t)((uint32_t)(v40 >> 32) & 3) << 2))), f32_fma(-(float)(int32_t)(uint32_t)v44, 0.0004882887f, v45) * -0.003921569f, v46);
                    }
                    *(float_u *)(a4 + (v39 << 2)) = v46;
                    v39 = v39 + 1;
                } while (v35 != v39);
                v36 = 0xbb808081;
            }
            v2 = 0;
            do {
                v47 = a4 + (v2 << 2);
                v48 = *(uint32_u *)v47;
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                if ((~v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v36, v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v50 = 0;
                } else {
                    v50 = v49;
                }
                *(uint32_u *)v47 = v50;
                v2 = v2 + 1;
            } while (v35 != v2);
        }
    }
    return v2;
}

uint128_t sub_1400479b0(void *a1, struct s_1400479b0_1 *a2)
{
    float v1, v2, v3, v7;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;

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
    v29 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v26, v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v22, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
    *(uint128_t *)a1 = v29;
    *(uint128_t *)(a1 + 16) = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v26, v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v22, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
    return v29;
}
