#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3420.h"
#include "americas/src/sub_story/game/camera/camera_140a54b10.h"

void sub_1459c3420(uint64_t a1, struct class_146644a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644a20 *)(a2))->ctor(); return;
}

struct class_146644a20 *class_146644a20::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644a20_vtbl *)((void *)&g_146644a20));
    this->f0x10_64 = 0;
    return this;
}
