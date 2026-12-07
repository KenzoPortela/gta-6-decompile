#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6f20.h"
#include "americas/src/sub_story/game/network/network_141a5bf90.h"

void sub_1459b6f20(uint64_t a1, struct class_1465c9a10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9a10 *)(a2))->ctor(); return;
}

struct class_1465c9a10 *class_1465c9a10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9a10_vtbl *)((void *)&g_1465c9a10));
    this->f0x10_8 = 1;
    this->f0x14_32 = 0x3f000000;
    return this;
}
