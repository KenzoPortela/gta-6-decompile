#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144692040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/network/network_1411c61f0.h"
#include "americas/src/sub_story/game/network/network_141bfcf10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14665ade0 *class_14665ade0::ctor_2()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14665ade0_vtbl *)((void *)&g_14665ade0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = 1;
    this->f0x188_32 = 0xbf800000;
    this->f0x190_32 = 0;
    this->f0x198_64 = (uint64_t)sub_1411c61f0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 468) = v256(0, 0, 0, 0);
    this->f0x1f4_64 = 0xbf800000;
    this->f0x1fc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 525) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 557) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_32 = 0;
    this->f0x254_64 = 0xbf800000;
    this->f0x25c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x270_32 = 0;
    }
    this->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 680)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x155;
    if ((*(uint8_t *)&g_14a95503a & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 0x200000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 0x200000);
    }
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
