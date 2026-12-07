#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465b9e20 *class_146647010::vf1()
{
    struct s_1410c4290_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b9e20 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465b9e20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b9e20 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b9e20 *class_1465b9e20::ctor(struct class_146647010 *a2)
{
    struct s_1410c4330_32 *v1;

    ((struct class_1465beab0 *)((struct class_1465beab0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9e20_vtbl *)((void *)&g_1465b9e20));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 104)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 136)))->ctor();
    ((struct class_1465bdc80 *)((struct class_1465bdc80 *)((uint64_t)this + 168)))->ctor();
    ((struct class_1465bdc80 *)((struct class_1465bdc80 *)((uint64_t)this + 200)))->ctor();
    this->f0x110_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1407fb850(((struct s_1407fb750_32 *)(this->f0x48_64))) != 0) {
        v1 = (struct s_1410c4330_32 *)a2->f0x30_64;
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v1->f0x0_64, v1->f0x8_32);
    }
    return this;
}

struct class_146641410 *class_146641410::ctor()
{
    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->ctor();
    this->vt = ((struct class_146641410_vtbl *)((void *)&g_146641410));
    this->f0x18_32 = 0;
    return this;
}

struct class_1466412a0 *class_1466412a0::ctor()
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_1466412a0_vtbl *)((void *)&g_1466412a0));
    this->f0x10_64 = 0;
    return this;
}

struct class_146641260 *class_146641260::ctor()
{
    this->vt = ((struct class_146641260_vtbl *)((void *)&g_146641260));
    this->f0x8_32 = 0;
    return this;
}

struct class_1465bdc80 *class_1465bdc80::ctor()
{
    this->vt = ((struct class_1465bdc80_vtbl *)((void *)&g_1465bdc80));
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 8)), 0.0f, 0.0f);
    return this;
}

struct s_1410c4470_0 *sub_1410c4470(struct s_1410c4470_0 *a1, float a2, float a3)
{
    a1->f0x0_32 = as_u32(a3);
    a1->f0x4_32 = 0;
    a1->f0x8_32 = as_u32(a2);
    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0x3f800000;
    return a1;
}

struct class_1465beab0 *class_1465beab0::ctor(struct class_146647010 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465beab0_vtbl *)((void *)&g_1465beab0));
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
