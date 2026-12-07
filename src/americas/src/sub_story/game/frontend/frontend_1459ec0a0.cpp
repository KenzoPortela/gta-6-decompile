#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141935fe0.h"

void sub_1459ec0a0(uint64_t a1, struct class_1466433d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466433d0 *)(a2))->ctor(); return;
}

struct class_1466433d0 *class_1466433d0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466433d0_vtbl *)((void *)&g_1466433d0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
