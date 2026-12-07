#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b3d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1466d85a0 *class_1466d85a0::ctor(void *a2, struct s_14003d350_38 *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    void *v2;
    uint8_t v3;
    struct s_144b3d890_32 *v4;
    uint64_t v6, v7, v8, v9;

    v1 = a5;
    v2 = (void *)a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d85a0_vtbl *)((void *)&g_1466d85a0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = 0;
    this->f0x120_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 306) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_64 = 0x1ffff;
    if (a3 != NULL) {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        this->f0x158_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0x160_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_32 = v1;
    this->f0x194_32 = as_u32(a4);
    this->f0x198_64 = 0x40400000;
    this->f0x1a0_32 = 0;
    this->f0x1a4_32 = (this->f0x1a4_32 & 0xfffffffc) + 1;
    this->f0x1a8_64 = 0;
    this->f0x1b4_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 440)))->ctor_5();
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    this->f0x118_32 = *(uint32_u *)&g_14abbef40;
    this->f0x11c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.21362305f) + 1000;
    this->f0x120_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd6;
    if ((*(uint8_t *)&g_14a95502a & 0x40) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955028, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 0x40) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a9550a8, 0x400000);
    }
    return this;
}
