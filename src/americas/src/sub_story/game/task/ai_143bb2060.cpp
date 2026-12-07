#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb2060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7e0.h"
#include "americas/src/sub_story/game/task/ai_1426e4280.h"
#include "americas/src/sub_story/game/task/ai_1426e4ac0.h"
#include "americas/src/sub_story/game/task/ai_1426ed6b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/task/ai_145765790.h"

void sub_143bb2060(struct s_143bb2060_0 *a1, void *a2)
{
    struct class_146532670 *v1;
    uint64_t v2;
    struct s_143bb2060_32 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_143bb2060_33 *v6;

    v1 = (struct class_146532670 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_14003d350_38 *)(*(ptr_u *)a2));
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146532670_vtbl *)((void *)&g_146532670));
        v1->f0xa0_32 = 0x1ffff;
        if (v3 == NULL) {
            v4 = 0x1ffff;
        } else {
            v5 = v3->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
        v1->f0xa0_32 = v4;
        v1->f0x10_32 = 65;
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_143bb2110(struct s_143bb2110_0 *a1, void *a2)
{
    struct class_146532ad0 *v1;
    uint64_t v2;
    struct s_143bb2110_32 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_143bb2110_33 *v6;

    v1 = (struct class_146532ad0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_14003d350_38 *)(*(ptr_u *)a2));
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146532ad0_vtbl *)((void *)&g_146532ad0));
        v1->f0xa0_32 = 0x1ffff;
        if (v3 == NULL) {
            v4 = 0x1ffff;
        } else {
            v5 = v3->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
        v1->f0xa0_32 = v4;
        v1->f0x10_32 = 68;
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_143bb21c0(struct s_143bb21c0_0 *a1, void *a2)
{
    struct class_146218060 *v1;
    uint64_t v2;

    v1 = (struct class_146218060 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146218060 *)(v1))->ctor(*(uint64_u *)a2);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_146532f30 *class_146532f30::vf1()
{
    struct class_146532f30 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143bb2210_32 *v4;
    struct s_1457657e0_1 *v7;

    v1 = (struct class_146532f30 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_1457657e0_1 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            ((struct class_146532f30 *)(v1))->ctor(v7);
            return v1;
        }
    }
    v7 = NULL;
    ((struct class_146532f30 *)(v1))->ctor(v7);
    return v1;
}

int32_t class_146532f30__vf3(void)
{
    return 369;
}

struct class_146532ad0 *class_146532ad0::vf1()
{
    struct class_146532ad0 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3;
    struct s_143bb22c0_33 *v4;
    struct s_143bb22c0_32 *v5;
    uint8_t v9;
    struct s_143bb22c0_34 *v10;

    v1 = (struct class_146532ad0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa0_32;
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
                    v4 = (struct s_143bb22c0_33 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146532ad0_vtbl *)((void *)&g_146532ad0));
    v1->f0xa0_32 = 0x1ffff;
    if (v4 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v4->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xa0_32 = v8;
    v1->f0x10_32 = 68;
    return v1;
}

int32_t class_146532ad0__vf3(void)
{
    return 370;
}

struct class_146532670 *class_146532670::vf1()
{
    struct class_146532670 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3;
    struct s_143bb23d0_33 *v4;
    struct s_143bb23d0_32 *v5;
    uint8_t v9;
    struct s_143bb23d0_34 *v10;

    v1 = (struct class_146532670 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa0_32;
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
                    v4 = (struct s_143bb23d0_33 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146532670_vtbl *)((void *)&g_146532670));
    v1->f0xa0_32 = 0x1ffff;
    if (v4 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v4->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xa0_32 = v8;
    v1->f0x10_32 = 65;
    return v1;
}
