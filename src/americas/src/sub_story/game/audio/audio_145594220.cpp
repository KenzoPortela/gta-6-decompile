#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145594220.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_144e23100.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e71e0::vf35(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    sub_144e46d60(&local_38, &local_58);
    v1 = *(uint32_u *)sub_144e46d50(a2);
    v2 = sub_144e23100(this, local_48, v1);
    v3 = local_38;
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v5));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    return v2;
}
