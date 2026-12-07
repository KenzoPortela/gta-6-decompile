#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946f60.h"
#include "americas/src/sub_story/game/peds/peds_1442c9440.h"

void sub_145946f60(uint64_t a1, struct class_1465cd6e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd6e0 *)(a2))->ctor(); return;
}

struct class_1465cd6e0 *class_1465cd6e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cd6e0_vtbl *)((void *)&g_1465cd6e0));
    this->f0x10_32 = 0;
    return this;
}
