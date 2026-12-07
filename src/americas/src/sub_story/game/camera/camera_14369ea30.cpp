#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14369ea30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a650.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t class_1464e8930::vf55(struct s_14369ea30_1 *a2)
{
    struct s_14369ea30_32 *v1;
    uint32_t v2, v6, v8;
    struct s_144fbd2b0_0 *v3;
    uint128_t v4;
    struct s_14501bc50_0 *v5;
    uint64_t v7, v9;
    uint8_t v10;
    uint64_t local_40;

    v1 = (struct s_14369ea30_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(a2->f0x0_64 + 156);
    if (sub_144f3a1d0(v2) == 0) {
        return 0;
    }
    if (sub_1450e1520(v2) == 0) {
        return 0;
    }
    if (sub_144da10f0(v2) != 0) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)1616)), 20) == 0) {
        if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)1624)), 20) == 0) {
            return 0;
        }
    }
    v3 = (struct s_144fbd2b0_0 *)this->f0x1f0_64;
    if (v3 == NULL) {
        v4 = 0xbf800000;
    } else {
        v4 = (uint128_t)as_u32(*(float_u *)(((char *)(sub_144fbd2b0(v3))) + 20) + -1.0f);
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, this->f0x2e8_16, this->f0x2ea_8);
    v5 = (struct s_14501bc50_0 *)local_40;
    v6 = *(uint32_u *)&g_14a9b3f50;
    v7 = sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(v5))), 0, 375, 0.5f, v6, 1);
    v8 = *(uint32_u *)&g_14a9b3f50;
    v9 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(v5))), 0, 0.5f, v8);
    if ((uint32_t)v7 >= 3) {
        v10 = 1;
        if ((uint8_t)v9 != 0) {
            return v10;
        }
        v9 = v10;
    }
    return 1e-6f >= f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
}
