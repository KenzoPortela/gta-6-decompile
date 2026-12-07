#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2330.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_141dd9410.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146387580 *class_146387580::ctor(struct class_14638b280 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_146387580_vtbl *)((void *)&g_146387580));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x58_8 = 1;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x70_8 = 1;
    return this;
}
