#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a0ab50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"

void sub_145a0ab50(uint64_t a1, struct class_1465fd4b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fd4b0 *)(a2))->ctor(); return;
}

struct class_1465fd4b0 *class_1465fd4b0::ctor()
{
    ((struct class_1465fd150 *)((struct class_1465fd150 *)this))->ctor();
    this->vt = ((struct class_1465fd4b0_vtbl *)((void *)&g_1465fd4b0));
    this->f0x28_32 = 0;
    return this;
}
