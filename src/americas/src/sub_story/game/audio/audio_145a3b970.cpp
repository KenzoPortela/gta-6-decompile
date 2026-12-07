#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b970.h"
#include "americas/src/sub_story/game/camera/camera_14203e800.h"

void sub_145a3b970(uint64_t a1, struct class_14647b910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b910 *)(a2))->ctor(); return;
}

struct class_14647b910 *class_14647b910::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14647b910_vtbl *)((void *)&g_14647b910));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f8000003f800000;
    this->f0x1c_32 = 0;
    return this;
}
