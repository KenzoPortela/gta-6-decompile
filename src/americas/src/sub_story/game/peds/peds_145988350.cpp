#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145988350.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/peds/peds_141c91510.h"
#include "americas/src/sub_story/game/peds/peds_144265200.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465baaa0 *class_1466478f0::vf1()
{
    struct class_1465baaa0 *v1;

    v1 = (struct class_1465baaa0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465baaa0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465baaa0 *class_1465baaa0::ctor(struct class_1466478f0 *a2)
{
    struct s_145988380_32 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465bf530 *)((struct class_1465bf530 *)this))->ctor(a2);
    this->vt = ((struct class_1465baaa0_vtbl *)((void *)&g_1465baaa0));
    ((struct class_146641320 *)((struct class_146641320 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641320 *)((struct class_146641320 *)((uint64_t)this + 208)))->ctor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 320)))->ctor();
    this->f0x1e0_64 = 0;
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 496)), &local_48, &local_38, &local_28, 0x3f800000);
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x3f800000;
    this->f0x2a0_8 = this->f0x2a0_8 & 0xe0;
    v1 = (struct s_145988380_32 *)this->f0x48_64;
    this->f0xd8_32 = v1->f0xd0_32;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = 1;
    this->f0x68_32 = v1->f0xd0_32;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_8 = 1;
    v2 = v1->f0xc0_64;
    if (v2 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v2, v1->f0xc8_32);
    }
    this->f0x40_32 = 100;
    return this;
}
