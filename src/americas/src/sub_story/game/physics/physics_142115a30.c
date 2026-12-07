#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115a30.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/audio/audio_140b27800.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"

void sub_142115a30(struct s_142115a30_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v10;
    uint128_t v2, v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16;
    uint64_t v9;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_f8[96];

    v1 = (void *)a5;
    v2 = *(uint128_t *)a6;
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_178 = *(uint128_t *)a3;
    local_188 = *(uint128_t *)a2;
    *(uint128_t *)local_158 = *(uint128_t *)a1;
    v4 = (void *)a1 + 48;
    v5 = *(uint128_t *)v4;
    v6 = v_shuffle32x4(0, *(uint128_u *)&a1->f0x10_64, 4, 5, 6, 3);
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v5));
    v8 = v_shuffle32x4(0, *(uint128_u *)&a1->f0x20_64, 4, 5, 6, 3);
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    *(uint128_t *)&local_158[16] = v6;
    *(uint128_t *)&local_158[32] = v8;
    sub_145431f90(local_f8, local_158, &local_188, &local_178);
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[32] = 0;
    *(uint64_u *)&local_158[40] = 0x3f800000;
    *(uint128_t *)&local_158[48] = 0;
    local_168 = v2;
    v10 = v1 + ((uint32_t)((uint64_t)a4 * 3) << 5);
    sub_140237bc0(&local_168, local_f8, v10, local_158);
    v11 = *(uint128_t *)&local_f8[64];
    v12 = *(uint128_t *)&local_f8[80];
    *(uint32_u *)&local_158[28] = 0;
    *(uint32_u *)&local_158[44] = 0;
    v13 = v_fsub32x4(*(uint128_t *)(v10 + 80), v12);
    v14 = v_fmuladd32x4(v2, v_fsub32x4(*(uint128_t *)(v10 + 64), v11), v11);
    v15 = *(uint128_t *)&local_158[48];
    a1->f0x10_64 = *(uint64_u *)&local_158[16];
    a1->f0x18_32 = *(uint32_u *)&local_158[24];
    a1->f0x1c_32 = *(uint32_u *)&local_158[28];
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    a1->f0x20_64 = *(uint64_u *)&local_158[32];
    a1->f0x28_32 = *(uint32_u *)&local_158[40];
    a1->f0x2c_32 = *(uint32_u *)&local_158[44];
    *(v256_u *)a1 = *(v256_u *)local_158;
    *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    *(uint128_t *)a2 = v14;
    *(uint128_t *)a3 = v_fmuladd32x4(v2, v13, v12);
    return;
}
