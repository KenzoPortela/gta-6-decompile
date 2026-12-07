#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"

uint64_t sub_1453b2ce0(void *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = sub_144fde3f0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)a1;
        v3 = v_fmul32x4(v2, v2);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v5, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v6) & v_eq32x4(v6, v6)) != 0), 0)) {
            v7 = rsqrtps(v5);
            *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        }
    }
    return v1;
}
