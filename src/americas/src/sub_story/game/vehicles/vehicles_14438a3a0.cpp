#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a3a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/camera/camera_1452a16c0.h"

uint64_t class_1465ea470::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(uint32_u *)sub_144e46d50(a3);
    v2 = sub_1452a16c0(((struct class_1465e71e0 *)(this)), local_78, v1);
    v3 = *(uint128_t *)local_78;
    v4 = *(uint128_t *)&local_78[32];
    v5 = *(uint128_t *)&local_78[16];
    v6 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
    v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v6;
    local_88 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    sub_144e469e0(a3, &local_88);
    return v2;
}
