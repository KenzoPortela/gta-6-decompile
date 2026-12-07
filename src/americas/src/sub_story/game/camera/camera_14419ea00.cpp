#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419ea00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/peds/peds_14364b010.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_1465b0f60::vf5()
{
    struct s_14419ea00_32 *v1;
    uint8_t v2, v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13;
    struct s_14419ea00_33 *v7;
    float v14;
    uint128_t local_48;

    v1 = (struct s_14419ea00_32 *)this->f0x28_64;
    v2 = 1;
    if (v1 == NULL) {
        v3 = (uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5() & v2;
        return v3;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v3 = (uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5() & v2;
        return v3;
    }
    v4 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v1->f0x9c_32, 28);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_144e40a00(v4, &local_48);
        v5 = local_48;
    }
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v7 = (struct s_14419ea00_33 *)this->f0x58_64;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, v5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if (f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) >= v7->f0x48_f32) {
        v2 = *(uint32_u *)&g_14a958358 - this->f0x48_32 < v7->f0x4c_32;
    }
    v3 = (uint8_t)((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5() & v2;
    return v3;
}
