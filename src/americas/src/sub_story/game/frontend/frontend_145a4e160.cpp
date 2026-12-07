#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e160.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c56e0.h"

void sub_145a4e160(uint64_t a1, struct class_1465c6540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6540 *)(a2))->ctor(); return;
}

struct class_1465c6540 *class_1465c6540::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6540_vtbl *)((void *)&g_1465c6540));
    this->f0x10_8 = 0;
    this->f0x14_64 = 0x8451f94f00000001;
    this->f0x1c_32 = 0;
    return this;
}
