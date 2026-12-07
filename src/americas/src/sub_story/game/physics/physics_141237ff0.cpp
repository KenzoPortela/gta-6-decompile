#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141237ff0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_141237fc0.h"

struct class_14670bb00 *class_14670bb00::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670bb00_vtbl *)((void *)&g_14670bb00));
    this->f0x98_8 = 0;
    this->f0x9c_64 = 0x1ffff0000000a;
    return this;
}
