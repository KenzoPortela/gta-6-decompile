#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ea90.h"
#include "americas/src/sub_story/game/renderer/renderer_144307750.h"

void sub_145a2ea90(uint64_t a1, struct class_1465c9650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9650 *)(a2))->ctor(); return;
}

struct class_1465c9650 *class_1465c9650::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9650_vtbl *)((void *)&g_1465c9650));
    this->f0x10_32 = 0x40000000;
    this->f0x14_64 = 0;
    this->f0x19_64 = 0;
    this->f0x24_32 = 0xbb0b3cb2;
    return this;
}
