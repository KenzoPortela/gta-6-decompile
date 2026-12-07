#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90080.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_141d000e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463e29b0 *class_1463e29b0::ctor(struct class_1463e2960 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e29b0_vtbl *)((void *)&g_1463e29b0));
    this->f0x70_16 = 0;
    return this;
}
