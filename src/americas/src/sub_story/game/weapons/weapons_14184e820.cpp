#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465b9540 *class_1465b9540::ctor(struct class_146647ba0 *a2)
{
    uint64_t v1;

    ((struct class_1465be2d0 *)((struct class_1465be2d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9540_vtbl *)((void *)&g_1465b9540));
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v1, a2->f0x38_32);
    }
    return this;
}

struct class_1465be2d0 *class_1465be2d0::ctor(struct class_146647ba0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465be2d0_vtbl *)((void *)&g_1465be2d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}
