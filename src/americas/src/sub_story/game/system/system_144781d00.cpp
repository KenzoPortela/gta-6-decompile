#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144781d00.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_14667b850 *sub_144781d00(void *a1, struct class_14667b850 *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    ((struct class_14667b850 *)(a2))->vf26(&local_18);
    return a2;
}
