#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440a9ac0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"

uint64_t sub_1440a9ac0(struct s_1440a9ac0_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    v256_t v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = *(v256_u *)a3;
    v2 = (uint32_t)a2;
    *(v256_u *)&local_b8[16] = *(v256_u *)(a3 + 16);
    *(v256_u *)local_b8 = v1;
    v3 = (uint32_t)*(uint16_u *)(a1->f0x0_64 + v2 * 12 + 38) & 0x7ff;
    if (v3 != 2047) {
        sub_14525b7d0(a1, v3, local_88, a4);
        v4 = *(uint128_t *)local_88;
        v5 = *(uint128_t *)&local_88[32];
        v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v7 = rcpps(v5);
        v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v9 = *(uint128_t *)local_b8;
        v10 = v_fcmp_une32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7);
        v11 = v_fmul32x4(v10, *(uint128_u *)&local_b8[32]);
        v12 = v_fsub32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)&local_88[16]);
        v13 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v8));
        v16 = v_fadd32x4(v15, v15);
        v17 = v_shuffle32x4(v13, v9, 0, 5, 2, 7);
        v18 = *(uint32_u *)&local_88[12];
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint32_u *)local_88;
        v21 = v_shuffle32x4(v13, v9, 4, 1, 2, 7);
        v22 = *(uint32_u *)&local_88[4];
        v23 = *(uint32_u *)&local_88[8];
        *(uint128_t *)local_b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle64x2(v9, v13, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v9, v19))))));
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v19, v16, v12), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v8))), v10);
        *(uint128_t *)&local_b8[32] = v11;
        a2 = v2;
    }
    return sub_144e730b0(a1, a2, local_b8);
}
