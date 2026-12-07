#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ada30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d95a0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442ada30_32 *v1;

    v1 = (struct s_1442ada30_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1442ada30_32 *)sub_144eda700(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1409a1630(*(uint64_u *)((void *)v1 + 8));
        }
    }
    return (uint64_t)v1;
}
