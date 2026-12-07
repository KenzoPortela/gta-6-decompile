#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e8feb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void class_1462eb380__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_142e8feb0_32 *v1;
    void *v2;

    v1 = (struct s_142e8feb0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (void *)sub_14526f780(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141511b60(v2, 0, 14); return;
        }
    }
    return;
}
