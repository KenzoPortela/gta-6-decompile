#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f4d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146227360 *class_146227360::ctor(uint64_t a2, void *a3, void *a4)
{
    struct s_1426f4d80_32 *v1;
    uint32_t v2, v3, v4;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 597;
    this->vt = ((struct class_146227360_vtbl *)((void *)&g_146227360));
    this->f0xd0_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    if (a2 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xd0_32 = v2;
    this->f0xd4_32 = 0x1ffff;
    v4 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0xd4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    *(uint128_t *)(((char *)((void *)this)) + 224) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    return this;
}

struct class_146227360 *class_146227360::vf1()
{
    struct class_146227360 *v1;
    uint32_t v2, v5, v6, v7, v11, v12, v15, v17, v18, v20;
    uint64_t v3, v9;
    struct s_1426f4e60_32 *v4;
    void *v8;
    struct s_1426f4e60_33 *v10;
    uint128_t v13;
    v256_t v14;
    struct s_1426f4e60_34 *v16;
    struct s_1426f4e60_35 *v19;

    v1 = (struct class_146227360 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xd4_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xd0_32;
    v8 = ((char *)((void *)this)) + 160;
    if (v7 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    v13 = *(uint128_t *)(((char *)((void *)this)) + 224);
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146227360_vtbl *)((void *)&g_1462b9200));
    v14 = *(v256_u *)(((char *)((void *)this)) + 176);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)v8;
    *(v256_u *)(((char *)((void *)v1)) + 176) = v14;
    v1->f0x10_32 = 597;
    v1->vt = ((struct class_146227360_vtbl *)((void *)&g_146227360));
    v1->f0xd0_32 = 0x1ffff;
    if (v9 == 0) {
        v15 = 0x1ffff;
    } else {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = (uint32_t)((v9 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    v1->f0xd0_32 = v15;
    v1->f0xd4_32 = 0x1ffff;
    if (v3 == 0) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = (uint32_t)((v3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    v1->f0xd4_32 = v18;
    *(uint128_t *)(((char *)((void *)v1)) + 224) = v13;
    return v1;
}

int8_t class_146227360::vf2(struct s_1420e13b0_32 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    return this->f0xd0_32 == a2->f0xd0_32;
}

int32_t class_146227360::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v11, v15;
    struct s_1426f5030_32 *v2;
    void *v5, *v6, *v7, *v12, *v13, *v14;
    struct s_1426f5030_33 *v9;
    v256_t v16;

    v1 = this->f0xd0_32;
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
    v8 = this->f0xd4_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                v14 = ((char *)((void *)this)) + 176;
                sub_1402a6520(((struct s_1400016d0_33 *)(v13)), ((struct s_14007c4d0_32 *)(v14)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if ((uint32_t)a3 != 48) {
        v15 = 2;
    } else {
        v16 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)a2 = v16;
        v15 = 0;
    }
    return v15;
}

struct class_1462b9200 *class_1462b9200::vf1()
{
    struct class_1462b9200 *v1;
    v256_t v2;

    v1 = (struct class_1462b9200 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b9200_vtbl *)((void *)&g_1462b9200));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 597;
    }
    return v1;
}
