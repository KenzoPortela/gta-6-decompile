#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/audio/audio_1418c8910.h"
#include "americas/src/sub_story/game/animation/animation_1418da470.h"
#include "americas/src/sub_story/game/network/network_1419074d0.h"
#include "americas/src/sub_story/game/script/script_14196a480.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/network/network_141a61a60.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e140.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145849390.h"
#include "americas/src/sub_story/game/stats/stats_14589a5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc830.h"
#include "americas/src/sub_story/game/network/network_145b2a360.h"

void sub_143b97be0(uint64_t a1, struct s_143b97be0_1 *a2)
{
    sub_143b97bf0(((struct s_1400065c0_32 *)(a2->f0x8_64))); return;
}

void sub_143b97bf0(struct s_143b97bf0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_140164010(((void *)(a1->f0x10_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24); return;
}

void sub_143b97c30(uint64_t a1, struct s_1458fc860_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458fc860(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143b97c40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21638));
}

void sub_143b97c50(uint64_t a1, struct class_146531340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146531340 *)(a2))->ctor(); return;
}

struct class_146531340 *class_146531340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146531340::dtor()
{
    void *v1, *v4, *v7, *v8;
    struct s_143b97c90_32 *v2;
    uint16_t v3;
    uint64_t v5, v6;

    this->vt = ((struct class_146531340_vtbl *)((void *)&g_146531340));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_143b97c90_32 *)this->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0xa_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x0_64;
            v5 = (uint32_t)v3 << 4;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v4)) + v6);
                if (v7 != NULL) {
                    VCALL(v7, 0)(v7, 1);
                }
                v6 = v6 + 16;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v8 = (void *)this->f0x28_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    ((struct class_146530c90 *)((struct class_146530c90 *)this))->dtor(); return;
}

struct class_146530c90 *class_146530c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

void sub_143b97d70(uint64_t a1, struct class_1465350e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465350e0_vtbl *)((void *)&g_1465350e0));
    }
    return;
}

void sub_143b97d80(uint64_t a1, struct class_1465350c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465350c0_vtbl *)((void *)&g_1465350c0));
    }
    return;
}

void sub_143b97d90(uint64_t a1, struct class_1465350a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465350a0_vtbl *)((void *)&g_1465350a0));
    }
    return;
}

void sub_143b97da0(uint64_t a1, struct class_146535080 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535080_vtbl *)((void *)&g_146535080));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_146535080 *class_146535080::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146535080_vtbl *)((void *)&g_146535080));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_143b97e10(uint64_t a1, struct class_146535060 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535060_vtbl *)((void *)&g_146535060));
    }
    return;
}

void sub_143b97e20(uint64_t a1, struct class_146535040 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535040_vtbl *)((void *)&g_146535040));
    }
    return;
}

struct class_146535020 *sub_143b97e30(void)
{
    struct class_146535020 *v1;

    v1 = (struct class_146535020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146535020_vtbl *)((void *)&g_146535020));
    }
    return v1;
}

void sub_143b97e60(uint64_t a1, struct class_146535020 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535020_vtbl *)((void *)&g_146535020));
    }
    return;
}

struct class_14659e650 *class_146535020__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c211a0));
}

void sub_143b97e80(uint64_t a1, struct class_146535000 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535000_vtbl *)((void *)&g_146535000));
    }
    return;
}

struct class_146534fe0 *sub_143b97e90(void)
{
    struct class_146534fe0 *v1;

    v1 = (struct class_146534fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146534fe0_vtbl *)((void *)&g_146534fe0));
    }
    return v1;
}

void sub_143b97ec0(uint64_t a1, struct class_146534fe0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146534fe0_vtbl *)((void *)&g_146534fe0));
    }
    return;
}

struct class_14659e650 *class_146534fe0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21160));
}

void sub_143b97ee0(uint64_t a1, struct s_143b97ee0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_143b97f40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21058));
}

void sub_143b97f50(uint64_t a1, struct class_146531328 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146531328 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146531328 *class_146531328::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146531328::dtor()
{
    void *v1;

    this->vt = ((struct class_146531328_vtbl *)((void *)&g_146531328));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_143b97fc0(uint64_t a1, struct class_146531318 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146531318 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146531318 *class_146531318::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146531318::dtor()
{
    void *v1;

    this->vt = ((struct class_146531318_vtbl *)((void *)&g_146531318));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_143b98030(uint64_t a1, struct class_146531308 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146531308 *)(a2))->ctor(); return;
}

struct class_146531308 *class_146531308::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146531308::dtor()
{
    void *v1;

    this->vt = ((struct class_146531308_vtbl *)((void *)&g_146531308));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14659e650 *sub_143b980a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20d28));
}

