#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426fb0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146231320 *class_146231320::ctor(void *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint16_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v3, v5, v6, v7, v9, v12;
    struct s_1426fb0d0_32 *v2;
    uint16_t v4;
    bool v8;
    uint8_t v10;
    struct s_1426fb0d0_33 *v11;
    uint32_t local_2c;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 296;
    this->vt = ((struct class_146231320_vtbl *)((void *)&g_146231320));
    this->f0xe8_64 = 0x1ffff0001ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = a5;
    v5 = a8;
    v6 = a7;
    v7 = a6;
    this->f0xe8_32 = v1;
    v8 = a3 == NULL;
    if (v8) {
        v9 = 0x1ffff;
    } else {
        v10 = a3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0xec_32 = v9;
    this->f0xc0_32 = a4;
    this->f0xc4_32 = v5;
    this->f0xc8_32 = v4;
    this->f0xcc_32 = v7;
    this->f0xd0_32 = v6;
    if (!v8 && ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
        sub_140312470(&local_2c, a3, 0, 1);
        this->f0xd4_32 = local_2c;
        sub_140b08180(&local_2c, a3);
        this->f0xd8_32 = local_2c;
        sub_142ffa4a0(&local_2c, a3);
        this->f0xdc_32 = local_2c;
        sub_142ffa4f0(&local_2c, a3);
        this->f0xe0_32 = local_2c;
    }
    this->f0xf0_32 = a4;
    this->f0xf4_8 = ((uint8_t)v4 >> 3) & 1;
    this->f0xf5_8 = ((uint8_t)v4 >> 4) & 1;
    return this;
}

struct class_146231320 *class_146231320::vf1()
{
    struct class_146231320 *v1;
    v256_t v2;

    v1 = (struct class_146231320 *)sub_140871a00();
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146231320_vtbl *)((void *)&g_1462b12d0));
    v2 = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
    v1->f0xe0_32 = this->f0xe0_32;
    v1->f0x10_32 = 296;
    v1->vt = ((struct class_146231320_vtbl *)((void *)&g_146231320));
    v1->f0xe8_64 = 0x1ffff0001ffff;
    v1->f0xe8_32 = this->f0xe8_32;
    v1->f0xec_32 = this->f0xec_32;
    v1->f0xf0_32 = this->f0xf0_32;
    v1->f0xf4_8 = this->f0xf4_8;
    v1->f0xf5_8 = this->f0xf5_8;
    return v1;
}

int8_t class_146231320::vf2(struct s_1426fb360_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || a2->f0xe8_32 != this->f0xe8_32 || a2->f0xec_32 != this->f0xec_32 || a2->f0xc0_32 != this->f0xc0_32 || a2->f0xc8_32 != this->f0xc8_32 || a2->f0xcc_32 != this->f0xcc_32 || a2->f0xd4_32 != this->f0xd4_32 || a2->f0xdc_32 != this->f0xdc_32) {
        return 0;
    }
    return a2->f0xe0_32 == this->f0xe0_32;
}

int32_t class_146231320::vf7(struct s_1400df830_33 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v11, v12, v16;
    struct s_1426fb3e0_32 *v2;
    void *v5, *v6, *v7, *v13, *v14, *v15;
    uint64_t v9;
    struct s_1426fb3e0_33 *v10;
    v256_t v17;

    v1 = this->f0xe8_32;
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
    v8 = this->f0xec_32;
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
    } else if ((uint32_t)a3 != 68) {
        v16 = 2;
    } else {
        a2->f0x40_32 = this->f0xe0_32;
        v17 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)a2 = v17;
        v16 = 0;
    }
    return v16;
}

uint64_t class_146231320::sub_1426fb540()
{
    uint32_t v1, v3, v4;
    struct s_1426fb540_32 *v2;

    v1 = this->f0xe8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

uint64_t class_146231320::vf61()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426fb590_32 *v3;

    v1 = this->f0xec_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

void *class_146231320::vf62()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426fb600_32 *v3;
    void *v6, *v7;

    v1 = this->f0xec_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                return v7;
            }
        }
    }
    return NULL;
}

struct class_1462b12d0 *class_1462b12d0::vf1()
{
    struct class_1462b12d0 *v1;
    v256_t v2;

    v1 = (struct class_1462b12d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b12d0_vtbl *)((void *)&g_1462b12d0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0xe0_32 = this->f0xe0_32;
        v1->f0x10_32 = 296;
    }
    return v1;
}
