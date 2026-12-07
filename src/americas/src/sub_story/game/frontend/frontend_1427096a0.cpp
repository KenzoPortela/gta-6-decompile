#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427096a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146253200 *class_146253200::ctor(void *a2, struct s_14003d350_38 *a3)
{
    struct s_1427096a0_32 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    struct s_1427096a0_33 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 498;
    this->vt = ((struct class_146253200_vtbl *)((void *)&g_146253200));
    this->f0xc0_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0xc0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0xc4_32 = 0x1ffff;
    if (a3 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a3->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc4_32 = v3;
    return this;
}

struct class_146253200 *class_146253200::vf1()
{
    struct class_146253200 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14, v16, v17, v20;
    uint64_t v3, v10;
    struct s_142709770_33 *v4;
    struct s_142709770_32 *v5;
    void *v9;
    struct s_142709770_34 *v11;
    struct s_142709770_35 *v15;
    uint8_t v18;
    struct s_142709770_36 *v19;

    v1 = (struct class_146253200 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc4_32;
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
            v4 = (struct s_142709770_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xc0_32;
    v9 = ((char *)((void *)this)) + 160;
    if (v8 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v8 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146253200_vtbl *)((void *)&g_1462db860));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)v9;
    v1->f0x10_32 = 498;
    v1->vt = ((struct class_146253200_vtbl *)((void *)&g_146253200));
    v1->f0xc0_32 = 0x1ffff;
    if (v10 == 0) {
        v14 = 0x1ffff;
    } else {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = (uint32_t)((v10 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    v1->f0xc0_32 = v14;
    v1->f0xc4_32 = 0x1ffff;
    if (v4 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = v4->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v4 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc4_32 = v17;
    return v1;
}

int32_t class_146253200::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v11, v12, v16;
    struct s_142709930_32 *v2;
    void *v5, *v6, *v7, *v13, *v14, *v15;
    uint64_t v9;
    struct s_142709930_33 *v10;

    v1 = this->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = ((char *)((void *)this)) + 160;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(v7)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = this->f0xc4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                    v15 = ((char *)((void *)this)) + 176;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v14)), ((struct s_14007c4d0_32 *)(v15)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v16 = 1;
    } else if ((uint32_t)a3 != 32) {
        v16 = 2;
    } else {
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v16 = 0;
    }
    return v16;
}

struct class_1462db860 *class_1462db860::vf1()
{
    struct class_1462db860 *v1;

    v1 = (struct class_1462db860 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462db860_vtbl *)((void *)&g_1462db860));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 498;
    }
    return v1;
}
