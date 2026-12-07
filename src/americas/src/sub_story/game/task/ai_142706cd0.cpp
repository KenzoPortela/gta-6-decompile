#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142706cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624cb10 *class_14624cb10::ctor(struct s_14003d350_38 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint32_t v2, v5;
    struct s_142706cd0_32 *v4;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 636;
    this->vt = ((struct class_14624cb10_vtbl *)((void *)&g_14624cb10));
    this->f0xc0_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc0_32 = v2;
    this->f0xc4_32 = a3;
    this->f0xc8_32 = a4;
    this->f0xcc_8 = v1;
    return this;
}

struct class_14624cb10 *class_14624cb10::vf1()
{
    struct class_14624cb10 *v1;
    uint32_t v2, v6, v7, v11, v14;
    uint64_t v3, v8;
    struct s_142706da0_33 *v4;
    struct s_142706da0_32 *v5;
    uint8_t v9, v12;
    uint128_t v10;
    struct s_142706da0_34 *v13;

    v1 = (struct class_14624cb10 *)sub_140871a00();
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
                    v4 = (struct s_142706da0_33 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        }
    }
    v8 = this->f0xc4_64;
    v9 = this->f0xcc_8;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14624cb10_vtbl *)((void *)&g_1462d5250));
    v10 = *(uint128_u *)(((char *)((void *)this)) + 172);
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    *(uint128_u *)(((char *)((void *)v1)) + 172) = v10;
    v1->f0x10_32 = 636;
    v1->vt = ((struct class_14624cb10_vtbl *)((void *)&g_14624cb10));
    v1->f0xc0_32 = 0x1ffff;
    if (v4 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = v4->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc0_32 = v11;
    v1->f0xc4_64 = v8;
    v1->f0xcc_8 = v9;
    return v1;
}

int32_t class_14624cb10::vf7(void *a2, uint64_t a3)
{
    struct class_14624cb10 *self = this;
    uint32_t v1, v4, v5, v9, v10;
    uint64_t v2;
    struct s_142706f00_32 *v3;
    void *v6, *v7, *v8;
    uint128_t v11;

    v1 = self->f0xc0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_u *)(((char *)((void *)self)) + 164) = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            *(uint128_u *)(((char *)((void *)self)) + 164) = 0;
        } else {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
                *(uint128_u *)(((char *)((void *)self)) + 164) = 0;
            } else {
                v5 = v3->f0x30_32;
                if ((v4 & v5) != v5) {
                    *(uint128_u *)(((char *)((void *)self)) + 164) = 0;
                } else {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 == NULL) {
                        *(uint128_u *)(((char *)((void *)self)) + 164) = 0;
                    } else {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        v8 = ((char *)((void *)self)) + 164;
                        sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(v8)), 2);
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
    }
    v9 = self->f0xc8_32;
    self->f0xb4_32 = self->f0xc4_32;
    self->f0xa0_32 = v9;
    self->f0xb8_8 = self->f0xcc_8;
    if (a2 == NULL) {
        v10 = 1;
    } else if ((uint32_t)a3 != 28) {
        v10 = 2;
    } else {
        v11 = *(uint128_u *)&self->f0xa0_32;
        *(uint128_u *)(((char *)(a2)) + 12) = *(uint128_u *)(((char *)((void *)self)) + 172);
        *(uint128_u *)a2 = v11;
        v10 = 0;
    }
    return v10;
}

struct class_1462d5250 *class_1462d5250::vf1()
{
    struct class_1462d5250 *v1;
    uint128_t v2;

    v1 = (struct class_1462d5250 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d5250_vtbl *)((void *)&g_1462d5250));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 636;
    }
    return v1;
}
