#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad4db0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/audio/audio_144ad4d70.h"

float sub_144ad4db0(struct s_144ad4db0_0 *a1, struct s_144ad4db0_1 *a2, uint64_t a3, struct s_144ad4db0_3 *a4)
{
    float v1;

    sub_144ad4d70(a1);
    v1 = a4->f0x14_f32 * a1->f0x70_f32;
    a2->f0x2c_f32 = v1;
    return v1;
}
