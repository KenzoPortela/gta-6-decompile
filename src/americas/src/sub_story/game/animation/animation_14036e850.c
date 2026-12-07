#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036e850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_14036e850(void *a1, struct s_145033f10_0 *a2)
{
    sub_14036e860(*(uint64_u *)a1, a2); return;
}

void sub_14036e860(struct s_14036e860_0 *a1, struct s_145033f10_0 *a2)
{
    struct s_1401ff310_0 *v1;
    uint64_t v2, v3;
    uint8_t local_11;

    if (a2 != NULL) {
        v1 = (struct s_1401ff310_0 *)sub_144e6e9f0(sub_144e6ea40(a1->f0x9c_32));
        v2 = sub_1401ff310(v1, 0x10ad5e2a);
        if ((uint8_t)v2 != 0) {
            v3 = sub_1402648b0(v1, 0x10ad5e2a);
        } else {
            v3 = (v2 & 0xffffffffffffff00) | 3;
        }
        local_11 = v3;
        sub_145033f10(a2, &local_11);
    }
    return;
}
