#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c64e70.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65070.h"

int8_t sub_140c64e70(struct s_140c64e70_0 *a1, struct s_140c64e70_1 *a2)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v27, v28, v29;
    struct s_140c64e70_33 *v2;
    float v5, v26;
    uint64_t v15, v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(uint128_t *)((void *)a2 + 128);
    v2 = *(ptr_u *)(a2->f0x8_64 + 32);
    v3 = v2->f0x40_32;
    v4 = v2->f0x48_32;
    v5 = v2->f0x14_f32;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v2->f0x44_32;
    v8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1))));
    if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
        v9 = a1->f0x10c8_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)((void *)a1 + 112);
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.5f);
        v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96));
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v10) + v5);
        local_a8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        local_98 = v8;
        local_b8 = v13;
        local_c8 = v_fmuladd32x4(v10, v11, v13);
        v15 = sub_1404c1650(&local_98, &local_a8, &local_b8, &local_c8);
    } else {
        v16 = *(uint128_t *)((void *)a1 + 112);
        local_88 = *(uint128_t *)((void *)a1 + 96);
        local_d8 = v16;
        ((void (*)(FD_ANYARGS))sub_140c65070)(local_78, &local_88, &local_d8,   &v17);
        v18 = v_fsub32x4(v8, *(uint128_u *)&local_78[48]);
        v19 = *(uint128_t *)local_78;
        v20 = *(uint128_t *)&local_78[32];
        v21 = *(uint128_t *)&local_78[16];
        v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v24 = (uint32_t)v18;
        v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
        v26 = v5 + a1->f0x10c8_f32;
        v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = (uint128_t)as_u32(v26 * v26);
        v15 = (v17 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return v15;
}
