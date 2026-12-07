#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd820.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/scene/scene_1418f7170.h"
#include "americas/src/sub_story/game/network/network_141a448f0.h"

void sub_144bbd820(struct s_144bbd820_0 *a1, struct s_144bbd820_1 *a2, uint128_t a3)
{
    uint128_t v1, v3, v4;
    float v2, v5;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(sub_1406efeb0(a2->f0x8_64),   &v1);
    v2 = as_f32((uint32_t)v1) + as_f32((uint32_t)a3);
    v3 = insert128(v1, as_u32(v2), 0, 32);
    ((__regs_t (*)(FD_ANYARGS))sub_1418f7170)(sub_1406efeb0(a2->f0x8_64), v3,   &v4);
    v5 = as_f32((uint32_t)v4) - v2;
    sub_1408dc3e0(a1->f0x68_64, v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), 0, 32), insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v1)), 0, 32), a3), 0); return;
}
