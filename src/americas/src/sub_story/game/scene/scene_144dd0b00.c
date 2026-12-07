#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_144dd0b00(struct s_144dd0b00_0 *a1)
{
    struct s_144dd0b00_32 *v1;
    struct s_144dd0b00_33 *v2;
    struct s_144dd0b00_34 *v3;
    struct s_144dd0b00_35 *v4;

    v1 = (struct s_144dd0b00_32 *)sub_144dc3fe0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144dd0b00_33 *)v1->f0x40_64;
    if (v2 != NULL) {
        v3 = (struct s_144dd0b00_34 *)sub_144e4f2e0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144dd0b00_35 *)v3->f0x88_64;
            if (v4 != NULL) {
                return v4->f0x108_64 == (uint64_t)a1;
            }
        }
    }
    return 0;
}
