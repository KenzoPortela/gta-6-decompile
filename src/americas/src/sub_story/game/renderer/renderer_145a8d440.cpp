#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d440.h"
#include "americas/src/sub_story/game/animation/animation_1416ab160.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae9e60.h"

void sub_145a8d440(uint64_t a1, struct class_14632bb10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14632bb10 *)(a2))->ctor(); return;
}

struct class_14632bb10 *class_14632bb10::ctor()
{
    this->vt = ((struct class_14632bb10_vtbl *)((void *)&g_14632bb10));
    this->f0x8_32 = 0;
    this->f0x14_64 = 0;
    this->f0x1c_8 = 0;
    this->f0x1d_16 = 1;
    this->f0x20_64 = 0x3eb33333;
    this->f0x28_32 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0x3f4ccccd;
    this->f0x10_32 = 0;
    return this;
}
