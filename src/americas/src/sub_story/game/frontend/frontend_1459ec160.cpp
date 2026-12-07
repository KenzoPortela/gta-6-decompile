#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec160.h"
#include "americas/src/sub_story/game/frontend/frontend_144613bb0.h"

void sub_1459ec160(uint64_t a1, struct class_1466421e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466421e0 *)(a2))->ctor(); return;
}

struct class_1466421e0 *class_1466421e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466421e0_vtbl *)((void *)&g_1466421e0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