uint64_t sub_143b980b0(struct s_143b980b0_0 *a1)
{
    struct s_143b980b0_32 *v1;
    uint16_t v2, v8, v16, v23;
    void *v3, *v5, *v6, *v9, *v12, *v13, *v14, *v17, *v20, *v24;
    uint32_t v4, v21;
    struct s_143b980b0_33 *v7, *v15, *v22;
    uint64_t v10, v11, v18, v19, v25, v26;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        *(uint128_u *)&a1->f0x10_64 = 0;
        v3 = NULL;
        a1->f0x20_64 = (uint64_t)v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_143b980b0_32 *)v1->f0x10_64;
    v4 = a1->f0x4_32;
    v5 = ((char *)((void *)v1)) + ((uint64_t)v2 << 3);
    v6 = (void *)v1;
    for (;;) {
        v7 = ((struct s_143b980b0_33 *)(*(ptr_u *)v6));
        v8 = v7->f0x58_16;
        if (v8 == 0) goto continue_143b98102;
        v9 = (void *)v7->f0x50_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            if (v12 != NULL && v4 == *(uint32_u *)v12) {
                a1->f0x10_64 = (uint64_t)v12;
                v13 = (void *)v1;
                goto break_b10;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_143b98102:
        v6 = ((char *)(v6)) + 8;
        if (v6 == v5) {
            v14 = NULL;
            a1->f0x10_64 = (uint64_t)v14;
            v13 = (void *)v1;
            break;
        }
    }
    for (;;) {
    break_b10:
        v15 = ((struct s_143b980b0_33 *)(*(ptr_u *)v13));
        v16 = v15->f0x68_16;
        if (v16 == 0) goto continue_143b98121;
        v17 = (void *)v15->f0x60_64;
        v18 = (uint32_t)v16 << 3;
        v19 = 0;
        for (;;) {
            v20 = *(ptr_u *)(((char *)(v17)) + v19);
            if (v20 != NULL && a1->f0x8_32 == *(uint32_u *)v20) break;
            v19 = v19 + 8;
            if (v18 == v19) goto continue_143b98121;
        }
    L_b13:
        a1->f0x18_64 = (uint64_t)v20;
        v21 = a1->f0xc_32;
        do {
            v22 = ((struct s_143b980b0_33 *)(*(ptr_u *)v1));
            v23 = v22->f0x78_16;
            if (v23 == 0) goto continue_143b98163;
            v24 = (void *)v22->f0x70_64;
            v25 = (uint32_t)v23 << 3;
            v26 = 0;
            do {
                v3 = *(ptr_u *)(((char *)(v24)) + v26);
                if (__builtin_expect(!!(v3 != NULL && v21 == *(uint32_u *)v3), 0)) {
                    a1->f0x20_64 = (uint64_t)v3;
                    return (uint64_t)v1;
                }
                v26 = v26 + 8;
            } while (v25 != v26);
        continue_143b98163:
            v1 = ((struct s_140073030_34 *)(((char *)((void *)v1)) + 8));
        } while (v1 != v5);
        v3 = NULL;
        a1->f0x20_64 = (uint64_t)v3;
        return (uint64_t)v1;
    continue_143b98121:
        v13 = ((char *)(v13)) + 8;
        if (v13 == v5) {
            v20 = NULL;
            goto L_b13;
        }
    }
}

uint128_t sub_143b981b0(uint128_t a1, struct s_143b981b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 12) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_143b981d0(uint64_t a1, struct s_143b981d0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;

    v1 = a2->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (a2->f0x2a_16 != 0) {
        v6 = a2->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v7 = a2->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143b98250(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20c38));
}

void sub_143b98260(uint64_t a1, struct class_146534fc8 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534fc8_vtbl *)((void *)&g_146534fc8));
    }
    return;
}

