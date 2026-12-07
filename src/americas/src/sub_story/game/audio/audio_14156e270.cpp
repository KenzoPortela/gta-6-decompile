#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156e270.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_145ebbea0.h"

struct class_1462f70a0 *class_1462f70a0::ctor()
{
    ((struct class_14634d250 *)((struct class_14634d250 *)this))->ctor();
    this->vt = ((struct class_1462f70a0_vtbl *)((void *)&g_1462f70a0));
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0xffffffff;
    this->f0xdc_16 = 1;
    this->f0xde_16 = 0;
    this->f0xe0_32 = 0;
    this->f0xe4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0x20ffffffff;
    this->f0x108_32 = 0;
    this->f0x10c_8 = 0;
    sub_141317f00(((char *)((void *)this)) + 272);
    this->f0x118_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 284) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_64 = 0x3e800000;
    this->f0x140_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x7f8000007f800000;
    this->f0x230_32 = 0x1ffff;
    this->f0x23c_32 = 0;
    this->f0x234_64 = 0;
    return this;
}
