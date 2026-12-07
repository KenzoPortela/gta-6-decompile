#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14487acb0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/physics/physics_14487b020.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_14487acb0(struct s_14487acb0_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v5, *v29;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    v256_t v3, v4;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (void *)a1 + 304;
    if ((uint8_t)sub_14487b020(v1, __noarg, __noarg, a4) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(a2 + 16) = 0;
        *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v3 = *(v256_u *)v1;
        v4 = *(v256_u *)((void *)a1 + 320);
        *(v256_u *)(a2 + 16) = v4;
        *(v256_u *)a2 = v3;
        v2 = trunc128_256(v4);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1, v2)   == 0) {
        sub_1450fcbe0(a1->f0x48_64, local_78);
        v5 = a2 + 16;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)&local_78[32];
        v8 = *(uint128_t *)local_78;
        v9 = *(uint128_t *)&local_78[16];
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6), v7);
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
        v14 = v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12));
        v15 = v_fadd32x4(v14, v14);
        v16 = *(uint32_u *)&local_78[12];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        local_88 = v9;
        v18 = *(uint32_u *)local_78;
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = *(uint32_u *)&local_78[4];
        v21 = *(uint32_u *)&local_78[8];
        v22 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v17, v15, v_fadd32x4(v11, v9)), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12))), local_88, 0, 1, 2, 7);
        v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v22));
        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22), 0, 1, 2, 7);
        v25 = *(uint128_t *)a2;
        v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_shuffle32x4(v26, v25, 0, 5, 2, 7);
        v28 = v_shuffle32x4(v26, v25, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle64x2(v25, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fmul32x4(v25, v17))));
        v29 = a2 + 32;
        *(uint128_t *)v29 = v_fmul32x4(v7, *(uint128_u *)v29);
    }
    return;
}
