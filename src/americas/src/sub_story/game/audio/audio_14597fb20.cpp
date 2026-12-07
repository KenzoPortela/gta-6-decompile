#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fb20.h"
#include "americas/src/sub_story/game/camera/camera_14203d710.h"

void sub_14597fb20(uint64_t a1, struct class_14647c1d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c1d0 *)(a2))->ctor(); return;
}

struct class_14647c1d0 *class_14647c1d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c1d0_vtbl *)((void *)&g_14647c1d0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
