#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145894af0.h"
#include "americas/src/sub_story/game/network/network_1432c6900.h"
#include "americas/src/sub_story/game/physics/physics_1432c6aa0.h"
#include "americas/src/sub_story/game/network/network_145894b30.h"

void sub_145894af0(uint64_t a1, struct class_1463e5080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5080 *)(a2))->ctor(); return;
}

struct class_1463e5080 *class_1463e5080::ctor()
{
    ((struct class_1463e4f60 *)((struct class_1463e4f60 *)this))->ctor();
    this->vt = ((struct class_1463e5080_vtbl *)((void *)&g_1463e5080));
    this->f0x28_64 = 0;
    return this;
}
