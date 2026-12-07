#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fe4a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_141fa2ae0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462386b0 *class_1462386b0::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 445;
    this->vt = ((struct class_1462386b0_vtbl *)((void *)&g_1462386b0));
    this->f0xa4_32 = a3;
    this->f0xa8_32 = a2;
    this->f0xa0_8 = 0;
    return this;
}
