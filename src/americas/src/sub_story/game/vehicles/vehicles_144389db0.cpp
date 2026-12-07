#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144389db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea210::vf33(void *a2, struct s_1400f5270_32 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = this->sub_144e47570(local_48, *(uint32_u *)sub_144e46d50(a3));
    v3 = *(uint128_t *)local_48;
    v4 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_48[12];
    local_38 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    sub_144e469e0(a3, &local_38);
    return v2;
}
