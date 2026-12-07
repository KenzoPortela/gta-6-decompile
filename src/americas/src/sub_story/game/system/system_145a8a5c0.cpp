#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a8a5c0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_144c7d790.h"

struct class_146701cc0 *class_146701cc0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146701cc0_vtbl *)((void *)&g_146701cc0));
    this->f0x98_32 = 0xffffffff;
    this->f0x9c_8 = 0;
    return this;
}
