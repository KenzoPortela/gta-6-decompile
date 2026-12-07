#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406f6760.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"

struct class_1465fa850 *class_1465fa850::ctor()
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->ctor();
    this->vt = ((struct class_1465fa850_vtbl *)((void *)&g_1465fa850));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_32 = 0;
    this->f0x114_16 = this->f0x114_16 | 0x7ff;
    this->f0x116_8 = (this->f0x116_8 & 0xe0) | 0xf;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    this->f0x158_64 = 0;
    this->f0x160_64 = 0xfffcffff00000001;
    this->f0x168_32 = 0;
    this->f0x16b_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x190_64 = 0xfffcffff00000001;
    this->f0x1a0_32 = 0;
    this->f0x19b_32 = 0;
    this->f0x198_32 = 0;
    this->f0x1b0_64 = 127;
    this->f0x1a8_64 = 0xffffffff00000000;
    this->f0x1b8_32 = 0;
    this->f0x1c4_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e4_16 = this->f0x1e4_16 | 0x7ff;
    this->f0x1e6_8 = (this->f0x1e6_8 & 0xe0) | 0xf;
    *(v256_u *)(((char *)((void *)this)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    this->f0x228_64 = 0;
    this->f0x230_64 = 0xfffcffff00000001;
    this->f0x238_32 = 0;
    this->f0x23b_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    this->f0x260_64 = 0xfffcffff00000001;
    this->f0x270_32 = 0;
    this->f0x26b_32 = 0;
    this->f0x268_32 = 0;
    this->f0x280_64 = 127;
    this->f0x278_64 = 0xffffffff00000000;
    this->f0x288_32 = 0;
    this->f0x294_32 = 1000;
    this->f0x2a0_32 = 0;
    this->f0x2bc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_8 = 0;
    return this;
}
