#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14432eeb0.h"

void sub_14593c0b0(uint64_t a1, struct class_1465c4a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4a20 *)(a2))->ctor(); return;
}

struct class_1465c4a20 *class_1465c4a20::ctor()
{
    this->vt = ((struct class_1465c4a20_vtbl *)((void *)&g_1465c4a20));
    this->f0x8_32 = 0;
    return this;
}
