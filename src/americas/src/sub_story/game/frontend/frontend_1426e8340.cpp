#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167aa40.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146210bb0 *class_146210bb0::ctor(void *a2, struct s_14003d350_38 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v9;
    struct s_1426e8340_32 *v4;
    uint8_t v7;
    struct s_1426e8340_33 *v8;

    v1 = (void *)a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146210bb0_vtbl *)((void *)&g_146210bb0));
    this->f0xa0_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0xa0_32 = v3;
    this->f0xa4_32 = 0x1ffff;
    if (a3 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a3->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0xa4_32 = v6;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)v1;
    this->f0xd0_64 = v2;
    this->f0x10_32 = 642;
    return this;
}

struct class_146210bb0 *class_146210bb0::vf1()
{
    struct class_146210bb0 *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v7, v8, v9, v12, v13;
    struct s_1426e8340_2 *v5;
    struct s_1426e8440_32 *v6;
    struct s_1426e8440_33 *v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct class_146210bb0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xd0_64;
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 192);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v3 = this->f0xa4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_1426e8340_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = this->f0xa0_32;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    }
    ((struct class_146210bb0 *)(v1))->ctor(((void *)(v10)), v5, &local_38, ((uint64_t)(&local_28)), v2);
    return v1;
}
