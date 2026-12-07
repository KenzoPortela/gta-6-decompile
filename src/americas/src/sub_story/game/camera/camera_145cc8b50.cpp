#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cc8b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1426f7350.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a442b0.h"

struct class_14622dde0 *class_14622dde0::ctor_2(struct s_1400016d0_33 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v9, v12, v15, v16;
    uint8_t v5, v10, v13;
    struct s_145cc8b50_34 *v6;
    void *v7, *v8;
    struct s_145cc8b50_32 *v11;
    struct s_145cc8b50_33 *v14;

    v1 = a8;
    v2 = a7;
    v3 = a10;
    v4 = a5;
    v5 = a6;
    v6 = (struct s_145cc8b50_34 *)a9;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v7 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v7 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_64 = 0;
    v8 = ((char *)((void *)this)) + 256;
    *(uint128_t *)v8 = 0;
    this->f0x10_32 = 291;
    this->vt = ((struct class_14622dde0_vtbl *)((void *)&g_14622dde0));
    this->f0x110_32 = 0x1ffff;
    if (a2 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = a2->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0x110_32 = v9;
    this->f0x114_32 = 0x1ffff;
    if (v6 != NULL) {
        v13 = v6->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    } else {
        v16 = 0x1ffff;
    }
    this->f0x114_32 = v16;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a3);
    *(uint128_t *)v7 = 0;
    *(uint128_t *)v8 = 0;
    this->f0xb0_32 = a4;
    this->f0xb4_32 = v4;
    this->f0xb8_32 = v3;
    this->f0xbc_8 = v5;
    this->f0xc0_32 = v2;
    this->f0xc4_32 = v1;
    return this;
}
