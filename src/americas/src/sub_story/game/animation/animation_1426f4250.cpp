#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f4250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146225d30 *class_146225d30::ctor(struct s_1400016d0_33 *a2, struct s_14003d350_38 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v6, v9;
    uint8_t v3, v7;
    struct s_1426f4250_32 *v4;
    struct s_1426f4250_33 *v8;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 77;
    this->vt = ((struct class_146225d30_vtbl *)((void *)&g_146225d30));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v2;
    this->f0xcc_32 = 0x1ffff;
    if (a3 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a3->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0xcc_32 = v6;
    this->f0xd0_8 = a4;
    this->f0xd4_32 = v1;
    return this;
}

struct class_146225d30 *class_146225d30::vf1()
{
    struct class_146225d30 *v1;
    uint32_t v2, v6, v7, v9, v11, v15, v16;
    uint64_t v3, v12;
    struct s_1426f4640_2 *v4;
    struct s_1426f4360_32 *v5;
    void *v8;
    uint8_t v10;
    struct s_1426f4640_1 *v13;
    struct s_1426f4360_33 *v14;

    v1 = (struct class_146225d30 *)sub_140871a00();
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
            v4 = (struct s_1426f4640_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = ((char *)((void *)this)) + 160;
    v9 = this->f0xd4_32;
    v10 = this->f0xd0_8;
    v11 = this->f0xc8_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = NULL;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (struct s_1426f4640_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
        }
    }
    ((struct class_146225d30 *)(v1))->ctor_2(v13, v4, v10, v9, ((uint64_t)(v8)));
    return v1;
}

int8_t class_146225d30::vf2(struct s_1426f4490_1 *a2)
{
    if (this->f0x10_32 != a2->f0x10_32 || this->f0xc8_32 != a2->f0xc8_32) {
        return 0;
    }
    return this->f0xcc_32 == a2->f0xcc_32;
}

int32_t class_146225d30::vf7(struct s_1400095e0_35 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9, v12, v13, v17;
    uint64_t v2, v10;
    struct s_1426f44c0_32 *v3;
    void *v6, *v7, *v8, *v14, *v15, *v16;
    struct s_1426f44c0_33 *v11;

    v1 = this->f0xc8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                    v8 = ((char *)((void *)this)) + 160;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(v8)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = this->f0xcc_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                    v16 = ((char *)((void *)this)) + 176;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v15)), ((struct s_14007c4d0_32 *)(v16)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    this->f0xc0_8 = this->f0xd0_8;
    this->f0xc4_32 = this->f0xd4_32;
    if (a2 == NULL) {
        v17 = 1;
    } else if ((uint32_t)a3 != 40) {
        v17 = 2;
    } else {
        a2->f0x20_64 = this->f0xc0_64;
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v17 = 0;
    }
    return v17;
}

struct class_146225d30 *class_146225d30::ctor_2(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v6, v7, v10;
    struct s_1426f4640_34 *v2;
    uint8_t v4, v8;
    struct s_1426f4640_32 *v5;
    struct s_1426f4640_33 *v9;

    v1 = a5;
    v2 = (struct s_1426f4640_34 *)a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146225d30_vtbl *)((void *)&g_1462b7bd0));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)v2;
    this->f0xc0_64 = v2->f0x20_64;
    this->f0x10_32 = 77;
    this->vt = ((struct class_146225d30_vtbl *)((void *)&g_146225d30));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v3;
    this->f0xcc_32 = 0x1ffff;
    if (a3 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a3->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xcc_32 = v7;
    this->f0xd0_8 = a4;
    this->f0xd4_32 = v1;
    return this;
}

struct class_1462b7bd0 *class_1462b7bd0::vf1()
{
    struct class_1462b7bd0 *v1;

    v1 = (struct class_1462b7bd0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b7bd0_vtbl *)((void *)&g_1462b7bd0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 77;
    }
    return v1;
}
