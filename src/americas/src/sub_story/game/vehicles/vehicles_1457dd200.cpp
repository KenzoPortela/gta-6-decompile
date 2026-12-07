#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd200.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd3f0 *sub_1457dd200(void)
{
    struct class_1465fd3f0 *v1;

    v1 = (struct class_1465fd3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fd3f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fd3f0 *class_1465fd3f0::ctor()
{
    ((struct class_1465fd150 *)((struct class_1465fd150 *)this))->ctor();
    this->vt = ((struct class_1465fd3f0_vtbl *)((void *)&g_1465fd3f0));
    this->f0x28_32 = 0;
    this->f0x2c_16 = 1;
    return this;
}
