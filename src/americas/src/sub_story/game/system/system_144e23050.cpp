#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e23050.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_144e23100.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e71e0::vf31(struct s_140003340_34 *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144e474c0(&local_48, a2);
    v1 = sub_144e23100(this, local_58, a2->f0x10_32);
    v2 = local_48;
    v3 = *(uint32_u *)&local_58[12];
    v4 = *(uint32_u *)local_58;
    v5 = *(uint32_u *)&local_58[4];
    v6 = *(uint32_u *)&local_58[8];
    v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    return v1;
}
