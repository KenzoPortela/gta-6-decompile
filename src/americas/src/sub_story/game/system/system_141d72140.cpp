#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d72140.h"
#include "americas/src/sub_story/game/renderer/renderer_141991d60.h"
#include "americas/src/sub_story/game/audio/audio_1456a36a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8920.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8940.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8970.h"

struct class_1463e3ab0 *class_1463e3ab0::ctor()
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14616ed60;
    v2 = *(v256_t *)&g_14616ed80;
    v3 = *(v256_t *)&g_14616eda0;
    this->vt = ((struct class_1463e3ab0_vtbl *)((void *)&g_1463e3ab0));
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 36) = v1;
    this->f0x44_64 = 0x100000000;
    this->f0x4c_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 104) = v2;
    *(v256_u *)(((char *)((void *)this)) + 136) = v3;
    this->f0xa8_32 = 0;
    sub_145ed8920(((struct s_140001830_35 *)(((char *)((void *)this)) + 172)));
    this->f0xc4_64 = 0;
    this->f0xcb_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 272) = trunc128_256(*(v256_t *)&g_14616ed60);
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x15d_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    sub_145ed8940(((char *)((void *)this)) + 372);
    sub_1456a36a0(((char *)((void *)this)) + 440);
    sub_145ed8970(((struct s_145ed8970_0 *)(((char *)((void *)this)) + 448)));
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    this->f0xd4_32 = 0x6686685c;
    return this;
}
