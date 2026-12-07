#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141202920.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c80.h"
#include "americas/src/sub_story/game/network/network_1406c9b00.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_143ccbf60.h"
#include "americas/src/sub_story/game/peds/peds_143ccbfa0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/task/ai_14523e490.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"

uint64_t sub_141202920(void *a1, uint64_t a2, uint32_t a3, struct class_14653f390 *a4)
{
    struct s_141202920_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141202920_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 53) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 848) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1a0));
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
                a4 = ((struct class_14653f390 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14653f390 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1a0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 53) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141202a50(struct s_141202a50_0 *a1, uint64_t a2, struct s_141202a50_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14653f390 *)((struct class_14653f390 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_141202aa0(struct s_141202aa0_0 *a1, uint64_t a2)
{
    struct s_141202aa0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141202aa0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 153) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1216)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1a0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14653f390::vf1()
{
    void *v1, *v2;
    uint128_t v3;
    uint64_t v4;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    this->sub_141202c60();
    v1 = (void *)sub_144d9fa40(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 544;
        local_70 = (uint64_t)sub_14523e490;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), this, 0, &local_70, 8);
        *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
        v3 = *(uint128_u *)local_40;
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
        v4 = *(uint64_u *)&local_40[16];
        *(uint64_u *)&local_68[16] = v4;
        *(uint128_u *)local_68 = v3;
        sub_1403dbda0(v2, local_68);
        v1 = (void *)sub_1403dbdb0(v1, ((struct class_1463b6720 *)(v2)), 0, 0);
    }
    return (uint64_t)v1;
}

struct class_14653f390 *class_14653f390::ctor()
{
    void *v1, *v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14653f390_vtbl *)((void *)&g_14653f390));
    v1 = ((char *)((void *)this)) + 48;
    this->f0x20_64 = (uint64_t)v1;
    this->f0x10_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    v2 = ((char *)((void *)this)) + 224;
    this->f0xd0_64 = (uint64_t)v2;
    this->f0xc0_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 544)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    this->f0x280_32 = (uint32_t)sub_14504e810();
    this->f0x284_32 = (uint32_t)sub_14504e810();
    this->f0x288_32 = 0;
    this->f0x28c_8 = 0;
    this->f0x28d_8 = this->f0x28d_8 & 0xf8;
    return this;
}

void class_14653f390::sub_141202c60()
{
    struct class_14669aff0 *v1;
    struct s_141202c60_32 *v2;
    uint32_t v3, v6;
    struct class_14669aff0 *v4;
    struct s_141202c60_33 *v5;
    uint64_t local_18;

    if (__builtin_expect(!!(this->f0x218_64 == 0), 1)) {
        v1 = (struct class_14669aff0 *)sub_1401379f0(80);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_140433170(&local_18);
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
            v1->f0x10_32 = 1;
            v1->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
            sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + 24)), 1);
            v1->f0x48_16 = 0;
            sub_1400f2130(&local_18, v1);
        }
        v2 = (struct s_141202c60_32 *)this->f0x218_64;
        this->f0x218_64 = local_18;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    if (__builtin_expect(!!(this->f0x210_64 == 0), 1)) {
        v4 = (struct class_14669aff0 *)sub_1401379f0(80);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            sub_140433170(&local_18);
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v4))->ctor_14();
            v4->f0x10_32 = 1;
            v4->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
            sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + 24)), 1);
            v4->f0x48_16 = 0;
            sub_1400f2130(&local_18, v4);
        }
        v5 = (struct s_141202c60_33 *)this->f0x210_64;
        this->f0x210_64 = local_18;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
    }
    this->sub_141202dc0();
    this->sub_141202f20();
    this->sub_1406c9b00(((struct s_1406c9b00_1 *)(&g_1492dd7c8))); return;
}

void class_14653f390::sub_141202dc0()
{
    uint64_t v1;
    struct s_141202dc0_32 *v2;
    struct s_141202dc0_33 *v3;

    v1 = this->f0x8_64;
    v2 = (struct s_141202dc0_32 *)sub_141202e80(v1);
    if (v2 != NULL) {
        sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), 0xe29a426d, ((struct class_14667eb80 *)(this->f0x218_64)));
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), 0x1d915bd8, 1);
        v1 = this->f0x8_64;
    }
    v3 = (struct s_141202dc0_33 *)sub_141202ed0(v1);
    if (v3 == NULL) {
        return;
    }
    sub_145296530(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0xc90d7a25, ((struct class_14667eb80 *)(this->f0x210_64)));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0x1d915bd8, 1); return;
}

void *sub_141202e80(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141202e80_32 *v3;

    v1 = sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v2 != 30) {
        v3 = ((struct s_1403b5020_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL && (v3->f0x12_8 & 4) == 0) {
            return (void *)v3->f0x18_64;
        }
    }
    return NULL;
}

void *sub_141202ed0(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141202ed0_32 *v3;

    v1 = sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v2 != 30) {
        v3 = ((struct s_1403b5020_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL && (v3->f0x12_8 & 4) == 0) {
            return (void *)v3->f0x18_64;
        }
    }
    return NULL;
}

void class_14653f390::sub_141202f20()
{
    struct class_14653f390 *self = this;
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;
    struct s_14132e1f0_0 *v5;

    v1 = *(uint64_u *)&g_149e39c50;
    v2 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(0x149e39c00, v2)   != 0) {
            return;
        }
    }
    v3 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v2)));
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = ((struct s_14050b590_0 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
    if (v5 == NULL) {
        return;
    }
    if (self->f0x268_64 == 0) {
        *(uint128_t *)&self->f0x260_64 = 0;
        self->sub_143ccbf60(((char *)((void *)self)) + 616);
        self->f0x260_64 = (uint64_t)self;
        sub_14132e1f0(v5, ((char *)((void *)self)) + 608);
    }
    if (self->f0x278_64 == 0) {
        *(uint128_t *)&self->f0x270_64 = 0;
        self->sub_143ccbfa0(((char *)((void *)self)) + 632);
        self->f0x270_64 = (uint64_t)self;
        sub_14132e2c0(((struct s_14132e2c0_0 *)(v5)), ((char *)((void *)self)) + 624); return;
    }
    return;
}
