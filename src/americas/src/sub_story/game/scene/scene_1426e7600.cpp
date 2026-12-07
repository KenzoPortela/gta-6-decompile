#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426e7600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14620e290 *class_14620e290::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0xbf583dd6;
    this->vt = ((struct class_14620e290_vtbl *)((void *)&g_14620e290));
    this->f0x28_32 = a2;
    this->f0x2c_32 = a3;
    return this;
}
