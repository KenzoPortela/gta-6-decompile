#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1407e0980.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ffc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c39010(struct s_140c39010_0 *a1, uint32_t a2, struct s_140c39010_2 *a3)
{
    struct s_140c39010_32 *v1;
    uint32_t v2, v11, v15, v16;
    uint64_t v3, v4, v5, v8, v9, v12;
    uint8_t v6;
    struct s_140c39010_33 *v7;
    struct s_140c39010_34 *v10;
    struct s_140c39010_36 *v13;
    struct s_140c393a0_0 *v14;
    struct s_140c39010_35 *v17;
    struct class_1462b03e0 *v18;
    struct class_1462b03e0 *v19;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[41];

    sub_140c39280(((void *)(a3->f0x0_64)), &local_114);
    v1 = (struct s_140c39010_32 *)a1->f0x10_64;
    v2 = local_114;
    *(ptr_u *)&local_110[8] = v1;
    *(ptr_u *)&local_110[16] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_110[24] = 0;
    *(ptr_u *)&local_110[32] = ((char *)((void *)a1)) + 16;
    *(uint8_t *)&local_110[40] = 255;
    v3 = a1->f0x28_64;
    *(uint64_u *)local_110 = v3;
    a1->f0x28_64 = (uint64_t)local_110;
    if (v1 != NULL) {
        do {
            v4 = v1->f0x0_64;
            v5 = v1->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(a2, v2);
            } else {
                ((fn_t)v5)(v4, a2, v2, a3);
            }
            v6 = *(uint8_t *)&local_110[40];
            if ((v6 & 1) == 0) {
                *(uint8_t *)&local_110[40] = v6 | 1;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_110[8]));
            } else {
                v7 = ((struct s_140c39010_33 *)(*(ptr_u *)&local_110[8]));
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_110[16];
                    if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                        v1 = NULL;
                        continue;
                    }
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_110[16] = v9;
                    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v9));
                } else {
                    v1 = (struct s_140c39010_32 *)v7->f0x10_64;
                }
                *(ptr_u *)&local_110[8] = v1;
            }
        } while ((uint64_t)v1 != *(uint64_u *)&local_110[24]);
        v3 = *(uint64_u *)a1->f0x28_64;
    }
    a1->f0x28_64 = v3;
    if (a2 != 0) {
        if (__builtin_expect(!!(a2 != 4), 0)) {
            return;
        }
    } else {
        v10 = (struct s_140c39010_34 *)sub_140830a50(a1->f0x8_64);
        if (v10->f0x30_8 == 3) {
            sub_140c395f0(((struct s_140001440_32 *)(v10)), ((struct s_140057960_0 *)(a3)));
        }
    }
    v11 = a3->f0x8_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (struct s_140c393a0_0 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
        }
    } else {
        v14 = NULL;
    }
    v17 = (struct s_140c39010_35 *)sub_140830a50(a1->f0x8_64);
    if (__builtin_expect(!!((uint64_t)v17 == *(uint64_u *)&g_14ab56e38), 0)) {
        v18 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        sub_140c39280(((void *)(a3->f0x0_64)), &local_118);
        ((struct class_1462452d0 *)((struct class_1462452d0 *)local_110))->ctor(a2, ((struct s_14003d350_38 *)(v14)), a3->f0x34_32, local_118);
        v18->vt->vf1(v18, local_110, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    } else if (a2 == 4 && v17->f0x30_8 == 3) {
        sub_140c393a0(v14);
    }
    v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    sub_140c39280(((void *)(a3->f0x0_64)), &local_11c);
    ((struct class_146244e60 *)((struct class_146244e60 *)local_110))->ctor(a2, ((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_14003d350_38 *)(v14)), a3->f0x34_32, local_11c);
    v19->vt->vf1(v19, local_110, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    return;
}

int32_t sub_140c39280(void *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)a1;
    }
    *(uint32_u *)a2 = v1;
    return v1;
}

