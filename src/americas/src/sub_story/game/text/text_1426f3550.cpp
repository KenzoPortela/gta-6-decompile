#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f3550.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146223130 *class_146223130::ctor(uint32_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146223130_vtbl *)((void *)&g_146223130));
    this->f0xa0_32 = a2;
    this->f0xa4_8 = this->f0xa4_8 & 0xe0;
    this->f0x10_32 = 491;
    return this;
}
