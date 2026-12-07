#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a121c0.h"
#include "americas/src/sub_story/game/camera/camera_1420390e0.h"

void sub_145a121c0(uint64_t a1, struct class_146475870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146475870 *)(a2))->ctor(); return;
}

struct class_146475870 *class_146475870::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146475870_vtbl *)((void *)&g_146475870));
    this->f0x10_64 = 1;
    this->f0x18_8 = 1;
    return this;
}
