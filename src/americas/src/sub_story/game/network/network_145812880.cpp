#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812880.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466413e0 *sub_145812880(struct s_145812880_0 *a1)
{
    struct class_1466413e0 *v1;
    uint128_t local_28;

    v1 = (struct class_1466413e0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1466413e0 *)(v1))->ctor();
    }
    VCALL(a1, 3)(a1, &local_28);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = local_28;
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}
