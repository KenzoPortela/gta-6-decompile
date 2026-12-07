#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458dacc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf1fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1458dacc0(struct s_1458dacc0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    uint64_t rbp;
    uint32_t v1, v4, v7, v16;
    uint64_t v2;
    bool v3;
    uint8_t v5;
    struct s_1458dacc0_32 *v6;
    struct s_1458dacc0_33 *v8;
    uint128_t v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v34, v35;
    void *v14, *v15;
    v256_t v33;
    uint8_t local_171;
    uint8_t local_170[24];
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = *(uint32_u *)sub_141bf1fe0(a2);
    v2 = (int32_t)(a4 + 78);
    v3 = a1 == NULL;
    if (v3) {
        v4 = 0x1ffff;
    } else {
        v5 = a1->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_170 = v4;
    *(uint32_u *)&local_170[4] = 0;
    *(ptr_u *)&local_170[8] = a1;
    *(uint64_u *)&local_170[16] = v2;
    v8 = (struct s_1458dacc0_33 *)sub_140058310(local_170, v1, &local_171, 0, 0, 0);
    if (v8 == NULL) {
        return;
    }
    v9 = a11;
    v10 = a10;
    v11 = a9;
    v12 = a8;
    v13 = a7;
    v14 = (void *)a6;
    v15 = (void *)a5;
    if ((*(uint8_t *)(v8->f0x0_64 + 85) & 2) == 0) {
        v16 = (rbp & 0xffffffffffff0000) | 0xffff;
    } else {
        v16 = (uint32_t)sub_14095b900(a12);
    }
    v8->f0x388_8 = (a4 & 0xfffffffd) == 0;
    v17 = *(uint128_t *)v14;
    v18 = *(uint128_t *)v15;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_fcmp_ole32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v17);
    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    *(uint128_t *)local_d8 = v27;
    v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    *(uint128_t *)&local_d8[32] = v17;
    *(uint128_t *)&local_d8[48] = *(uint128_t *)a3;
    v33 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_158[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_158 = v33;
    v34 = *(uint128_t *)((void *)a1 + 112);
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
    sub_14095b370(local_118, local_158, local_d8);
    sub_140b6c670(v8, local_118);
    sub_144e90590(v8, a1, 0xffffffff, 0, 0);
    sub_144e90390(v8, 0xbca972d6, v13);
    sub_144e90390(v8, 0xf997622b, v12);
    sub_144e90390(v8, 0xc052dea7, v11);
    sub_144e90390(v8, 0x34df9828, v10);
    sub_144e90390(v8, 0xa53f2e56, v9);
    if ((*(uint8_t *)(v8->f0x0_64 + 85) & 2) != 0) {
        sub_14095b8a0(v8, v16);
    }
    v8->f0x370_32 = 0x3f800000;
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1 || v3) {
        v8->f0x3bc_8 = v8->f0x3bc_8 | 0x10;
    }
    if (local_171 == 1) {
        sub_140b6c9d0(v8);
    }
    return;
}
