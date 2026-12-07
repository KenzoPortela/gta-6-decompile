#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c080.h"
#include "americas/src/sub_story/game/network/network_14430e320.h"

void sub_14593c080(uint64_t a1, struct class_1465c62e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c62e0 *)(a2))->ctor(); return;
}

struct class_1465c62e0 *class_1465c62e0::ctor()
{
    this->vt = ((struct class_1465c62e0_vtbl *)((void *)&g_1465c62e0));
    this->f0x8_32 = 0;
    return this;
}
