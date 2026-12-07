#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"

uint128_t sub_140a00000(uint32_t a1)
{
    uint64_t v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10;
    struct s_140a00000_32 *v11;
    uint32_t v12;
    uint128_t local_18;

    v1 = sub_145418fa0(a1, 1);
    if (v1 != 0) {
        v2 = *(uint128_t *)(v1 + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
        v8 = v_fmul32x4(v7, v2);
        return atan2f(v_fmuladd32x4(v_fneg32x4(v2), v7, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    }
    v9 = sub_144d9f7c0(a1);
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (struct s_140a00000_32 *)sub_144ecfea0(v9);
        v12 = v11->f0x10_32;
        local_18 = *(uint128_t *)v11;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v12, 1,   &v10);
    }
    return v10;
}
