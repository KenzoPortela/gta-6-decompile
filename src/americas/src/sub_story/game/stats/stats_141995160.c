#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141995160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_141995160(struct s_141995160_0 *a1)
{
    struct s_141995160_32 *v1;
    void *v2;
    struct s_141995160_33 *v3;
    struct s_141995160_34 *v4;
    struct s_141995160_35 *v5;
    float v6, v28, v36, v37, v38, v43, v52, v62;
    uint32_t v7, v11, v60, v61, v64;
    uint64_t v8, v59;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v29,
        v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v53,
        v55, v56, v63;
    struct s_141995160_36 *v22;
    v256_t v54;
    uint8_t v57;
    struct s_141995160_37 *v58;
    uint8_t local_2f8[80];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[64];
    uint8_t local_238[64];
    uint8_t local_1f8[64];
    uint8_t local_1b8[64];
    uint8_t local_178[44];
    uint8_t local_148[112];

    v1 = (struct s_141995160_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_141995160_33 *)a1->f0x18_64;
    v4 = (struct s_141995160_34 *)a1->f0x20_64;
    v5 = (struct s_141995160_35 *)sub_144e63d10(v1->f0x9c_32);
    v6 = v3->f0x84_f32;
    if (a1->f0x68_f32 > v6 * v6) {
        return;
    }
    v7 = v3->f0x80_32;
    if (v7 == 0) {
        return;
    }
    v8 = (int32_t)a1->f0x64_32;
    v9 = *(uint128_t *)((void *)a1 + 48);
    v10 = *(uint128_t *)((void *)a1 + 80);
    v11 = *(uint128_u *)((void *)a1 + 108);
    *(uint32_u *)&local_2f8[52] = v7;
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[56] = v8;
    *(uint32_u *)local_278 = 0x3f800000;
    *(uint32_u *)&local_278[20] = 0x3f800000;
    *(uint32_u *)local_238 = 0x3f800000;
    *(uint32_u *)&local_238[20] = 0x3f800000;
    *(uint32_u *)&local_278[40] = 0x3f800000;
    *(uint32_u *)&local_238[40] = 0x3f800000;
    sub_140057c80(local_278, v1, v4->f0x0_32, 0, 0);
    sub_140057c80(local_238, v1, v4->f0x4_32, 0, 0);
    if (v4->f0x0_32 == v4->f0x4_32) {
        v12 = *(uint128_t *)&local_278[16];
    } else {
        v13 = v_fsub32x4(*(uint128_t *)&local_238[48], *(uint128_u *)&local_278[48]);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
    }
    if (v5 == NULL) {
        v18 = 0;
    } else {
        v19 = *(uint128_t *)((void *)v1 + 64);
        v20 = *(uint128_t *)((void *)v1 + 96);
        v21 = *(uint128_t *)((void *)v1 + 80);
        v22 = (struct s_141995160_36 *)v5->f0x928_64;
        v23 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v25 = v5->f0x634_32;
        v26 = v5->f0x630_32;
        v27 = v5->f0x638_32;
        *(uint128_t *)&local_2f8[64] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v24, 0, 4, 1, 5))));
        if (v22 == NULL) {
            v18 = 0;
        } else {
            v28 = *(float_u *)(local_2f8 + ((uint64_t)v22->f0x60_32 << 2) + 64);
            v29 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
            v18 = insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), v28)), 0, 32);
        }
    }
    v30 = v11;
    v31 = v_fmul32x4(v9, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
    v32 = v_fsub32x4(v31, v10);
    if (v3->f0xbc_8 == 0) {
        v12 = v32;
    }
    v33 = v_shuffle32x4(v32, 0, 0, 1, 6, 3);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    if (!(v3->f0x8c_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36))) || (v38 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)), !(v3->f0x88_f32 > f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38))) || !(v3->f0x90_f32 > as_f32((uint32_t)v18))) {
        v39 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
        v40 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = as_f32(rsqrtss((uint32_t)v42));
        v44 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * as_f32((uint32_t)v42), 0.5f), v43, v43) * as_f32((uint32_t)v42)), 0, 32);
        v45 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = as_f32(rsqrtss((uint32_t)v51));
        v53 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v51)), 0, 32) & insert128(v51, as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * as_f32((uint32_t)v51), 0.5f), v52, v52) * as_f32((uint32_t)v51)), 0, 32);
        local_288 = u128(0x3f800000, 0x0);
        local_298 = *(uint128_t *)(v2 + 16);
        local_2a8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v39), 0x3f800000);
        sub_1410ccec0(local_1b8, &local_298, &local_2a8, &local_288);
        v54 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)&local_1f8[16] = *(v256_u *)((void *)v1 + 80);
        *(v256_u *)local_1f8 = v54;
        v55 = *(uint128_t *)((void *)v1 + 112);
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
        sub_14095b370(local_148, local_1f8, local_1b8);
        v57 = v1->f0x30_8;
        v58 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v57 << 3));
        v59 = *(uint64_u *)&local_2f8[56] + 3;
        v60 = (uint32_t)(((uint64_t)v1 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
        v61 = *(uint32_u *)&local_2f8[52];
        *(uint32_u *)local_178 = (((uint32_t)v57 & 0x1f) << 17) | v60 | ((*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v60 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_178[4] = 0;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[16] = v59;
        *(uint32_u *)&local_178[24] = v61;
        *(ptr_u *)&local_178[32] = v1;
        *(uint32_u *)&local_178[40] = 0xffffffff;
        *(uint128_t *)&local_148[64] = v31;
        v62 = v3->f0x4_f32;
        *(uint32_u *)&local_148[80] = (uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62));
        *(uint32_u *)&local_148[84] = a1->f0x7c_32;
        v63 = sub_144e8f130(v44, v3->f0x94_32, v3->f0x98_32);
        *(uint32_u *)&local_148[88] = v63;
        *(uint32_u *)&local_148[92] = (uint32_t)sub_144e8f130(v63, v3->f0x9c_32, v3->f0xa0_32);
        *(uint32_u *)&local_148[96] = (uint32_t)sub_144e8f130(v63, v3->f0xa4_32, v3->f0xa8_32);
        *(uint32_u *)&local_148[100] = (uint32_t)sub_144e8f130(v18, v3->f0xac_32, v3->f0xb0_32);
        *(uint32_u *)&local_148[104] = (uint32_t)sub_144e8f130(v53, v3->f0xb4_32, v3->f0xb8_32);
        if (v4->f0x8_32 == 4) {
            v64 = 0x3f800000;
        } else {
            v64 = 0;
        }
        *(uint32_u *)&local_148[108] = v64;
        sub_1419957b0(local_178);
    }
    return;
}

void sub_1419957b0(struct s_1419957b0_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        *(uint128_t *)((void *)v2 + 720) = *(uint128_t *)((void *)a1 + 112);
        sub_144e90390(v2, 0xc052dea7, a1->f0x80_32);
        sub_144e90390(v2, 0xfac631ad, a1->f0x84_32);
        sub_144e90390(v2, 0xf997622b, a1->f0x88_32);
        sub_144e90390(v2, 0x94dbbfa6, a1->f0x8c_32);
        sub_144e90390(v2, 0xd6b2c7cf, a1->f0x90_32);
        sub_144e90390(v2, 0xcb2448c6, a1->f0x94_32);
        sub_144e90390(v2, 0x110935eb, a1->f0x9c_32);
        sub_144e90390(v2, 0xc1200430, a1->f0x98_32);
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
