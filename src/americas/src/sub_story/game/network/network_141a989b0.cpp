#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a989b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146217320 *class_146217320::ctor(uint32_t a2, uint32_t a3, uint8_t a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146217320_vtbl *)((void *)&g_146217320));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xac_8 = a4;
    this->f0x10_32 = 46;
    return this;
}