uint64_t sub_143b98280(struct s_143b98280_0 *a1)
{
    struct s_143b98280_32 *v1;
    uint16_t v2, v7;
    struct s_143b98280_34 *v3;
    uint32_t v4;
    void *v5, *v8;
    struct s_143b98280_33 *v6;
    uint64_t v9, v10;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x8_64 = (uint64_t)v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_143b98280_32 *)v1->f0x10_64;
    v4 = a1->f0x10_32;
    v5 = ((char *)((void *)v1)) + ((uint64_t)v2 << 3);
    do {
        v6 = ((struct s_140085e10_32 *)(*(ptr_u *)v1));
        v7 = v6->f0x48_16;
        if (v7 == 0) goto continue_143b982cc;
        v8 = (void *)v6->f0x40_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v3 != NULL && v4 == v3->f0x8_32) {
                a1->f0x8_64 = (uint64_t)v3;
                return (uint64_t)v1;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_143b982cc:
        v1 = ((struct s_140073030_34 *)(((char *)((void *)v1)) + 8));
    } while (v1 != v5);
    v3 = NULL;
    a1->f0x8_64 = (uint64_t)v3;
    return (uint64_t)v1;
}

struct class_14659e650 *sub_143b982e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20ac0));
}

struct class_14659e650 *sub_143b982f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20a98));
}

int32_t sub_143b98300(struct s_143b98300_0 *a1)
{
    uint32_t v1;
    struct s_143b98300_32 *v2;
    uint16_t v3, v8;
    void *v4, *v5, *v6, *v9;
    struct s_143b98300_33 *v7;
    uint64_t v10, v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        v4 = NULL;
        a1->f0x8_64 = (uint64_t)v4;
        return v1;
    }
    v5 = (void *)v2->f0x10_64;
    v6 = ((char *)(v5)) + ((uint64_t)v3 << 3);
    do {
        v7 = ((struct s_14080a080_32 *)(*(ptr_u *)v5));
        v8 = v7->f0x68_16;
        if (v8 == 0) goto continue_143b9834f;
        v9 = (void *)v7->f0x60_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v9)) + v11);
            if (v4 != NULL && v1 == *(uint32_u *)v4) {
                a1->f0x8_64 = (uint64_t)v4;
                return v1;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_143b9834f:
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v6);
    v4 = NULL;
    a1->f0x8_64 = (uint64_t)v4;
    return v1;
}

struct class_146534fb8 *sub_143b98360(void)
{
    struct class_146534fb8 *v1;

    v1 = (struct class_146534fb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_146534fb8_vtbl *)((void *)&g_146534fb8));
    }
    return v1;
}

void sub_143b98390(uint64_t a1, struct class_146534fb8 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534fb8_vtbl *)((void *)&g_146534fb8));
    }
    return;
}

struct class_14659e650 *class_146534fb8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20988));
}

uint64_t sub_143b983c0(struct s_143b983c0_0 *a1)
{
    struct s_143b983c0_32 *v1;
    uint16_t v2, v7;
    struct s_143b983c0_34 *v3;
    uint32_t v4;
    void *v5, *v8;
    struct s_143b983c0_33 *v6;
    uint64_t v9, v10;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x8_64 = (uint64_t)v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_143b983c0_32 *)v1->f0x10_64;
    v4 = a1->f0x10_32;
    v5 = ((char *)((void *)v1)) + ((uint64_t)v2 << 3);
    do {
        v6 = ((struct s_1400b7600_35 *)(*(ptr_u *)v1));
        v7 = v6->f0x38_16;
        if (v7 == 0) goto continue_143b9840c;
        v8 = (void *)v6->f0x30_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v3 != NULL && v4 == v3->f0x8_32) {
                a1->f0x8_64 = (uint64_t)v3;
                return (uint64_t)v1;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_143b9840c:
        v1 = ((struct s_140073030_34 *)(((char *)((void *)v1)) + 8));
    } while (v1 != v5);
    v3 = NULL;
    a1->f0x8_64 = (uint64_t)v3;
    return (uint64_t)v1;
}

struct class_14659e650 *sub_143b98420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20920));
}

struct class_14659e650 *sub_143b98430(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c208f8));
}

int32_t sub_143b98440(struct s_143b98440_0 *a1)
{
    uint32_t v1;
    struct s_143b98440_32 *v2;
    uint16_t v3, v8;
    void *v4, *v5, *v6, *v9;
    struct s_143b98440_33 *v7;
    uint64_t v10, v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        v4 = NULL;
        a1->f0x8_64 = (uint64_t)v4;
        return v1;
    }
    v5 = (void *)v2->f0x10_64;
    v6 = ((char *)(v5)) + ((uint64_t)v3 << 3);
    do {
        v7 = ((struct s_140613120_0 *)(*(ptr_u *)v5));
        v8 = v7->f0x58_16;
        if (v8 == 0) goto continue_143b9848f;
        v9 = (void *)v7->f0x50_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v9)) + v11);
            if (v4 != NULL && v1 == *(uint32_u *)v4) {
                a1->f0x8_64 = (uint64_t)v4;
                return v1;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_143b9848f:
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v6);
    v4 = NULL;
    a1->f0x8_64 = (uint64_t)v4;
    return v1;
}

