#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a640.h"
#include "americas/src/sub_story/game/peds/peds_140ad0050.h"

void sub_145a0a640(uint64_t a1, struct class_146476060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476060 *)(a2))->ctor(); return;
}

struct class_146476060 *class_146476060::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476060_vtbl *)((void *)&g_146476060));
    this->f0x10_8 = 1;
    this->f0x14_32 = 0;
    return this;
}
