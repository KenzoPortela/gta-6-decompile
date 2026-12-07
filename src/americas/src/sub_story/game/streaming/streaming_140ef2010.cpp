#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140ef2010.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_146204a50 *class_146204a50::ctor_2(uint8_t a2, uint32_t a3, uint8_t a4)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_146204a50_vtbl *)((void *)&g_146204a50));
    this->f0x18_64 = 0;
    this->f0x20_32 = a3;
    this->f0x24_8 = a2;
    this->f0x25_8 = a4;
    return this;
}
