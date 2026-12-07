#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144384f60.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e9810::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    v3 = sub_144e47a20(this, local_48, *(uint32_u *)v1);
    v4 = v_fsub32x4(v2, *(uint128_u *)&local_48[16]);
    v5 = *(uint128_t *)local_48;
    v6 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_48[12];
    local_58 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    sub_144e469e0(a3, &local_58);
    return v3;
}
