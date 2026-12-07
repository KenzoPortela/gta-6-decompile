#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436056c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_144990920.h"
#include "americas/src/sub_story/game/network/network_1449909c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_14647a240__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1436056c0_32 *v1;
    struct s_1436056c0_33 *v2;
    void *v3;
    uint32_t v4, v5;
    uint32_t local_24;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1436056c0_32 *)sub_144e6ea00(a3, 0);
    if (v1 != NULL) {
        v2 = (struct s_1436056c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x1eb0_64;
            sub_144990920(&local_24, v1);
            v4 = local_24;
            v5 = *(uint32_u *)(v3 == NULL ? (uint64_t)&local_24 : (uint64_t)v3 + 816);
            if ((v4 | v5) != 0) {
                sub_1449909c0(a2, v5, v4);
            }
        }
    }
    return a2;
}
