#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426f8140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622eb30 *class_14622eb30::ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1426f8140_35 *v1;
    uint8_t v2, v6, v10, v14;
    uint32_t v3, v4, v5, v8, v9, v12, v13, v16;
    struct s_1426f8140_32 *v7;
    struct s_1426f8140_33 *v11;
    struct s_1426f8140_34 *v15;

    v1 = (struct s_1426f8140_35 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0x10_32 = 573;
    this->vt = ((struct class_14622eb30_vtbl *)((void *)&g_14622eb30));
    this->f0xf0_32 = 0x1ffff;
    if (a2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0xf0_32 = v5;
    this->f0xf4_32 = 0x1ffff;
    if (a3 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = a3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0xf4_32 = v9;
    this->f0xf8_32 = 0x1ffff;
    if (a4 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = a4->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    this->f0xf8_32 = v13;
    this->f0xe8_8 = v2;
    this->f0xd0_32 = v3;
    this->f0xd4_32 = v4;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 216)), v1->f0x0_64, v1->f0x8_64);
    return this;
}

struct class_14622eb30 *class_14622eb30::vf1()
{
    struct class_14622eb30 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14, v19, v20, v23, v26, v27, v30, v31, v34;
    uint64_t v3, v9, v16;
    struct s_1426f82e0_33 *v4;
    struct s_1426f82e0_32 *v5;
    struct s_1426f82e0_35 *v10;
    struct s_1426f82e0_34 *v11;
    void *v15;
    struct s_1426f82e0_37 *v17;
    struct s_1426f82e0_36 *v18;
    v256_t v21, v22;
    uint8_t v24, v28, v32;
    struct s_1426f82e0_38 *v25;
    struct s_1426f82e0_39 *v29;
    struct s_1426f82e0_40 *v33;

    v1 = (struct class_14622eb30 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xf8_32;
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
            v4 = (struct s_1426f82e0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xf4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_1426f82e0_35 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = this->f0xf0_32;
    v15 = ((char *)((void *)this)) + 160;
    v16 = (uint64_t)v14 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            if (((v19 >> 17) & 0x3ff) != v14 >> 22) {
                v17 = NULL;
            } else {
                v20 = v18->f0x30_32;
                if ((v19 & v20) != v20) {
                    v17 = NULL;
                } else {
                    v17 = (struct s_1426f82e0_37 *)((uint32_t)v16 * v18->f0x8_32 + v18->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14622eb30_vtbl *)((void *)&g_1462bf810));
    v21 = *(v256_u *)v15;
    v22 = *(v256_u *)(((char *)((void *)this)) + 204);
    *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = v21;
    *(v256_u *)(((char *)((void *)v1)) + 204) = v22;
    v1->f0x10_32 = 573;
    v1->vt = ((struct class_14622eb30_vtbl *)((void *)&g_14622eb30));
    v1->f0xf0_32 = 0x1ffff;
    if (v17 == NULL) {
        v23 = 0x1ffff;
    } else {
        v24 = v17->f0x30_8;
        v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
        v26 = (uint32_t)(((uint64_t)v17 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
        v23 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf0_32 = v23;
    v1->f0xf4_32 = 0x1ffff;
    if (v10 == NULL) {
        v27 = 0x1ffff;
    } else {
        v28 = v10->f0x30_8;
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
        v30 = (uint32_t)(((uint64_t)v10 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v27 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf4_32 = v27;
    v1->f0xf8_32 = 0x1ffff;
    if (v4 == NULL) {
        v31 = 0x1ffff;
    } else {
        v32 = v4->f0x30_8;
        v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
        v34 = (uint32_t)(((uint64_t)v4 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
        v31 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf8_32 = v31;
    return v1;
}

int8_t class_14622eb30::vf2(struct s_1426f85c0_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || a2->f0xf0_32 != this->f0xf0_32 || a2->f0xf4_32 != this->f0xf4_32 || a2->f0xf8_32 != this->f0xf8_32 || a2->f0xe8_8 != this->f0xe8_8 || a2->f0xd8_32 != this->f0xd8_32 || a2->f0xdc_32 != this->f0xdc_32 || a2->f0xe0_32 != this->f0xe0_32 || a2->f0xe4_32 != this->f0xe4_32 || a2->f0xd0_32 != this->f0xd0_32) {
        return 0;
    }
    return a2->f0xd4_32 == this->f0xd4_32;
}

struct class_1462bf810 *class_1462bf810::vf1()
{
    struct class_1462bf810 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462bf810 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bf810_vtbl *)((void *)&g_1462bf810));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 204);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 204) = v3;
        v1->f0x10_32 = 573;
    }
    return v1;
}
