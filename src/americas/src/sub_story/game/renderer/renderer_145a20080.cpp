#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20080.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7120.h"

struct class_14671e450 *sub_145a20080(void)
{
    struct class_14671e450 *v1;

    v1 = (struct class_14671e450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14671e450 *)(v1))->ctor();
    }
    return v1;
}

struct class_14671e450 *class_14671e450::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e450_vtbl *)((void *)&g_14671e450));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x68_32 = 1;
    return this;
}
