#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1db30.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144c0.h"

void sub_145a1db30(uint64_t a1, struct class_1465c5e20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5e20 *)(a2))->ctor(); return;
}

struct class_1465c5e20 *class_1465c5e20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5e20_vtbl *)((void *)&g_1465c5e20));
    this->f0x10_64 = 0x200000007;
    this->f0x18_32 = 0xffffffff;
    return this;
}
