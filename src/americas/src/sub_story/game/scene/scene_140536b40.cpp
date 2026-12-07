#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140536b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140073730.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151920.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140151bb0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_142076440.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"

uint64_t sub_140536b40(void *a1, uint64_t a2, uint32_t a3, struct class_1465288d0 *a4)
{
    struct s_140536b40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140536b40_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 8) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 128) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf58));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_1465288d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465288d0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf58));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 8) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140536c70(struct s_140536c70_0 *a1, uint64_t a2, struct s_140536c70_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_1465288d0 *)((struct class_1465288d0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_140536cc0(struct s_140536cc0_0 *a1, uint64_t a2)
{
    struct s_140536cc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140536cc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 77) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 608)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf58));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465288d0 *class_1465288d0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465288d0_vtbl *)((void *)&g_1465288d0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = (this->f0x50_8 & 0x80) | 2;
    this->f0x60_32 = *(uint32_u *)&g_14abbef40;
    this->f0x64_16 = 4351;
    this->f0x66_8 = this->f0x66_8 & 0xfc;
    return this;
}

void class_1465288d0::vf1()
{
    void *v1, *v11;
    struct s_140536d80_32 *v2;
    struct s_140536d80_33 *v3;
    uint8_t v4, v5;
    struct s_140536d80_34 *v6;
    uint32_t v7, v12;
    uint64_t v8, v9, v10, v13;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint16_u *)(((char *)(v1)) + 192) == 10) {
        v2 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v1)) + 40)));
        if (v2 != NULL && v2->f0x8_64 != 0) {
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v1))->vf64(3);
        }
    }
    v3 = ((struct s_140536d80_33 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    v4 = (uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1492513b0)));
    this->f0x65_8 = (this->f0x65_8 & 0xbf) | (v4 << 6);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(uint8_t *)(((char *)(v1)) + 48);
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        ((uint64_t (*)(FD_ANYARGS))sub_14065ef70)((uint64_t)((((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000)) | 0x88f2948800000000, __noarg);
    }
    v8 = VCALL(v3, 16)(v3, &g_1492513d0);
    this->f0x66_8 = (this->f0x66_8 & 0xfe) | (uint8_t)v8;
    v9 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_149a9f780)));
    v10 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1492513f0)));
    v11 = ((char *)(v1)) + 152;
    v12 = *(uint32_u *)v11 & 0xffffffbf;
    *(uint16_u *)v11 = ((uint32_t)((uint8_t)v10 | (uint8_t)v9 | ((v3->f0x50_32 & 0x2010000) == 0x2000000)) << 6) | v12;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140073730)(v1, (uint8_t)v12)   != 0) {
        sub_145071240(((struct s_1400016d0_33 *)(v1)), 20);
    }
    v13 = v3->f0x60_64;
    if (v13 == 0x1ed9800fdcee16e4 || v13 == 0x7bdf326196bf4ef4 || v13 == 0x65a77182c45d71b5) {
        sub_142076440(this); return;
    }
    return;
}
