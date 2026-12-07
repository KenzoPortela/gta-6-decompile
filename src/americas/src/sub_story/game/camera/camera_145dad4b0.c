#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145dad4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_145dad4b0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_145dad4b0_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;

    v1 = (struct s_145dad4b0_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            sub_1457f34b0(v1);
            v2 = *(uint128_t *)a2;
            v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
            v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
            *(uint128_t *)((void *)v1 + 80) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
            if (a3 != 0) {
                v1->f0xc4_8 = v1->f0xc4_8 | 4;
            }
        }
    }
    return;
}
