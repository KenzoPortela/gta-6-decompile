#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d99410.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463e29f0 *class_1463e29f0::ctor(struct class_1463e5fd0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e29f0_vtbl *)((void *)&g_1463e29f0));
    this->f0x28_64 = 6;
    this->f0x60_64 = 6;
    return this;
}
