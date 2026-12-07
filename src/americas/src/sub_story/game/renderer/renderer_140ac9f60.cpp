#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac9f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

uint64_t class_14633dcf0::vf4(struct s_1406947a0_33 *a2)
{
    return sub_140ac9f70(a2, this);
}

uint64_t sub_140ac9f70(struct s_144ffe2e0_0 *a1, struct class_14633dcf0 *a2)
{
    struct class_14633bb00 *v1;

    v1 = (struct class_14633bb00 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17c10)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633bb00 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
    }
    ((struct class_14633bb00 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bb00 *class_14633bb00::ctor(void *a2, struct class_14633dcf0 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bb00_vtbl *)((void *)&g_14633bb00));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    sub_140aca020(this);
    return this;
}

void sub_140aca020(struct class_14633bb00 *a1)
{
    struct s_144f92480_0 *v1;
    struct s_140aca020_32 *v2;
    uint32_t v3, v6;
    struct s_144e3f570_0 *v4;
    struct s_140aca020_33 *v5;
    uint64_t local_18;

    v1 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140433170(&local_18);
    } else {
        sub_144f92480(v1);
        sub_1400f2130(&local_18, v1);
    }
    v2 = (struct s_140aca020_32 *)a1->f0x20_64;
    a1->f0x20_64 = local_18;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
        if (v3 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v2)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
    }
    v4 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_140433170(&local_18);
    } else {
        sub_144e3f570(v4);
        sub_1400f2130(&local_18, v4);
    }
    v5 = (struct s_140aca020_33 *)a1->f0x18_64;
    a1->f0x18_64 = local_18;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64); return;
        }
    }
    return;
}
