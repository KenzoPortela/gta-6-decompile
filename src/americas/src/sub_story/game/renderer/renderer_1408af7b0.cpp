#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408af7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14633dde0::vf4(struct s_1406947a0_33 *a2)
{
    return sub_1408af7c0(a2, this);
}

uint64_t sub_1408af7c0(struct s_144ffe2e0_0 *a1, struct class_14633dde0 *a2)
{
    struct class_14633bd60 *v1;

    v1 = (struct class_14633bd60 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17e88)));
    if (v1 == NULL) {
        v1 = (struct class_14633bd60 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 856, 16);
    }
    ((struct class_14633bd60 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bd60 *class_14633bd60::ctor(void *a2, struct class_14633dde0 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bd60_vtbl *)((void *)&g_14633bd60));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = (uint64_t)this + 56;
    this->f0x28_32 = 16;
    this->f0xc0_64 = (uint64_t)this + 200;
    this->f0xb8_64 = 16;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x2d8_8 = 0;
    }
    this->f0x2e8_64 = (uint64_t)&g_1498fa5f0;
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 792) = v256(0, 0, 0, 0);
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 784)));
    this->f0x2f0_64 = (uint64_t)&g_1465605f0;
    this->f0x338_64 = (uint64_t)&g_146560640;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->f0x350_64 = 0;
    return this;
}