void sub_143b984a0(uint64_t a1, struct class_146534fa0 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534fa0_vtbl *)((void *)&g_146534fa0));
    }
    return;
}

uint64_t class_146534fa0::vf2()
{
    uint32_t v1;
    uint64_t v2, v4;
    int32_t v3;

    v1 = this->f0x20_32;
    v3 = this->f0x24_32 - v1;
    v2 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v1;
}

void sub_143b98510(uint64_t a1, struct class_146534f80 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534f80_vtbl *)((void *)&g_146534f80));
    }
    return;
}

uint64_t sub_143b98530(struct s_143b98530_0 *a1)
{
    struct s_143b98530_32 *v1;
    uint16_t v2, v7;
    struct s_143b98530_34 *v3;
    uint32_t v4;
    void *v5, *v8;
    struct s_143b98530_33 *v6;
    uint64_t v9, v10;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x8_64 = (uint64_t)v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_143b98530_32 *)v1->f0x10_64;
    v4 = a1->f0x10_32;
    v5 = ((char *)((void *)v1)) + ((uint64_t)v2 << 3);
    do {
        v6 = ((struct s_140080e00_33 *)(*(ptr_u *)v1));
        v7 = v6->f0x28_16;
        if (v7 == 0) goto continue_143b9857c;
        v8 = (void *)v6->f0x20_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v3 != NULL && v4 == v3->f0x8_32) {
                a1->f0x8_64 = (uint64_t)v3;
                return (uint64_t)v1;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_143b9857c:
        v1 = ((struct s_140073030_34 *)(((char *)((void *)v1)) + 8));
    } while (v1 != v5);
    v3 = NULL;
    a1->f0x8_64 = (uint64_t)v3;
    return (uint64_t)v1;
}

void sub_143b98590(uint64_t a1, struct s_145b2a390_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145b2a390(a2); return;
    }
    return;
}

void sub_143b985a0(uint64_t a1, struct s_143b985b0_0 *a2)
{
    sub_143b985b0(a2); return;
}

