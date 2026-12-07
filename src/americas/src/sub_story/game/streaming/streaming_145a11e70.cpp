#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c6a20.h"
#include "americas/src/sub_story/game/physics/physics_1432c6aa0.h"
#include "americas/src/sub_story/game/network/network_145894b30.h"

void sub_145a11e70(uint64_t a1, struct class_1463e5020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5020 *)(a2))->ctor(); return;
}

struct class_1463e5020 *class_1463e5020::ctor()
{
    ((struct class_1463e4f60 *)((struct class_1463e4f60 *)this))->ctor();
    this->vt = ((struct class_1463e5020_vtbl *)((void *)&g_1463e5020));
    this->f0x28_64 = 0;
    return this;
}
