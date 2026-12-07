#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_141037450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145edd030_0 *sub_145edd030(struct s_145edd030_0 *a1, struct s_145edd030_1 *a2, uint32_t a3, uint64_t a4)
{
    float v1;

    if (*(int32_u *)&g_148764f00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148764f00);
        a4 = (uint32_t)a4;
        if (*(uint32_u *)&g_148764f00 == -1) {
            *(float_u *)&g_148764efc = 1.0f / (float)(int64_t)(uint64_t)a3;
            sub_1455db934(&g_148764f00);
        }
    }
    v1 = *(float_u *)&g_148764efc;
    a1->f0x8_64 = (int32_t)f32_to_i32_trunc(v1 * a2->f0x4_f32) + ((uint64_t)f32_to_i32_trunc(v1 * a2->f0x0_f32) << 32);
    a1->f0x0_32 = a4;
    return a1;
}
