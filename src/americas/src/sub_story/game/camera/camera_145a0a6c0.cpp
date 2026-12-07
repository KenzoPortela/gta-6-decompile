#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a6c0.h"
#include "americas/src/sub_story/game/task/ai_1418beb90.h"

void sub_145a0a6c0(uint64_t a1, struct class_1464ecd70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecd70 *)(a2))->ctor(); return;
}

struct class_1464ecd70 *class_1464ecd70::ctor()
{
    this->vt = ((struct class_1464ecd70_vtbl *)((void *)&g_1464ecd70));
    this->f0x8_64 = 0x100000000;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
