#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e22f90.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/system/system_144e23010.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void sub_144e22f90(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    ((struct class_146681060 *)((struct class_146681060 *)local_48))->ctor();
    *(uint128_t *)&local_48[16] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a3);
    local_78 = *(uint128_t *)a4;
    sub_144e23010(local_68, local_48, &local_78);
    *(uint128_t *)a2 = *(uint128_t *)&local_68[16];
    *(uint128_t *)a1 = *(uint128_t *)local_68;
    return;
}
