#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f69e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/peds/peds_141041f30.h"

int8_t sub_1440f69e0(struct s_141041f30_0 *a1, struct s_141041f30_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;
    uint64_t v24;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    VCALL(a4, 70)(a4, local_a8);
    v1 = *(uint32_u *)local_a8;
    v2 = *(uint128_t *)(a4 + 64);
    v3 = *(uint128_t *)(a4 + 112);
    v4 = *(uint32_u *)&local_a8[4];
    v5 = *(uint128_t *)(a4 + 80);
    v6 = *(uint128_t *)(a4 + 96);
    v7 = *(uint32_u *)&local_a8[8];
    v8 = *(uint128_t *)&local_a8[16];
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v3)));
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v12 = v_shuffle32x4(v10, v3, 0, 1, 2, 7);
    v13 = v_fround_rtz32x4(v_fmul32x4(v11, v12));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_b8 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    if ((uint8_t)sub_141041f30(a1, a2, a3, &local_b8, 1) != 0) {
        v17 = (uint32_t)v8;
        v18 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v6, v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v5, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v2, v3)));
        v19 = v_shuffle32x4(v18, v3, 0, 1, 2, 7);
        v20 = v_fround_rtz32x4(v_fmul32x4(v11, v19));
        v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v20, u128(0xc2000000c2000000, 0xc2000000c2000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v3), 0, 1, 2, 7);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        v24 = sub_141041f30(a1, a2, a3, &local_c8, 1);
        if ((uint8_t)v24 != 0) {
            return 1;
        }
    }
    return 0;
}
