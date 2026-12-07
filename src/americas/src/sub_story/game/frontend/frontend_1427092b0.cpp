#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427092b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146252d90 *class_146252d90::ctor(uint8_t a2, float a3, uint32_t a4, uint64_t a5)
{
    struct s_1427092b0_33 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1427092b0_32 *v4;

    v1 = (struct s_1427092b0_33 *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 527;
    this->vt = ((struct class_146252d90_vtbl *)((void *)&g_146252d90));
    this->f0xc0_32 = 0x1ffff;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc0_32 = v2;
    this->f0xc4_32 = as_u32(a3);
    this->f0xc8_32 = a4;
    this->f0xcc_8 = a2;
    return this;
}

struct class_146252d90 *class_146252d90::vf1()
{
    struct class_146252d90 *v1;
    uint32_t v2, v6, v7, v8, v9, v12, v15;
    uint64_t v3;
    struct s_142709380_33 *v4;
    struct s_142709380_32 *v5;
    uint8_t v10, v13;
    uint128_t v11;
    struct s_142709380_34 *v14;

    v1 = (struct class_146252d90 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = NULL;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_142709380_33 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        }
    }
    v8 = this->f0xc4_32;
    v9 = this->f0xc8_32;
    v10 = this->f0xcc_8;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146252d90_vtbl *)((void *)&g_1462db3f0));
    v11 = *(uint128_u *)(((char *)((void *)this)) + 172);
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    *(uint128_u *)(((char *)((void *)v1)) + 172) = v11;
    v1->f0x10_32 = 527;
    v1->vt = ((struct class_146252d90_vtbl *)((void *)&g_146252d90));
    v1->f0xc0_32 = 0x1ffff;
    if (v4 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v4->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc0_32 = v12;
    v1->f0xc4_32 = v8;
    v1->f0xc8_32 = v9;
    v1->f0xcc_8 = v10;
    return v1;
}

int8_t class_146252d90::vf2(struct s_1427094f0_1 *a2)
{
    float v1, v2;
    bool v3;

    if (a2->f0x10_32 != this->f0x10_32 || a2->f0xc0_32 != this->f0xc0_32) {
        return 0;
    }
    v1 = a2->f0xc4_f32;
    v2 = this->f0xc4_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        if (a2->f0xc8_32 == this->f0xc8_32) {
            return a2->f0xcc_8 == this->f0xcc_8;
        }
    }
    return 0;
}

int32_t class_146252d90::vf7(void *a2, uint64_t a3)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    struct s_142709540_32 *v4;
    uint128_t v9;

    v1 = ((char *)((void *)this)) + 160;
    this->f0xb8_8 = this->f0xcc_8;
    this->f0xb0_32 = this->f0xc4_32;
    this->f0xb4_32 = this->f0xc8_32;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xc0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v8 = 1;
    } else if ((uint32_t)a3 != 28) {
        v8 = 2;
    } else {
        v9 = *(uint128_u *)v1;
        *(uint128_u *)(((char *)(a2)) + 12) = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)a2 = v9;
        v8 = 0;
    }
    return v8;
}

struct class_1462db3f0 *class_1462db3f0::vf1()
{
    struct class_1462db3f0 *v1;
    uint128_t v2;

    v1 = (struct class_1462db3f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462db3f0_vtbl *)((void *)&g_1462db3f0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 527;
    }
    return v1;
}
