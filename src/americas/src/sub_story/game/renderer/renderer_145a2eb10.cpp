#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f2180.h"

void sub_145a2eb10(uint64_t a1, struct class_1465fdd40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fdd40 *)(a2))->ctor(); return;
}

struct class_1465fdd40 *class_1465fdd40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fdd40_vtbl *)((void *)&g_1465fdd40));
    this->f0x10_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3e19999a3f733333;
    return this;
}
