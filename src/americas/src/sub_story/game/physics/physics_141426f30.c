#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141426f30.h"
#include "americas/src/sub_story/game/physics/physics_14269e130.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void sub_141426f30(struct s_141426f30_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1->f0xa0_64 == 0) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_58 = 0;
    sub_144ec6720();
    sub_14269e130(a1, local_38, local_48, local_58);
    sub_144ec6670();
    sub_1447f7680(a1->f0xa0_64, local_48, __noarg);
    sub_144ec6720();
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&local_48[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144ec6670();
    v3 = *(uint64_u *)&local_58[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}
