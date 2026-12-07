#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7a10.h"
#include "americas/src/sub_story/game/frontend/frontend_14460e620.h"

void sub_1459b7a10(uint64_t a1, struct class_146643430 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643430 *)(a2))->ctor(); return;
}

struct class_146643430 *class_146643430::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643430_vtbl *)((void *)&g_146643430));
    this->f0x10_32 = 2000;
    return this;
}
