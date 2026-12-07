#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141470760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144955270.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void sub_141470760(struct s_141470760_0 *a1, struct s_1414707b0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_11;

    local_11 = 1;
    v1 = sub_1414707b0(a1, a2, &local_11);
    v2 = a1->f0x1c4_32;
    a1->f0x1c4_32 = (((uint8_t)v1 == 0 ? v2 : v2 | 0x400000) & 0xffdfffff) | (-(uint32_t)local_11 & 0x200000);
    return;
}

int8_t sub_1414707b0(struct s_1414707b0_0 *a1, struct s_1414707b0_1 *a2, void *a3)
{
    uint64_t v1, v2, v10, v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    void *v11, *v12, *v16, *v17;
    struct s_1414707b0_33 *v13;
    uint32_t v14, v19;
    uint8_t v15;

    v1 = a1->f0xc8_64;
    *(uint8_t *)a3 = v1 == 0;
    if (v1 == 0) {
        if ((int8_t)a1->f0x1c5_8 < 0) {
            v2 = sub_1448e7080(*(uint64_u *)(a2->f0x3b30_64 + 16));
            v3 = *(uint128_t *)(v2 + 128);
            v4 = *(uint128_t *)(v2 + 96);
            v5 = *(uint128_t *)(v2 + 112);
            *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)(v2 + 80);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3);
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
            v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            *(uint128_t *)((void *)a1 + 256) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
            v11 = (void *)a1 + 224;
            *(uint128_t *)v11 = v_shuffle32x4(v4, *(uint128_u *)v11, 0, 1, 2, 7);
            v12 = (void *)a1 + 240;
            *(uint128_t *)v12 = v_shuffle32x4(v5, *(uint128_u *)v12, 0, 1, 2, 7);
        } else {
            sub_144955270(a2, (void *)a1 + 208);
        }
    }
    v13 = (struct s_1414707b0_33 *)a1->f0x20_64;
    v14 = v13->f0x6c_32;
    if (v13->f0x71_8 != 1) {
        v15 = 1;
        if (v14 == 4) {
            return v15;
        }
    } else {
        v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v17 = (void *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(v16 + ((uint64_t)*(uint8_t *)(v16 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
        v18 = VCALL(v17, 29)(v17);
        v15 = 1;
        if (((v14 != 4) | (uint8_t)v18) == 0) {
            return v15;
        }
    }
    v19 = a1->f0x1c4_32;
    if ((*(uint8_t *)a3 & ((int16_t)v19 < 0)) != 0) {
        return 1;
    }
    VCALL(a1, 29)(a1, (void *)a1 + 192, (v19 & 2) >> 1);
    return 0;
}
