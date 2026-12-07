#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc8d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfb00.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/text/text_14599ad30.h"

struct class_14622e250 *class_14622e250::ctor_2(struct s_1400016d0_33 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v3, v4, v6, v9;
    uint8_t v2, v7;
    void *v5;
    struct s_145cc8d00_32 *v8;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v5 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v5 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0xe0_64 = 0;
    this->f0x10_32 = 446;
    this->vt = ((struct class_14622e250_vtbl *)((void *)&g_14622e250));
    this->f0x100_32 = 0x1ffff;
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0x100_32 = v6;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 272)), a3);
    *(uint128_u *)v5 = 0;
    this->f0xb4_32 = a4;
    this->f0xf0_8 = v2;
    this->f0xa0_32 = v4;
    this->f0xb8_32 = v3;
    this->f0xbc_32 = v1;
    return this;
}
