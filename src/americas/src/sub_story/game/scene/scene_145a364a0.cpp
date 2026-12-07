#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a364a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_1418279a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c9d0.h"

void sub_145a364a0(uint64_t a1, struct class_14647cfd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647cfd0 *)(a2))->ctor(); return;
}

struct class_14647cfd0 *class_14647cfd0::ctor()
{
    ((struct class_14647cf90 *)((struct class_14647cf90 *)this))->ctor();
    this->vt = ((struct class_14647cfd0_vtbl *)((void *)&g_14647cfd0));
    this->f0x20_64 = 0;
    this->f0x28_16 = 256;
    return this;
}
