#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145973c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14432e0b0.h"

void sub_145973c70(uint64_t a1, struct class_1465c4c70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4c70 *)(a2))->ctor(); return;
}

struct class_1465c4c70 *class_1465c4c70::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c4c70_vtbl *)((void *)&g_1465c4c70));
    this->f0x10_8 = 1;
    return this;
}
