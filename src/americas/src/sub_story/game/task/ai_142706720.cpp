#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142706720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624c6a0 *class_14624c6a0::ctor(uint64_t a2, struct s_14003d350_38 *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint8_t v1, v11;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13;
    struct s_142706720_32 *v8;
    struct s_142706720_33 *v12;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xec_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    this->f0x10_32 = 442;
    this->vt = ((struct class_14624c6a0_vtbl *)((void *)&g_14624c6a0));
    this->f0x100_32 = 0x1ffff;
    if (a2 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    this->f0x100_32 = v7;
    this->f0x104_32 = 0x1ffff;
    if (a3 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = a3->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    this->f0x104_32 = v10;
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)a4;
    this->f0x120_8 = v1;
    this->f0x124_32 = v2;
    this->f0x128_32 = v3;
    this->f0x12c_32 = v4;
    this->f0x130_32 = v5;
    this->f0x134_32 = v6;
    return this;
}

struct class_14624c6a0 *class_14624c6a0::vf1()
{
    struct class_14624c6a0 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v15, v19, v21, v22, v25;
    uint64_t v3, v9;
    struct s_142706880_33 *v4;
    struct s_142706880_32 *v5;
    struct s_142706880_34 *v10;
    uint128_t v13, v14;
    uint8_t v16, v23;
    v256_t v17, v18;
    struct s_142706880_35 *v20;
    struct s_142706880_36 *v24;

    v1 = (struct class_14624c6a0 *)sub_140871a00();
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
            v4 = (struct s_142706880_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0x100_32;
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
    v13 = *(uint128_u *)(((char *)((void *)this)) + 292);
    v14 = *(uint128_t *)(((char *)((void *)this)) + 272);
    v15 = this->f0x134_32;
    v16 = this->f0x120_8;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14624c6a0_vtbl *)((void *)&g_1462d4de0));
    v17 = *(v256_u *)(((char *)((void *)this)) + 192);
    v18 = *(v256_u *)(((char *)((void *)this)) + 224);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v17;
    *(v256_u *)(((char *)((void *)v1)) + 224) = v18;
    v1->f0x10_32 = 442;
    v1->vt = ((struct class_14624c6a0_vtbl *)((void *)&g_14624c6a0));
    v1->f0x100_32 = 0x1ffff;
    if (v9 == 0) {
        v19 = 0x1ffff;
    } else {
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = (uint32_t)((v9 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    }
    v1->f0x100_32 = v19;
    v1->f0x104_32 = 0x1ffff;
    if (v4 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = v4->f0x30_8;
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v25 = (uint32_t)(((uint64_t)v4 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    v1->f0x104_32 = v22;
    *(uint128_t *)(((char *)((void *)v1)) + 272) = v14;
    v1->f0x120_8 = v16;
    *(uint128_u *)(((char *)((void *)v1)) + 292) = v13;
    v1->f0x134_32 = v15;
    return v1;
}

int32_t class_14624c6a0::vf7(void *a2, uint64_t a3)
{
    struct class_14624c6a0 *self = this;
    uint32_t v1, v3, v4, v8, v11, v12, v16;
    struct s_142706ab0_32 *v2;
    void *v5, *v6, *v7, *v13, *v14, *v15;
    uint64_t v9;
    struct s_142706ab0_33 *v10;
    v256_t v17, v18;

    v1 = self->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = ((char *)((void *)self)) + 160;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(v7)), 2);
                self->f0xb0_8 = 255;
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = self->f0x104_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                    v15 = ((char *)((void *)self)) + 180;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v14)), ((struct s_14007c4d0_32 *)(v15)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)self)) + 208) = *(uint128_t *)(((char *)((void *)self)) + 272);
    self->f0xe0_8 = self->f0x120_8;
    *(uint128_u *)(((char *)((void *)self)) + 228) = *(uint128_u *)(((char *)((void *)self)) + 292);
    self->f0xf8_32 = self->f0x134_32;
    self->f0xf4_32 = 0;
    if (a2 == NULL) {
        v16 = 1;
    } else if ((uint32_t)a3 != 96) {
        v16 = 2;
    } else {
        v17 = *(v256_u *)(((char *)((void *)self)) + 160);
        v18 = *(v256_u *)(((char *)((void *)self)) + 192);
        *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)&self->f0xe0_8;
        *(v256_u *)(((char *)(a2)) + 32) = v18;
        *(v256_u *)a2 = v17;
        v16 = 0;
    }
    return v16;
}

struct class_1462d4de0 *class_1462d4de0::vf1()
{
    struct class_1462d4de0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462d4de0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d4de0_vtbl *)((void *)&g_1462d4de0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        v1->f0x10_32 = 442;
    }
    return v1;
}
