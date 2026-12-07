#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14666b770 *class_14666b770::ctor()
{
    void *v1;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14666b770_vtbl *)((void *)&g_14666b770));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_64 = 0;
    this->f0x88_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((char *)((void *)this)) + 224;
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    this->f0xd8_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint128_u *)(((char *)((void *)this)) + 301) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = 0;
    sub_1407cc710(((char *)((void *)this)) + 336);
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_32 = 0xfaa8802d;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = 0;
    this->f0x184_64 = 0xbf800000;
    this->f0x18c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 413) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c4_64 = 0xbf800000;
    this->f0x1cc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 476) = v256(0, 0, 0, 0);
    this->f0x1fc_64 = 0xffffffffffffffff;
    this->f0x204_32 = 0xffffffff;
    return this;
}
