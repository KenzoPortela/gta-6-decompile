#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456db4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7140 *class_1465f7140::ctor()
{
    this->vt = ((struct class_1465f7140_vtbl *)((void *)&g_1465fa390));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 2;
    this->vt = ((struct class_1465f7140_vtbl *)((void *)&g_1465f7140));
    this->f0xa0_32 = 0;
    this->f0x128_32 = 0;
    this->f0x230_32 = 0;
    this->f0x10_16 = 0;
    this->f0x8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0;
    *(v256_u *)(((char *)((void *)this)) + 564) = v256(0x130000001300, 0x130000001300, 0x130000001300, 0x130000001300);
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0;
    *(v256_u *)(((char *)((void *)this)) + 596) = v256(0x130000001300, 0x130000001300, 0x130000001300, 0x130000001300);
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x280_32 = 0xbc00;
    this->f0x278_64 = 0;
    this->f0x284_8 = 0;
    return this;
}
