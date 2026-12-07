#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2a50.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_1452b2b50.h"

void sub_1452b2a50(struct s_1452b2a50_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (uint32_t)*(uint16_u *)(a1->f0x0_64 + (uint64_t)a2 * 12 + 38) & 0x7ff;
    if (v1 == 2047) {
        v2 = *(uint128_t *)a3;
    } else {
        sub_145090a20(a1, local_48, v1);
        v3 = *(uint128_t *)a3;
        v4 = *(uint32_u *)&local_48[12];
        v5 = *(uint32_u *)local_48;
        v6 = *(uint32_u *)&local_48[4];
        v7 = *(uint32_u *)&local_48[8];
        v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
        v10 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))))));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    }
    local_58 = v2;
    sub_1452b2b50(a1, a2, &local_58);
    return;
}
