#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f3710.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/physics/physics_145260950.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd270.h"
#include "americas/src/sub_story/game/task/ai_1453d8ff0.h"

void sub_1404f3710(struct s_1404f3710_0 *a1, struct s_1453d8ff0_1 *a2, struct s_1404f3710_2 *a3, struct s_144f64640_0 *a4)
{
    uint128_t xmm4;
    struct s_144e3f530_1 *v1;
    uint128_t v2, v4, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    void *v3;
    uint8_t v5, v24;
    uint64_t v7, v10;
    int16_t v27;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[64];

    if (__builtin_expect(!!((a1->f0x5fb_8 & 0x10) != 0), 0)) {
        sub_1453d8ff0(a1, a2);
        xmm4 = __clobbered_xmm4;
    }
    v1 = (struct s_144e3f530_1 *)class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56));
    sub_144e3f530(local_e8, v1, a3->f0x18_64);
    *(v256_u *)local_108 = *(v256_u *)&g_14614f7a0;
    sub_140276e60(local_e8, 0x70977dd5, 0x70d27729, 0, local_108, 1);
    v2 = *(uint128_t *)local_108;
    if ((~v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm4, xmm4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_144e3f340(local_e8);
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_108[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        sub_144e3f340(local_e8);
        return;
    }
    v3 = (void *)a1 + 1664;
    v4 = *(uint128_t *)v3;
    v5 = a1->f0x5f6_8;
    v6 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((v_fcmp_une32x4(v4, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v7 = a1->f0x40_64 + 144;
        v4 = *(uint128_t *)v7;
        if ((v_fcmp_une32x4(v4, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)((void *)v7 + 8) = 0x3f80000000000000;
        } else {
            v4 = *(uint128_t *)((void *)a2 + ((uint32_t)v5 << 5) + 32);
        }
        *(uint128_t *)v3 = v4;
    }
    v8 = (uint32_t)v4;
    v9 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v10 = (uint64_t)a2 + ((uint32_t)v5 << 5) + 32;
    v11 = *(uint128_t *)v10;
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)v3 = v11;
    v13 = v_shuffle32x4(v12, v11, 0, 5, 2, 7);
    v14 = v_shuffle32x4(v12, v11, 4, 1, 2, 7);
    v15 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v16 = (uint32_t)v6;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6)), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v11, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v11))))));
    v20 = v_shuffle32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, 1, 2, 7);
    v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v21, v20, 0, 5, 2, 7);
    v23 = v_shuffle32x4(v21, v20, 4, 1, 2, 7);
    local_118 = v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v18, v_shuffle64x2(v20, v21, 1, 2), v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v9, v20))));
    sub_1404f3b40(a1, a2, &local_118);
    local_138 = u128(0x3f80000000000000, 0x0);
    v24 = a1->f0x5f8_8;
    if (v24 != 0) {
        sub_145261160(v24, a3, *(uint16_u *)((void *)a1 + ((uint64_t)v24 << 1) + 2564), &local_138);
        v25 = u128(0x3f80000000000000, 0x0);
        v26 = local_138;
    } else {
        local_148 = u128(0x3f80000000000000, 0x0);
        v27 = *(uint16_u *)((void *)a1 + ((uint64_t)v5 << 1) + 2564);
        if (v27 == 0xffff) {
            v28 = u128(0x3f80000000000000, 0x0);
        } else {
            sub_145261160(v5, a4, v27, &local_148);
            v28 = local_148;
        }
        v29 = *(uint128_t *)v10;
        v30 = (uint32_t)v28;
        v31 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_shuffle32x4(v31, v29, 0, 5, 2, 7);
        v33 = v_shuffle32x4(v31, v29, 4, 1, 2, 7);
        v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6)), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle64x2(v29, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v29))))));
        v26 = u128(0x3f80000000000000, 0x0);
    }
    v34 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v34, v25, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v34, v25, 4, 1, 2, 7);
    v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v15, v_fmuladd32x4(v_shuffle64x2(v25, v34, 1, 2), v18, v_fmuladd32x4(v_shuffle32x4(v35, v35, 3, 2, 5, 4), v17, v_fmul32x4(v9, v25))));
    v38 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(v38, v26, 0, 5, 2, 7);
    v40 = (uint32_t)v37;
    v41 = v_shuffle32x4(v38, v26, 4, 1, 2, 7);
    local_128 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle64x2(v26, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v26, v_shuffle32x4(v37, v37, 3, 3, 7, 7)))));
    sub_1452dd270(a1, a3, a4, &local_128);
    sub_144e3f340(local_e8);
    return;
}

void sub_1404f3b40(struct s_1404f3b40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    void *v2, *v7;
    uint64_t v3;
    uint8_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1->f0xa60_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 + 32;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint8_t *)((void *)a1 + v3 + 2660);
        if (v5 != 4) {
            v6 = *(uint128_t *)a3;
            v7 = v2 + ((uint32_t)v5 << 5);
            v8 = *(uint32_u *)(v7 + 12);
            v9 = *(uint32_u *)v7;
            v10 = *(uint32_u *)(v7 + 4);
            v11 = *(uint32_u *)(v7 + 8);
            v12 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = v_shuffle32x4(v12, v6, 0, 5, 2, 7);
            v14 = v_shuffle32x4(v12, v6, 4, 1, 2, 7);
            *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v6, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v6))));
            v4 = a1->f0xa60_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
