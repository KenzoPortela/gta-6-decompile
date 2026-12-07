#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14589adb0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"

struct class_146414ec0 *class_146414ec0::ctor_22(struct s_14589af30_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146414ec0_vtbl *)((void *)&g_146414ec0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 321) = 0;
    this->f0x130_64 = (uint64_t)&g_1463545f8;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 344)))->ctor_5();
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0xbf800000;
    this->f0x1f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x108;
    if ((*(uint8_t *)&g_14a955031 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 256);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 256);
    }
    sub_14589ae90(this, a2);
    return this;
}

void sub_14589ae90(struct class_146414ec0 *a1, struct s_14589af30_1 *a2)
{
    struct s_14589ae90_32 *v1, *v3;
    struct s_14589ae90_33 *v2;

    v1 = (struct s_14589ae90_32 *)a1->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x148_64 = 0;
    }
    if (a1->f0x128_32 != 12) {
        a1->f0x128_32 = 12;
    }
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a9e8ad0));
    if (v2->f0xc_32 == v2->f0x10_32) {
        a1->f0x1f4_8 = 1;
    } else {
        v3 = (struct s_14589ae90_32 *)sub_141711af0();
        if (v3 != NULL) {
            ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v3))->ctor_2(a2);
        }
        if (a1->f0x148_64 != (uint64_t)v3) {
            a1->f0x148_64 = (uint64_t)v3;
            a1->f0x150_8 = 0;
        }
    }
    return;
}
