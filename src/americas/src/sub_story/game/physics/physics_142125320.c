#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142125320.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1405e17c0.h"

void sub_142125320(struct s_142125320_0 *a1, struct s_142125320_1 *a2, struct s_142125320_2 *a3)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9;

    v1 = a3->f0x4_32;
    if (v1 == a3->f0x0_32) {
        return;
    }
    v2 = a1->f0x18_32;
    v3 = a2->f0x10_32;
    v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 144));
    if (__builtin_expect(!!((uint8_t)sub_1405e17c0(v3 != v2, (void *)a1 + 72) != 0), 0)) {
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        if (v3 != v2) {
            v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        a3->f0x4_32 = v1 + 1;
        *(uint128_t *)((void *)a3 + ((uint64_t)v1 << 4) + 16) = v9;
    }
    return;
}
