#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1a390.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"

uint64_t sub_142d1a390(struct s_142d1a390_0 *a1, void *a2)
{
    return f32_to_i32_trunc(a1->f0x44_f32 * 0.01f * *(float_u *)(g_146167798 + ((uint64_t)(*(uint64_u *)a2 == 0) << 2)));
}
