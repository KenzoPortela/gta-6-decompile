#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17a40.h"
#include "americas/src/sub_story/game/camera/camera_140653cf0.h"

void sub_145a17a40(uint64_t a1, struct class_146645140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645140 *)(a2))->ctor(); return;
}

struct class_146645140 *class_146645140::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146645140_vtbl *)((void *)&g_146645140));
    this->f0x10_64 = 0xffffffff;
    this->f0x18_32 = 0;
    return this;
}
