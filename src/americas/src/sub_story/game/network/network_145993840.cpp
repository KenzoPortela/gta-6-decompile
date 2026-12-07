#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993840.h"
#include "americas/src/sub_story/game/weapons/weapons_14430ac50.h"

void sub_145993840(uint64_t a1, struct class_1465c90c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c90c0 *)(a2))->ctor(); return;
}

struct class_1465c90c0 *class_1465c90c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c90c0_vtbl *)((void *)&g_1465c90c0));
    this->f0x10_32 = 0xffffffff;
    return this;
}
