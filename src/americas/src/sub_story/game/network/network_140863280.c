#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863280.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t sub_140863280(uint64_t a1)
{
    struct s_140863280_32 *v1;
    struct s_140863280_33 *v2;

    v1 = (struct s_140863280_32 *)sub_144f96a30(a1);
    if (v1 != NULL) {
        v2 = (struct s_140863280_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            return sub_14020cc20(v2->f0x10_64);
        }
    }
    return 0;
}
