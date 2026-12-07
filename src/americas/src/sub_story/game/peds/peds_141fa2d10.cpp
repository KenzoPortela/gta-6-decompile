#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa2d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623b780 *class_14623b780::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v8, v9, v12, v15;
    uint8_t v6, v10, v13;
    struct s_141fa2d10_34 *v7;
    struct s_141fa2d10_32 *v11;
    struct s_141fa2d10_33 *v14;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 176;
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 338;
    this->vt = ((struct class_14623b780_vtbl *)((void *)&g_14623b780));
    this->f0xc8_64 = 0x1ffff0001ffff;
    if (a2 == NULL) {
        if (a3 == NULL) {
            this->f0xc0_32 = a4;
            v3 = 0x1ffff;
            this->f0xc8_32 = v3;
            v4 = 0x1ffff;
            this->f0xcc_32 = v4;
            return this;
        }
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
        this->f0xc0_32 = a4;
        v5 = 0x1ffff;
    } else {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
        if (a3 == NULL) {
            this->f0xc0_32 = a4;
            v6 = a2->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            this->f0xc8_32 = v9;
            v4 = 0x1ffff;
            this->f0xcc_32 = v4;
            return this;
        }
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
        this->f0xc0_32 = a4;
        v10 = a2->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v5;
    v13 = a3->f0x30_8;
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
    v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    this->f0xcc_32 = v4;
    return this;
}

struct class_14623b780 *class_14623b780::vf1()
{
    struct class_14623b780 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14, v17, v18, v21;
    uint64_t v3, v9;
    struct s_141fa2ec0_33 *v4;
    struct s_141fa2ec0_32 *v5;
    struct s_141fa2ec0_35 *v10;
    struct s_141fa2ec0_34 *v11;
    uint8_t v15, v19;
    struct s_141fa2ec0_36 *v16;
    struct s_141fa2ec0_37 *v20;

    v1 = (struct class_14623b780 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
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
            v4 = (struct s_141fa2ec0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xc8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                v10 = NULL;
            } else {
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_141fa2ec0_35 *)((uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14623b780_vtbl *)((void *)&g_1462b2490));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0x10_32 = 338;
    v1->vt = ((struct class_14623b780_vtbl *)((void *)&g_14623b780));
    v1->f0xc8_64 = 0x1ffff0001ffff;
    if (v10 == NULL) {
        v14 = 0x1ffff;
    } else {
        v15 = v10->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v10 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc8_32 = v14;
    if (v4 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = v4->f0x30_8;
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v4 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xcc_32 = v18;
    return v1;
}
