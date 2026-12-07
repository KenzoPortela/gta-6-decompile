#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8ae0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463df840 *class_1463df840::ctor(struct class_1463df7f0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463df840_vtbl *)((void *)&g_1463df840));
    return this;
}
