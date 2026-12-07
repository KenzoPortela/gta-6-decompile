#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cb0d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void sub_1420cb0d0(void *a1, void *a2)
{
    void *v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 24);
    v2 = VCALL(v1, 26)(v1);
    v3 = *(uint128_t *)(sub_1400e0260(*(uint64_u *)a1) + 16);
    if (__builtin_expect(!!((uint32_t)v2 != 3), 0)) {
        local_38 = v3;
        sub_144e46d90(&local_38, &local_28);
        v4 = local_28;
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    } else {
        local_48 = v3;
        sub_144e46d90(&local_48, a2);
    }
    return;
}
