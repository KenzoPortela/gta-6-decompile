#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143185730.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"

int8_t class_1463d1380__vf15(uint64_t a1, struct s_143185730_1 *a2)
{
    struct s_143185730_32 *v1;
    struct s_1423621a0_1 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14a02d000;
    if ((uint8_t)sub_144eec1e0(v1->f0x0_32) != 0) {
        v2 = (struct s_1423621a0_1 *)sub_144dd0bd0(a2->f0x28_32);
        if (v2 != NULL) {
            v3 = sub_1423621a0(v1, v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
