#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143643260.h"
#include "americas/src/sub_story/game/text/text_1436431f0.h"
#include "americas/src/sub_story/game/audio/audio_144381460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146483db0::vf1()
{
    uint128_t v1, v3, v4;
    void *v2;
    uint64_t v5;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0) {
        v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v2 = (void *)sub_144f97130(8);
        if (v2 != NULL) {
            v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
            v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
            local_28 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
            sub_144381460(v2, &local_28);
            return (uint64_t)v2;
        }
    }
    return 0;
}
