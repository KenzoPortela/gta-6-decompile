#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471cda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_142f78bc0.h"
#include "americas/src/sub_story/game/peds/peds_1446b5220.h"

struct class_14666d080 *class_14666d080::ctor_2(struct s_14003d350_38 *a2)
{
    uint8_t v1;
    struct s_14471cda0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666d080_vtbl *)((void *)&g_14666d080));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_32 = 1;
    this->f0x118_32 = 0x1ffff;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x118_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    *(uint64_u *)(((char *)((void *)this)) + 284) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 292) = 0xffffffff;
    this->f0x12c_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc4;
    if ((*(uint8_t *)&g_14a955028 & 0x10) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955028, 16);
    }
    if ((*(uint8_t *)&g_14a9550a8 & 0x10) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a8, 16);
    }
    return this;
}
