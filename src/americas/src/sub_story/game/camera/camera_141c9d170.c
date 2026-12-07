#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c9d170.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void *sub_141c9d170(struct s_141c9d170_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = local_40;
        }
    }
    local_38 = *(uint128_u *)(v1 + 8);
    sub_141c9d220(v3 + 8, &local_28, &local_38);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_141c9d220(struct s_141c9d220_0 *a1, void *a2, void *a3)
{
    struct s_141c9d220_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint32_t v3;
    struct s_144e40a00_0 *v31;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[24];

    v1 = (struct s_141c9d220_32 *)a1->f0x98_64;
    v2 = *(uint128_t *)a3;
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            v4 = (uint32_t)v2;
            *(uint64_u *)&local_40[8] = 0x10001;
            *(uint64_u *)local_40 = 0x3f8000003f800000;
            *(uint64_u *)&local_40[16] = 0;
            v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v6 = *(uint128_t *)((void *)v1 + 112);
            v7 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v6)));
            v8 = v_shuffle32x4(v7, v6, 0, 1, 2, 7);
            v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v8));
            v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            v11 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6), 0, 1, 2, 7);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_68 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            sub_14514eb50(local_98, &local_68, local_40);
            goto L_141c9d32c;
        }
    }
    v13 = (uint32_t)v2;
    *(uint64_u *)&local_58[8] = 0x10001;
    *(uint64_u *)local_58 = 0x3f8000003f800000;
    *(uint64_u *)&local_58[16] = 0;
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = *(uint128_t *)((void *)v1 + 112);
    v16 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v15)));
    v17 = v_shuffle32x4(v16, v15, 0, 1, 2, 7);
    v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v17));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    sub_144f9e2b0(local_98, &local_78, local_58);
L_141c9d32c:
    v22 = *(uint128_t *)((void *)v1 + 64);
    v23 = *(uint128_t *)((void *)v1 + 96);
    v24 = *(uint128_t *)((void *)v1 + 80);
    v25 = *(uint32_u *)&local_98[8];
    v26 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
    v28 = *(uint32_u *)&local_98[4];
    v29 = *(uint32_u *)local_98;
    v30 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)a2 = v30;
    v31 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x98_64 + 156));
    if (v31 != NULL) {
        sub_144e40a00(v31, &local_88);
        *(uint128_t *)a2 = v_fsub32x4(v30, local_88);
    }
    return;
}
