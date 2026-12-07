#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145996b60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a440.h"

void sub_145996b60(uint64_t a1, struct class_1464779d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464779d0 *)(a2))->ctor(); return;
}

struct class_1464779d0 *class_1464779d0::ctor()
{
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->ctor();
    this->vt = ((struct class_1464779d0_vtbl *)((void *)&g_1464779d0));
    this->f0x48_32 = 1;
    return this;
}
