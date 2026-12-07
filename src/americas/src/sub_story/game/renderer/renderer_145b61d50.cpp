#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b61d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146243830 *class_146243830::ctor(uint8_t a2, uint8_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 407;
    this->vt = ((struct class_146243830_vtbl *)((void *)&g_146243830));
    this->f0xa0_8 = a2;
    this->f0xa1_8 = a3;
    return this;
}