uint64_t class_1462b03e0::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    struct s_140c39290_32 *v1;
    uint32_t v2, v3;
    struct s_140c39290_33 *v4;
    uint16_t v5;
    void *v6, *v9, *v10, *v11;
    uint64_t v7, v8;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_140c39290_32 *)((struct class_1462b0430 *)((struct class_1462b0430 *)this))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v1 != NULL) {
            v2 = this->f0xa18_32;
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v3 = v1->f0x10_32;
            v4 = ((struct s_140c39290_33 *)(*(ptr_u *)(this->f0xa10_64 + ((uint64_t)(v3 % v2) << 3))));
            for (; v4 != NULL; v4 = ((struct s_140c39290_33 *)(v4->f0x18_64))) {
                if (v3 != v4->f0x0_32) continue;
                v5 = v4->f0x10_16;
                if (v5 == 0) break;
                v6 = (void *)v4->f0x8_64;
                v7 = (uint32_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(((char *)(v6)) + v8);
                    if (v9 != NULL) {
                        VCALL(v9, 0)(v9, v1);
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
                break;
            }
        }
    } else {
        v10 = ((char *)((void *)this)) + 5176;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        v11 = ((char *)((void *)this)) + 2600;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_140c39290_32 *)((struct class_1462b0430 *)((struct class_1462b0430 *)v11))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
    }
    return (uint64_t)v1;
}

void sub_140c393a0(struct s_140c393a0_0 *a1)
{
    struct s_140c393a0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_140c393a0_33 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140c393a0_32 *)sub_140c39410(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x200_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140c393a0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + v4)));
        if (v5 != NULL) {
            v5->f0x80_8 = 0;
            *(uint128_t *)(((char *)((void *)v5)) + 160) = 0;
            v5->f0xb0_32 = 0;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_140c39410(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450da490(a1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_140c39440(v1 + 3120);
}

uint64_t sub_140c39440(uint64_t a1)
{
    int32_t v1;
    struct s_140c39490_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1499a91f0;
    if (v1 >= 1) {
        v2 = (struct s_140c39490_0 *)&g_1499a8170;
        v3 = v1;
        do {
            if ((uint8_t)sub_140c39490(v2, a1) != 0) {
                return (uint64_t)v2;
            }
            v2 = ((struct s_14043ea10_0 *)(((char *)((void *)v2)) + 528));
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

int8_t sub_140c39490(struct s_140c39490_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x200_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        if (__builtin_expect(!!(a1->f0x0_64 == a2), 0)) {
            v2 = 1;
        } else {
            v3 = (int64_t)v1 - 1;
            v4 = 0;
            for (;;) {
                if (v3 == v4) {
                    v5 = v1;
                    break;
                }
                v5 = v4 + 1;
                if (*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 8) == a2) break;
                v4 = v5;
            }
            v2 = v5 < (uint64_t)v1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

struct class_146244e60 *class_146244e60::ctor(uint32_t a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v6, v7, v10;
    uint8_t v4, v8;
    struct s_140c394d0_32 *v5;
    struct s_140c394d0_33 *v9;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xc8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0, 0, 0, 0);
    this->f0x10_32 = 414;
    this->vt = ((struct class_146244e60_vtbl *)((void *)&g_146244e60));
    this->f0xd0_64 = 0x1ffff0001ffff;
    this->f0xa0_32 = a2;
    if (a3 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a3->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xd0_32 = v3;
    if (a4 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a4->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xd4_32 = v7;
    this->f0xc4_32 = v1;
    this->f0xc8_32 = v2;
    return this;
}

void sub_140c395f0(struct s_140c395f0_0 *a1, struct s_140c395f0_1 *a2)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
    }
    if (__builtin_expect(!!((a2->f0x34_8 & 0xa) != 0), 0)) {
        v1 = ((uint64_t)(sub_144eda820(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_140c39690(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 104))), ((void *)(v1))); return;
        }
    }
    return;
}

void sub_140c39690(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140c39690_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab120));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

struct class_1462452d0 *class_1462452d0::ctor(uint32_t a2, struct s_14003d350_38 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct s_140c396b0_32 *v4;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    this->f0x10_32 = 415;
    this->vt = ((struct class_1462452d0_vtbl *)((void *)&g_1462452d0));
    this->f0xc0_32 = 0x1ffff;
    this->f0xa0_32 = a2;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc0_32 = v2;
    this->f0xb4_32 = a4;
    this->f0xb8_32 = v1;
    return this;
}
