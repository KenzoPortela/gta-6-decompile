#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14360d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_143c965b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1464796e0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14360d5f0_32 *v1;
    struct s_143c965f0_0 *v2;

    v1 = (struct s_14360d5f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_143c965f0_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_143c965f0(v2); return;
        }
    }
    return;
}
