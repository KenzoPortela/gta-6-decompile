#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/streaming/streaming_141980980.h"

struct class_14621c380 *class_14621c380::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_140001830_35 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_141a86a60_32 *v4;
    uint32_t v5, v6, v7, v8, v10;
    struct s_141a86a60_33 *v9;
    uint32_t local_6c;
    uint8_t local_68[24];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a7;
    local_38 = *(uint128_t *)a8;
    local_48 = *(uint128_t *)v1;
    *(uint128_t *)local_68 = *(uint128_u *)a4;
    *(uint64_u *)&local_68[16] = a4->f0x10_64;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = a6;
    v7 = a5;
    if (a2 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    local_6c = v8;
    ((struct class_14621ad00 *)((struct class_14621ad00 *)this))->ctor(&local_6c, v2, ((struct s_140001830_35 *)(local_68)), v7, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)));
    this->vt = ((struct class_14621c380_vtbl *)((void *)&g_14621c380));
    this->f0x100_32 = v6;
    this->f0x104_32 = 0;
    this->f0x108_8 = 0;
    this->f0x10_32 = 271;
    this->f0x109_8 = (uint8_t)sub_141980980(a3, a2);
    return this;
}

struct class_14621ad00 *class_14621ad00::ctor(void *a2, uint32_t a3, struct s_140001830_35 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a5;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621ad00_vtbl *)((void *)&g_14621ad00));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 192) = *(uint128_u *)a4;
    this->f0xd0_64 = a4->f0x10_64;
    this->f0xd8_32 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 224) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 240) = *(uint128_t *)v2;
    return this;
}
