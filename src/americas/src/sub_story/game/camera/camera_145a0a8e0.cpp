#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a8e0.h"
#include "americas/src/sub_story/game/task/ai_1442b4550.h"

void sub_145a0a8e0(uint64_t a1, struct class_1465cf850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cf850 *)(a2))->ctor(); return;
}

struct class_1465cf850 *class_1465cf850::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cf850_vtbl *)((void *)&g_1465cf850));
    this->f0x10_64 = 0xffffffff00000000;
    return this;
}
