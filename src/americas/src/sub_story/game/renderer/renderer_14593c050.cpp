#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c050.h"
#include "americas/src/sub_story/game/frontend/frontend_1416152d0.h"

void sub_14593c050(uint64_t a1, struct class_1465c64b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c64b0 *)(a2))->ctor(); return;
}

struct class_1465c64b0 *class_1465c64b0::ctor()
{
    this->vt = ((struct class_1465c64b0_vtbl *)((void *)&g_1465c64b0));
    this->f0x8_32 = 1000;
    return this;
}
