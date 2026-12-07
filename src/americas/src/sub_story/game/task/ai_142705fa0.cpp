#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142705fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_141fa3e70.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624bdc0 *class_14624bdc0::ctor(struct s_14003d350_38 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    uint8_t v2, v6, v9;
    void *v7;
    struct s_142705fa0_32 *v10;

    v1 = a10;
    v2 = a9;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    v6 = a8;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v7 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v7 = 0;
    this->f0x10_32 = 439;
    this->vt = ((struct class_14624bdc0_vtbl *)((void *)&g_14624bdc0));
    this->f0xe0_32 = 0x1ffff;
    if (a2 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = a2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    this->f0xe0_32 = v8;
    *(uint128_t *)v7 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)a3;
    this->f0xc0_32 = a4;
    this->f0xc4_32 = v3;
    this->f0xc8_32 = v4;
    this->f0xcc_32 = v5;
    this->f0xd4_8 = v6;
    this->f0xd5_8 = v2;
    this->f0xd0_32 = v1;
    return this;
}
