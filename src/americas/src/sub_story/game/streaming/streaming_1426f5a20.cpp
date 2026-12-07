#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2080.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146228990 *class_146228990::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1, *v2;
    struct s_1426f5a20_32 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_1426f5a20_33 *v6;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 176;
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 631;
    this->vt = ((struct class_146228990_vtbl *)((void *)&g_146228990));
    this->f0xc8_64 = 0x1ffff0001ffff;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    this->f0xc8_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v5 = a3->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    this->f0xcc_32 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
    this->f0xc0_32 = a4 - 1;
    return this;
}

struct class_146228990 *class_146228990::vf1()
{
    struct class_146228990 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v13, v15, v16, v19;
    uint64_t v3, v9;
    struct s_1426f5b30_33 *v4;
    struct s_1426f5b30_32 *v5;
    struct s_1426f5b30_34 *v10;
    struct s_1426f5b30_35 *v14;
    uint8_t v17;
    struct s_1426f5b30_36 *v18;

    v1 = (struct class_146228990 *)sub_140871a00();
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
            v4 = (struct s_1426f5b30_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xc8_32;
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
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146228990_vtbl *)((void *)&g_1462b0e60));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0x10_32 = 631;
    v1->vt = ((struct class_146228990_vtbl *)((void *)&g_146228990));
    v1->f0xc8_64 = 0x1ffff0001ffff;
    if (v9 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = (uint32_t)((v9 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v1->f0xc8_32 = v13;
    if (v4 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = v4->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v4 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xcc_32 = v16;
    return v1;
}

int8_t sub_1426f5cf0(struct s_1426f5cf0_0 *a1, struct s_1426f5cf0_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32 || a1->f0xa0_32 != a2->f0xa0_32 || a1->f0xa4_32 != a2->f0xa4_32 || a1->f0xa8_32 != a2->f0xa8_32 || a1->f0xac_32 != a2->f0xac_32 || a1->f0xb0_32 != a2->f0xb0_32 || a1->f0xb4_32 != a2->f0xb4_32 || a1->f0xb8_32 != a2->f0xb8_32 || a1->f0xbc_32 != a2->f0xbc_32) {
        return 0;
    }
    return a1->f0xc0_32 == a2->f0xc0_32;
}

uint64_t sub_1426f5d80(struct s_1426f5d80_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1426f5d80_32 *v2;

    v1 = a1->f0xc8_32;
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

struct class_1462b0e60 *class_1462b0e60::vf1()
{
    struct class_1462b0e60 *v1;

    v1 = (struct class_1462b0e60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b0e60_vtbl *)((void *)&g_1462b0e60));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 631;
    }
    return v1;
}
