#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419ec40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/peds/peds_14364b010.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_1465b0f60::vf16()
{
    struct s_14419ec40_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12;
    struct s_14419ec40_33 *v5;
    uint32_t v13;
    uint128_t local_48;

    v1 = (struct s_14419ec40_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x30_64 == 0) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 1;
    }
    v2 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v1->f0x9c_32, 28);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e40a00(v2, &local_48);
        v3 = local_48;
    }
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v5 = (struct s_14419ec40_33 *)this->f0x58_64;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, v3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) >= v5->f0x48_f32) || *(uint32_u *)&g_14a958358 - this->f0x48_32 < v5->f0x4c_32) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    return v13;
}
