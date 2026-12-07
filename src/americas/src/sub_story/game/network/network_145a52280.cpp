#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52280.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584ca00.h"

void sub_145a52280(uint64_t a1, struct class_146480800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146480800 *)(a2))->ctor(); return;
}

struct class_146480800 *class_146480800::ctor()
{
    ((struct class_14647c7f0 *)((struct class_14647c7f0 *)this))->ctor();
    this->vt = ((struct class_146480800_vtbl *)((void *)&g_146480800));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_8 = 1;
    return this;
}