void sub_143b985b0(struct s_143b985b0_0 *a1)
{
    uint16_t v1, v3, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v33, v35, v37, v44, v46, v48,
        v55, v57;
    uint64_t v2, v5, v7, v9, v11, v15, v19, v23, v28, v29, v31, v32, v34, v39, v40, v42, v43, v45, v50,
        v51, v53, v54, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_143b985b0_32 *v4;
    void *v13, *v17, *v21, *v27, *v30, *v38, *v41, *v49, *v52;
    struct s_143b985b0_33 *v25;
    struct s_143b985b0_34 *v36;
    struct s_143b985b0_35 *v47;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1416aa870_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            if (v4->f0x12_16 != 0) {
                v5 = v4->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            v3 = a1->f0x8_16;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x18_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(uint64_u *)(a1->f0x10_64 + (v7 << 3));
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                v8 = a1->f0x18_16;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v10 = a1->f0x28_16;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)(a1->f0x20_64 + (v11 << 3));
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
                v12 = a1->f0x28_16;
            }
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v14 = a1->f0x38_16;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = *(ptr_u *)(a1->f0x30_64 + (v15 << 3));
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
                v16 = a1->f0x38_16;
            }
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v18 = a1->f0x48_16;
    if (v18 != 0) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = *(ptr_u *)(a1->f0x40_64 + (v19 << 3));
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
                v20 = a1->f0x48_16;
            }
            v19 = v19 + 1;
        } while (v19 < v20);
    }
    v22 = a1->f0x58_16;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_143b981d0_1 *)(*(ptr_u *)(a1->f0x50_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b43;
            v26 = v25->f0x18_16;
            if (v26 != 0) {
                v27 = (void *)v25->f0x10_64;
                v28 = (uint32_t)v26 << 3;
                v29 = 0;
                do {
                    v30 = *(ptr_u *)(((char *)(v27)) + v29);
                    if (v30 != NULL) {
                        VCALL(v30, 0)(v30, 1);
                    }
                    v29 = v29 + 8;
                } while (v28 != v29);
            }
            if (v25->f0x2a_16 != 0) {
                v31 = v25->f0x20_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
            if (v25->f0x1a_16 != 0) {
                v32 = v25->f0x10_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 48);
            v24 = a1->f0x58_16;
        continue_b43:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v33 = a1->f0x68_16;
    if (v33 != 0) {
        v34 = 0;
        v35 = v33;
        do {
            v36 = ((struct s_143b981d0_1 *)(*(ptr_u *)(a1->f0x60_64 + (v34 << 3))));
            if (v36 == NULL) goto continue_b59;
            v37 = v36->f0x18_16;
            if (v37 != 0) {
                v38 = (void *)v36->f0x10_64;
                v39 = (uint32_t)v37 << 3;
                v40 = 0;
                do {
                    v41 = *(ptr_u *)(((char *)(v38)) + v40);
                    if (v41 != NULL) {
                        VCALL(v41, 0)(v41, 1);
                    }
                    v40 = v40 + 8;
                } while (v39 != v40);
            }
            if (v36->f0x2a_16 != 0) {
                v42 = v36->f0x20_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
            }
            if (v36->f0x1a_16 != 0) {
                v43 = v36->f0x10_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 48);
            v35 = a1->f0x68_16;
        continue_b59:
            v34 = v34 + 1;
        } while (v34 < v35);
    }
    v44 = a1->f0x78_16;
    if (v44 != 0) {
        v45 = 0;
        v46 = v44;
        do {
            v47 = ((struct s_143b981d0_1 *)(*(ptr_u *)(a1->f0x70_64 + (v45 << 3))));
            if (v47 == NULL) goto continue_b75;
            v48 = v47->f0x18_16;
            if (v48 != 0) {
                v49 = (void *)v47->f0x10_64;
                v50 = (uint32_t)v48 << 3;
                v51 = 0;
                do {
                    v52 = *(ptr_u *)(((char *)(v49)) + v51);
                    if (v52 != NULL) {
                        VCALL(v52, 0)(v52, 1);
                    }
                    v51 = v51 + 8;
                } while (v50 != v51);
            }
            if (v47->f0x2a_16 != 0) {
                v53 = v47->f0x20_64;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
            }
            if (v47->f0x1a_16 != 0) {
                v54 = v47->f0x10_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 48);
            v46 = a1->f0x78_16;
        continue_b75:
            v45 = v45 + 1;
        } while (v45 < v46);
    }
    v55 = a1->f0x88_16;
    if (v55 != 0) {
        v56 = 0;
        v57 = v55;
        do {
            v58 = *(uint64_u *)(a1->f0x80_64 + (v56 << 3));
            if (v58 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 40);
                v57 = a1->f0x88_16;
            }
            v56 = v56 + 1;
        } while (v56 < v57);
    }
    if (a1->f0x8a_16 != 0) {
        v59 = a1->f0x80_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v60 = a1->f0x70_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v61 = a1->f0x60_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v62 = a1->f0x50_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v63 = a1->f0x40_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v64 = a1->f0x30_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v65 = a1->f0x20_64;
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v66 = a1->f0x10_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
    }
    if (a1->f0xa_16 != 0) {
        v67 = a1->f0x0_64;
        if (v67 != 0) {
            sub_144d9c130(v67); return;
        }
    }
    return;
}

struct class_146534f68 *sub_143b989b0(void)
{
    struct class_146534f68 *v1;

    v1 = (struct class_146534f68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_146534f68_vtbl *)((void *)&g_146534f68));
    }
    return v1;
}

void sub_143b989e0(uint64_t a1, struct class_146534f68 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_146534f68_vtbl *)((void *)&g_146534f68));
    }
    return;
}

struct class_14659e650 *class_146534f68__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ffe0));
}

void sub_143b98a10(uint64_t a1, struct class_146530ce0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146530ce0 *)(a2))->ctor(); return;
}

struct class_146530ce0 *class_146530ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146530ce0::dtor()
{
    struct s_143b98a50_32 *v1;
    void *v2;

    this->vt = ((struct class_146530ce0_vtbl *)((void *)&g_146530ce0));
    v1 = (struct s_143b98a50_32 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_143b97bf0(((struct s_1400065c0_32 *)(v1->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
