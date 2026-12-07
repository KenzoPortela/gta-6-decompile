#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e2a0.h"
#include "americas/src/sub_story/game/scene/scene_141855750.h"

void sub_145a3e2a0(uint64_t a1, struct class_1464764f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464764f0 *)(a2))->ctor(); return;
}

struct class_1464764f0 *class_1464764f0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464764f0_vtbl *)((void *)&g_1464764f0));
    this->f0x10_64 = 0xbb8000003e8;
    this->f0x18_32 = 1000;
    this->f0x1c_16 = 0;
    return this;
}
