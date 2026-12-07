#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e4c370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/animation/animation_14440cf10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660fad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14173aab0_0 *v1;

    v1 = (struct s_14173aab0_0 *)sub_144e6ea00(a2, 0);
    return sub_14173aab0(v1, this->f0x10_8, 0.05f, -1.0f);
}
