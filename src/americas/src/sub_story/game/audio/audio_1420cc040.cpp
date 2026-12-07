#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cc040.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_144e23100.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e71e0::vf34(struct s_140003340_34 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144e474c0(&local_48, a2);
    v1 = local_48;
    v2 = sub_144e23100(this, local_58, a2->f0x10_32);
    v3 = *(uint128_t *)local_58;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4))), v1, 0, 1, 2, 7);
    return v2;
}
