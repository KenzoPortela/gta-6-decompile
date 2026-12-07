#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142150430.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140d130.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a62a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146723fc0 *class_146723fc0::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(20, 0);
    this->vt = ((struct class_146723fc0_vtbl *)((void *)&g_146723fc0));
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)this)) + 96)));
    this->f0xa0_64 = (uint64_t)&g_146300e48;
    this->f0xc0_64 = (uint64_t)&g_146300e48;
    this->f0xe0_64 = (uint64_t)&g_146300e48;
    this->f0x100_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x1d632ba195fbeda1;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x62d429f7c3385ca9;
    this->f0x1a0_32 = 0x98b024a1;
    *(uint64_u *)(((char *)((void *)this)) + 420) = 0x3c23d70a3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 428) = 0x3f80000000000000;
    this->f0x1b4_64 = 0x3f800000;
    this->f0x1bc_64 = 0x100000100000000;
    this->f0x1c4_32 = 0;
    this->f0x1c7_32 = 0;
    this->f0x1cb_8 = 1;
    this->f0xa8_64 = 0x1ffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc8_64 = 0x1ffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3f80000000000000;
    this->f0xe8_64 = 0x1ffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x108_64 = 0x1ffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    return this;
}

struct class_146723fc0 *class_146723fc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_142150570_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    this->vt = ((struct class_146723fc0_vtbl *)((void *)&g_146723fc0));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe960));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
