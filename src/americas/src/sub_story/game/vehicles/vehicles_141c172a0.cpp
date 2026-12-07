#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c172a0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17340.h"

void *sub_141c172a0(struct s_141c17340_1 *a1, uint128_t a2, uint128_t a3)
{
    void *v1, *v2;
    uint8_t local_b8[88];
    uint8_t local_60[24];

    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_b8))->ctor_4(a1);
    ((struct class_1465e5b10 *)(local_b8))->sub_14021db30(a2, a3);
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_60)), 0, ((struct class_1466e2750 *)(local_b8)), 1);
    v1 = (void *)sub_14021d280(((struct s_14021d280_0 *)(local_60)));
    v2 = *(ptr_u *)&local_60[16];
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_b8))->dtor();
    return v1;
}
