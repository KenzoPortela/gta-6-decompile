#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa1b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622c7b0 *class_14622c7b0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_140001550_33 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    void *v1;
    uint8_t v2, v3, v5, v8;
    uint32_t v4, v7, v10;
    struct s_141fa1b50_32 *v6;
    struct s_141fa1b50_33 *v9;
    uint32_t local_3c;

    v1 = (void *)a7;
    v2 = a6;
    v3 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 289;
    this->vt = ((struct class_14622c7b0_vtbl *)((void *)&g_14622c7b0));
    this->f0xe0_32 = 0x1ffff;
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    this->f0xe0_32 = v4;
    this->f0xe4_32 = 0x1ffff;
    v8 = a3->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    this->f0xe4_32 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v8 & 0x1f) << 17) | v10);
    this->f0xe8_8 = v3;
    this->f0xe9_8 = v2;
    ((void (*)(FD_ANYARGS))sub_140019da0)(a4->f0x4_32, &local_3c, __noarg);
    this->f0xc0_32 = local_3c;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    return this;
}

struct class_14622c7b0 *class_14622c7b0::vf1()
{
    struct class_14622c7b0 *v1;
    uint32_t v2, v6, v7, v8, v13, v14, v18, v21, v22, v25;
    uint64_t v3, v10;
    struct s_141fa1ca0_33 *v4;
    struct s_141fa1ca0_32 *v5;
    void *v9;
    struct s_141fa1ca0_35 *v11;
    struct s_141fa1ca0_34 *v12;
    uint8_t v15, v16, v19, v23;
    v256_t v17;
    struct s_141fa1ca0_36 *v20;
    struct s_141fa1ca0_37 *v24;

    v1 = (struct class_14622c7b0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xe4_32;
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
            v4 = (struct s_141fa1ca0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xe0_32;
    v9 = ((char *)((void *)this)) + 160;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            if (((v13 >> 17) & 0x3ff) != v8 >> 22) {
                v11 = NULL;
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_141fa1ca0_35 *)((uint32_t)v10 * v12->f0x8_32 + v12->f0x0_64);
                }
            }
        }
    }
    v15 = this->f0xe9_8;
    v16 = this->f0xe8_8;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14622c7b0_vtbl *)((void *)&g_1462bd900));
    v17 = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)v9;
    *(v256_u *)(((char *)((void *)v1)) + 192) = v17;
    v1->f0x10_32 = 289;
    v1->vt = ((struct class_14622c7b0_vtbl *)((void *)&g_14622c7b0));
    v1->f0xe0_32 = 0x1ffff;
    if (v11 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = v11->f0x30_8;
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v11 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xe0_32 = v18;
    v1->f0xe4_32 = 0x1ffff;
    if (v4 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = v4->f0x30_8;
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v25 = (uint32_t)(((uint64_t)v4 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xe4_32 = v22;
    v1->f0xe8_8 = v16;
    v1->f0xe9_8 = v15;
    return v1;
}
