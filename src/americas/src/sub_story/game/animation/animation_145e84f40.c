#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e84f40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"

int8_t sub_145e84f40(void *a1)
{
    struct s_145e84f40_32 *v1, *v2, *v17, *v18, *v24;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint64_t v23;
    uint8_t local_18c[4];
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[64];
    uint64_t local_d8;

    local_d8 = 8;
    sub_1418ca6f0(*(uint64_u *)a1, &local_d8);
    v1 = *(ptr_u *)a1;
    VCALL(v1, 19)(v1, &local_188, 1);
    v2 = *(ptr_u *)a1;
    v3 = local_188;
    VCALL(v2, 17)(v2, local_118);
    v4 = *(uint128_t *)&local_118[16];
    v5 = *(uint128_t *)&local_118[32];
    v6 = *(uint128_t *)&local_118[48];
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_118, v6)));
    v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v13 = v_fround_rtz32x4(v_fmul32x4(v10, v12));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_158 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    if ((uint8_t)sub_1418ca660(&local_d8, &local_158, local_18c) == 0) {
        v17 = *(ptr_u *)a1;
        local_148 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
        sub_1412ee850(v17, &local_148, &local_138, local_128);
        v18 = *(ptr_u *)a1;
        v19 = local_138;
        VCALL(v18, 17)(v18, local_118);
        v20 = *(uint128_t *)&local_118[32];
        v21 = *(uint128_t *)&local_118[16];
        v22 = *(uint128_t *)&local_118[48];
        v23 = (uint64_t)local_168;
    } else {
        v24 = *(ptr_u *)a1;
        v19 = v_fmuladd32x4(*(uint128_t *)(a1 + 16), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), local_188);
        VCALL(v24, 17)(v24, local_118, local_18c);
        v20 = *(uint128_t *)&local_118[32];
        v21 = *(uint128_t *)&local_118[16];
        v22 = *(uint128_t *)&local_118[48];
        v23 = (uint64_t)local_178;
    }
    v25 = v_fmul32x4(v19, v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v20, v21, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v26 = (uint32_t)v25;
    v27 = v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_118, v22)));
    v28 = v_shuffle32x4(v27, v22, 0, 1, 2, 7);
    v29 = v_fround_rtz32x4(v_fmul32x4(v28, v12));
    v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    v31 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v29, u128(0xc2000000c2000000, 0xc2000000c2000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v22), 0, 1, 2, 7);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v23 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    return sub_1418ca660(&local_d8, v23, local_18c);
}
