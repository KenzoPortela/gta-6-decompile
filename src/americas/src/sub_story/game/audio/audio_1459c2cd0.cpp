#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2cd0.h"
#include "americas/src/sub_story/game/camera/camera_14203d370.h"

void sub_1459c2cd0(uint64_t a1, struct class_14647c350 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c350 *)(a2))->ctor(); return;
}

struct class_14647c350 *class_14647c350::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c350_vtbl *)((void *)&g_14647c350));
    this->f0x10_64 = 0;
    this->f0x18_8 = 1;
    return this;
}
