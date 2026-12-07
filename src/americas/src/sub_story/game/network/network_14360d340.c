#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14360d340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

uint64_t class_146477ff0__vf1_off1(struct s_14360d340_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_14360d340_32 *v1;
    struct s_14360d340_34 *v2;
    void *v3;

    v1 = (struct s_14360d340_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14360d340_32 *)sub_144edb7b0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(ptr_u *)((void *)v1 + 6280);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x2ab0_64;
            if (v3 != NULL) {
                return VCALL(v3, 11)(v3, v2, a1->f0x10_32, 0);
            }
        }
    }
    return (uint64_t)v1;
}
