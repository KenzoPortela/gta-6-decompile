#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1466e27b0 *class_1466e27b0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v8, v12;
    void *v2, *v6;
    v256_t v3, v4, v5;
    uint32_t v7, v10, v11, v14;
    struct s_1410c8420_32 *v9;
    struct s_1410c8420_33 *v13;

    v1 = a5;
    v2 = (void *)a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_1466e27b0_vtbl *)((void *)&g_1466e2c20));
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    v5 = *(v256_u *)(((char *)(v2)) + 96);
    v6 = ((char *)((void *)this)) + 160;
    *(v256_u *)v6 = *(v256_u *)v2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v3;
    *(v256_u *)(((char *)((void *)this)) + 224) = v4;
    *(v256_u *)(((char *)((void *)this)) + 256) = v5;
    this->f0x10_32 = 275;
    this->vt = ((struct class_1466e27b0_vtbl *)((void *)&g_1466e27b0));
    this->f0x120_32 = 0x1ffff;
    if (a2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0x120_32 = v7;
    this->f0x124_32 = 0x1ffff;
    if (a3 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = a3->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)a3 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    this->f0x124_32 = v11;
    this->f0x128_8 = (v1 << 1) | a4 | (this->f0x128_8 & 0xfc);
    sub_1410c8590(((struct s_1410c8590_0 *)(v6)), a2);
    return this;
}
