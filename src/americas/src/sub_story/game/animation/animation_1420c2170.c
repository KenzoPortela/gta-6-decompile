#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d5440__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c2170_32 *v1;

    v1 = (struct s_1420c2170_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1420c2170_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)((void *)v1 + 2168) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)((void *)v1 + 2160) = *(uint32_u *)((void *)v1 + 2164);
        }
    }
    return (uint64_t)v1;
}
