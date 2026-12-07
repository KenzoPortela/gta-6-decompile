#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145967fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1426ff7c0.h"
#include "americas/src/sub_story/game/camera/camera_1426ff9e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458062a0.h"

struct class_14623c940 *class_14623c940::vf1()
{
    struct class_14623c940 *v1;
    uint32_t v2, v6, v7, v8, v11, v12;
    uint64_t v3, v9;
    struct s_145968100_3 *v4;
    struct s_145967fe0_32 *v5;
    struct s_145967fe0_33 *v10;
    struct s_145968100_2 *v13;

    v1 = (struct class_14623c940 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x104_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_145968100_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0x100_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (struct s_145968100_2 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
            ((struct class_14623c940 *)(v1))->ctor_2(((char *)((void *)this)) + 160, v13, v4);
            return v1;
        }
    }
    v13 = NULL;
    ((struct class_14623c940 *)(v1))->ctor_2(((char *)((void *)this)) + 160, v13, v4);
    return v1;
}

struct class_14623c940 *class_14623c940::ctor_2(void *a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4)
{
    v256_t v1, v2;
    uint32_t v3, v6, v7, v10;
    uint8_t v4, v8;
    struct s_145968100_32 *v5;
    struct s_145968100_33 *v9;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14623c940_vtbl *)((void *)&g_1462cb700));
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    *(v256_u *)(((char *)((void *)this)) + 224) = v2;
    this->f0x10_32 = 347;
    this->vt = ((struct class_14623c940_vtbl *)((void *)&g_14623c940));
    this->f0x100_64 = 0x1ffff0001ffff;
    if (a3 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a3->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0x100_32 = v3;
    if (a4 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a4->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0x104_32 = v7;
    return this;
}
