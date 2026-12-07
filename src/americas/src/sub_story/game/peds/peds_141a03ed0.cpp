#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a03ed0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/frontend/frontend_14169da70.h"
#include "americas/src/sub_story/game/network/network_14172add0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461b0250 *sub_141a03ed0(void)
{
    struct class_1461b0250 *v1;

    v1 = (struct class_1461b0250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = ((struct class_1461b0250_vtbl *)((void *)&g_1461b0250));
        ((struct class_1461a9af0 *)((struct class_1461a9af0 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}

struct class_1461a9af0 *class_1461a9af0::ctor()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->ctor();
    this->vt = ((struct class_1461a9af0_vtbl *)((void *)&g_1461a9af0));
    sub_1407cc710(((char *)((void *)this)) + 112);
    sub_1407cc710(((char *)((void *)this)) + 120);
    sub_1407cc710(((char *)((void *)this)) + 128);
    sub_1407cc710(((char *)((void *)this)) + 136);
    sub_1407cc710(((char *)((void *)this)) + 144);
    sub_1407cc710(((char *)((void *)this)) + 152);
    sub_1407cc710(((char *)((void *)this)) + 160);
    sub_1407cc710(((char *)((void *)this)) + 168);
    sub_1407cc710(((char *)((void *)this)) + 176);
    sub_1407cc710(((char *)((void *)this)) + 184);
    this->f0xc0_8 = 0;
    return this;
}

struct class_1461a9480 *class_1461a9480::ctor()
{
    ((struct class_1461a9390 *)((struct class_1461a9390 *)this))->ctor();
    this->vt = ((struct class_1461a9480_vtbl *)((void *)&g_1461a9480));
    ((struct class_1461adf00 *)((struct class_1461adf00 *)((uint64_t)this + 40)))->ctor();
    this->f0x50_64 = 0;
    sub_1407cc710(((char *)((void *)this)) + 88);
    this->f0x60_64 = 0;
    this->f0x65_64 = 0;
    return this;
}

struct class_1461a9390 *class_1461a9390::ctor()
{
    struct s_141a04010_32 *v1;

    this->vt = ((struct class_1461a9390_vtbl *)((void *)&g_1461a9390));
    v1 = (struct s_141a04010_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    this->f0x8_64 = (uint64_t)v1;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
