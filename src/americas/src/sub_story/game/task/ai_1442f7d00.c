#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f7d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d5400__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442f7d00_32 *v1;

    v1 = (struct s_1442f7d00_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1442f7d00_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)((void *)v1 + 2136) = 0;
            *(uint32_u *)((void *)v1 + 2124) = 0;
        }
    }
    return (uint64_t)v1;
}
