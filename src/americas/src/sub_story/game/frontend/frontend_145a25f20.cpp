#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25f20.h"
#include "americas/src/sub_story/game/task/ai_143612ff0.h"

void sub_145a25f20(uint64_t a1, struct class_146476310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476310 *)(a2))->ctor(); return;
}

struct class_146476310 *class_146476310::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146476310_vtbl *)((void *)&g_146476310));
    this->f0x10_8 = 1;
    this->f0x14_32 = 0x40400000;
    this->f0x18_8 = 0;
    this->f0x1c_32 = 0x41a00000;
    return this;
}
