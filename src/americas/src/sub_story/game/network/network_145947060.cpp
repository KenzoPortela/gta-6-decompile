#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145947060.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"

void sub_145947060(uint64_t a1, struct class_1465c9c20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9c20 *)(a2))->ctor(); return;
}

struct class_1465c9c20 *class_1465c9c20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9c20_vtbl *)((void *)&g_1465c9c20));
    this->f0x10_32 = 0;
    return this;
}
