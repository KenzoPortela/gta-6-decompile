#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407dff30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/animation/animation_1453dd7b0.h"

uint64_t class_14633ddb0::vf4(struct s_1400535c0_34 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x0_64;
    v2 = VCALL(v1, 32)(v1);
    if (v2 == 0) {
        return v2;
    }
    return sub_1407dff70(((struct s_1406947a0_33 *)(a2)), this);
}

uint64_t sub_1407dff70(struct s_144ffe2e0_0 *a1, struct class_14633ddb0 *a2)
{
    struct class_14633bae0 *v1;

    v1 = (struct class_14633bae0 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17b98)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633bae0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 176, 16);
    }
    ((struct class_14633bae0 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bae0 *class_14633bae0::ctor(void *a2, struct class_14633ddb0 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bae0_vtbl *)((void *)&g_14633bae0));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 24)));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
    this->f0xa0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    sub_1453dd7b0(this);
    return this;
}
