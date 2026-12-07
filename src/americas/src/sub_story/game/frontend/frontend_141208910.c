#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141208910.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208a90.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"

uint64_t sub_141208910(struct s_141208910_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = (uint32_t)a2;
    *(v256_u *)local_98 = *(v256_u *)a3;
    v2 = (uint32_t)*(uint16_u *)(a1->f0x0_64 + v1 * 12 + 38) & 0x7ff;
    if (v2 != 2047) {
        sub_14525b7d0(a1, v2, local_78, a4);
        v3 = *(uint128_t *)local_78;
        v4 = *(uint128_t *)&local_78[32];
        v5 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
        v6 = rcpps(v4);
        v7 = v_fsub32x4(*(uint128_t *)&local_98[16], *(uint128_u *)&local_78[16]);
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = *(uint128_t *)local_98;
        v10 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v12 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v8));
        v13 = v_fadd32x4(v12, v12);
        v14 = v_shuffle32x4(v10, v9, 0, 5, 2, 7);
        v15 = *(uint32_u *)&local_78[12];
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(uint32_u *)local_78;
        v18 = v_shuffle32x4(v10, v9, 4, 1, 2, 7);
        v19 = *(uint32_u *)&local_78[4];
        v20 = *(uint32_u *)&local_78[8];
        *(uint128_t *)local_98 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v9, v10, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v9, v16))))));
        *(uint128_t *)&local_98[16] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v16, v13, v7), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v8))), v_fcmp_une32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6));
        a2 = v1;
    }
    return sub_141208a90(a1, a2, local_98);
}
