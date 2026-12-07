#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451621a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

uint64_t class_14633dcc0::vf4(struct s_1406947a0_33 *a2)
{
    return sub_140885e20(a2, this);
}

uint64_t sub_140885e20(struct s_144ffe2e0_0 *a1, struct class_14633dcc0 *a2)
{
    struct class_14633bdc0 *v1;

    v1 = (struct class_14633bdc0 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17ee8)));
    if (v1 == NULL) {
        v1 = (struct class_14633bdc0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 280, 16);
    }
    ((struct class_14633bdc0 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bdc0 *class_14633bdc0::ctor(void *a2, struct class_14633dcc0 *a3)
{
    void *v1;
    struct s_1451e6a10_0 *v2;
    struct class_14667ac30 *v3;

    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_14633bdc0_vtbl *)((void *)&g_14633bdc0));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0xffff;
    this->f0x104_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    v2 = (struct s_1451e6a10_0 *)sub_144db7870(((void *)(this->f0x8_64)));
    v3 = (struct class_14667ac30 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4ec28)));
    if (v3 == NULL) {
        v3 = (struct class_14667ac30 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 240, 16);
    }
    ((struct class_14667ac30 *)(v3))->ctor(v2, this, v1);
    sub_1451e6a10(v2, ((struct class_14667aad0 *)(v3)));
    return this;
}

struct class_14667ac30 *class_14667ac30::ctor(void *a2, struct class_14633bdc0 *a3, void *a4)
{
    void *v1, *v2;

    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(12, a2);
    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_14667ac30_vtbl *)((void *)&g_14667ac30));
    sub_144f92480(((struct s_140075a70_38 *)(v1)));
    v2 = ((char *)((void *)this)) + 104;
    sub_144e3f570(((struct s_140034e90_1 *)(v2)));
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xc0_64 = 127;
    this->f0xb8_64 = 0xffffffff00000000;
    this->f0xc8_32 = 0;
    this->f0xd4_32 = 1000;
    this->f0xd8_64 = (uint64_t)a3;
    this->f0xe0_64 = (uint64_t)a4;
    this->f0xe8_16 = 1;
    sub_14521d420(((struct s_140034e90_1 *)(v2)), ((struct s_140075a70_38 *)(v1)), 0, 0, 1);
    sub_1451e6af0(((struct class_14667ab40 *)(this)));
    return this;
}
