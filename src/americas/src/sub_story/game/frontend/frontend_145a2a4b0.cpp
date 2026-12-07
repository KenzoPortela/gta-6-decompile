#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ad00d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5f80.h"

void sub_145a2a4b0(uint64_t a1, struct class_1465c64e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c64e0 *)(a2))->ctor(); return;
}

struct class_1465c64e0 *class_1465c64e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c64e0_vtbl *)((void *)&g_1465c64e0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_8 = 0;
    return this;
}
