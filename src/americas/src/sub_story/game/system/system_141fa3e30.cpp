#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fa3e30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_141a477c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624b950 *class_14624b950::ctor_2(uint32_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 692;
    this->vt = ((struct class_14624b950_vtbl *)((void *)&g_14624b950));
    this->f0xa0_32 = a2;
    return this;
}
