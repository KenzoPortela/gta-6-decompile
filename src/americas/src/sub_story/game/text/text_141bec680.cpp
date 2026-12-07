#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bec680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc900.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1466e3090 *class_1466e3090::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4)
{
    v256_t v1, v2, v3;
    void *v4;
    uint32_t v5, v8, v9, v12;
    uint8_t v6, v10;
    struct s_141bec680_32 *v7;
    struct s_141bec680_33 *v11;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_1466e3090_vtbl *)((void *)&g_1466e3500));
    v1 = *(v256_u *)(((char *)(a4)) + 32);
    v2 = *(v256_u *)(((char *)(a4)) + 64);
    v3 = *(v256_u *)(((char *)(a4)) + 96);
    v4 = ((char *)((void *)this)) + 160;
    *(v256_u *)v4 = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    *(v256_u *)(((char *)((void *)this)) + 224) = v2;
    *(v256_u *)(((char *)((void *)this)) + 256) = v3;
    this->f0x10_32 = 698;
    this->vt = ((struct class_1466e3090_vtbl *)((void *)&g_1466e3090));
    this->f0x120_32 = 0x1ffff;
    if (a2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0x120_32 = v5;
    this->f0x124_32 = 0x1ffff;
    if (a3 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = a3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0x124_32 = v9;
    sub_1410c8590(((struct s_1410c8590_0 *)(v4)), a2);
    return this;
}
