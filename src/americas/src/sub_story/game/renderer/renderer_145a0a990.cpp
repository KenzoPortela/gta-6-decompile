#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0a990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec9c0.h"

void sub_145a0a990(uint64_t a1, struct class_1465c9380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9380 *)(a2))->ctor(); return;
}

struct class_1465c9380 *class_1465c9380::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9380_vtbl *)((void *)&g_1465c9380));
    this->f0x10_32 = 1500;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0x3f99999a;
    return this;
}
