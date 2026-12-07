#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc6e20.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"

void sub_141fc6e20(struct s_141fc6e20_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22,
        v23, v24, v25;
    void *v2;
    uint64_t v17;
    uint8_t local_48[32];

    sub_1454baea0(a1, local_48);
    v1 = *(uint128_t *)(a3 + 48);
    v2 = (void *)a1->f0x10_64;
    v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = (uint32_t)v3;
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a3, v1)));
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_shuffle32x4(v5, v1, 0, 1, 2, 7);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v7));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = *(uint128_t *)(v2 + 128);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    v16 = v_fround_rtz32x4(v_fmul32x4(v15, v8));
    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v19, v19, 1, 3), v_fneg32x4(v18)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(v2 + 112)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    return;
}
