#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993870.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67b60.h"

void sub_145993870(uint64_t a1, struct class_1465c9070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9070 *)(a2))->ctor(); return;
}

struct class_1465c9070 *class_1465c9070::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9070_vtbl *)((void *)&g_1465c9070));
    this->f0x10_32 = 2;
    return this;
}
