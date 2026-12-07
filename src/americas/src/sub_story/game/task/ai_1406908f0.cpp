#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406908f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451621a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

uint64_t class_14633de10::vf4(struct s_1406947a0_33 *a2)
{
    return sub_140690900(a2, this);
}

uint64_t sub_140690900(struct s_144ffe2e0_0 *a1, struct class_14633de10 *a2)
{
    struct class_14633bd80 *v1;

    v1 = (struct class_14633bd80 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17eb8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633bd80 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 296, 16);
    }
    ((struct class_14633bd80 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bd80 *class_14633bd80::ctor(void *a2, struct class_14633de10 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bd80_vtbl *)((void *)&g_14633bd80));
    this->f0x20_64 = (uint64_t)this + 40;
    this->f0x18_64 = 8;
    sub_1406909c0(((struct s_1406909c0_0 *)(((char *)((void *)this)) + 168)));
    sub_140690a10(this);
    return this;
}

struct s_1406909c0_0 *sub_1406909c0(struct s_1406909c0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0x2007f;
    a1->f0x10_64 = 0x2007f;
    a1->f0x18_64 = 0xffffffffffffffff;
    a1->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x38_32 = 0x3ffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0xffff;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    return a1;
}

void sub_140690a10(struct class_14633bd80 *a1)
{
    struct s_1451e6a10_0 *v1;
    int8_t v2;
    struct class_14667aa60 *v3;

    v1 = (struct s_1451e6a10_0 *)sub_144db7870(((void *)(a1->f0x8_64)));
    v2 = *(uint8_t *)(((char *)((void *)v1)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (__builtin_expect(!!(v2 != 255 && *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 16) != 0), 0)) {
        return;
    }
    v3 = (struct class_14667aa60 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4eac8)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct class_14667aa60 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 40, 16);
    }
    ((struct class_14667aa60 *)(v3))->ctor(v1, ((char *)((void *)a1)) + 168);
    sub_1451e6a10(v1, ((struct class_14667aad0 *)(v3))); return;
}

struct class_14667aa60 *class_14667aa60::ctor(void *a2, void *a3)
{
    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(11, a2);
    this->vt = ((struct class_14667aa60_vtbl *)((void *)&g_14667aa60));
    this->f0x20_64 = (uint64_t)a3;
    return this;
}
