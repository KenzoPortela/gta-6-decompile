#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146248cf0 *class_146248cf0::vf1()
{
    struct class_146248cf0 *v1;
    uint32_t v2, v5, v6, v7, v8, v11, v12, v13, v17, v18;
    uint64_t v3, v9, v14;
    struct s_141c2d590_32 *v4;
    struct s_141c2d590_33 *v10;
    struct s_141c2d700_2 *v15;
    struct s_141c2d590_34 *v16;

    v1 = (struct class_146248cf0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xf0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14aa552d8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v8 = this->f0xec_32;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    v13 = this->f0xe8_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_141c2d700_2 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    ((struct class_146248cf0 *)(v1))->ctor(((struct s_1400df830_33 *)(((char *)((void *)this)) + 160)), v15, v9, v3);
    return v1;
}

struct class_146248cf0 *class_146248cf0::ctor(struct s_1400df830_33 *a2, struct s_14003d350_38 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    v256_t v2;
    uint32_t v3, v6, v7, v9, v10, v12;
    uint8_t v4;
    struct s_141c2d700_32 *v5;
    struct s_141c2d700_33 *v8;
    struct s_141c2d700_34 *v11;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146248cf0_vtbl *)((void *)&g_1462d4090));
    v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v2;
    this->f0xe0_32 = a2->f0x40_32;
    this->f0x10_32 = 435;
    this->vt = ((struct class_146248cf0_vtbl *)((void *)&g_146248cf0));
    this->f0xe8_32 = 0x1ffff;
    if (a3 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a3->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xe8_32 = v3;
    this->f0xec_32 = 0x1ffff;
    if (a4 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((a4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    this->f0xec_32 = v7;
    this->f0xf0_32 = 0x1ffff;
    if (v1 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14aa552d8));
        v12 = (uint32_t)((v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    this->f0xf0_32 = v10;
    return this;
}
