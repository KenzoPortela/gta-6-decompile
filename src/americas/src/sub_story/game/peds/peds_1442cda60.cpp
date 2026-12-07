#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cda60.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/animation/animation_1420c0de0.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"

void *sub_1442cda60(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[40];
    uint8_t local_98[84];

    v1 = (void *)a5;
    if (a4 == 0) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_98))->ctor_3();
        local_e8 = *(uint128_t *)a2;
        *(uint64_u *)&local_98[48] = sub_1420c0de0(&local_e8, v1);
        local_f8 = *(uint128_t *)a1;
        sub_145406150(((struct class_1465e5b10 *)(local_98)), &local_f8);
        v2 = (uint64_t)local_c0;
        v3 = (uint64_t)local_98;
    } else {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_98))->ctor_3();
        *(ptr_u *)local_98 = (void *)&g_1466e2750;
        *(uint32_u *)&local_98[80] = a4;
        local_d8 = *(uint128_t *)a2;
        *(uint64_u *)&local_98[48] = sub_1420c0de0(&local_d8, v1);
        v2 = (uint64_t)local_c0;
        v3 = (uint64_t)local_98;
    }
    sub_14021d8c0(((struct s_14021d8c0_0 *)(v2)), ((void *)(a3)), ((struct class_1466e2750 *)(v3)), 1);
    v4 = (void *)sub_14021d280(((struct s_14021d280_0 *)(v2)));
    v5 = *(ptr_u *)(v2 + 16);
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_98))->dtor();
    return v4;
}
