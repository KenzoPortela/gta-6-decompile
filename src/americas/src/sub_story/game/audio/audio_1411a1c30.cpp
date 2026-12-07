#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140930720.h"
#include "americas/src/sub_story/game/audio/audio_140930760.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/audio/audio_1411a28e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2920.h"
#include "americas/src/sub_story/game/audio/audio_1411a2930.h"
#include "americas/src/sub_story/game/audio/audio_1413a6cc0.h"
#include "americas/src/sub_story/game/audio/audio_14405ddb0.h"
#include "americas/src/sub_story/game/audio/audio_14405ddd0.h"
#include "americas/src/sub_story/game/audio/audio_14405de30.h"
#include "americas/src/sub_story/game/audio/audio_14405de40.h"
#include "americas/src/sub_story/game/audio/audio_14405de90.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9f910.h"
#include "americas/src/sub_story/game/task/ai_144f9f930.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ab0.h"
#include "americas/src/sub_story/game/audio/audio_145493220.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1411a1c30(struct s_1411a1ce0_0 *a1, uint64_t a2, struct s_1411a1c30_2 *a3)
{
    void *v1;
    uint8_t local_30[24];

    v1 = (void *)sub_1411a1ce0(a1, ((void *)(a2)));
    VCALL(v1, 2)(v1);
    VCALL(v1, 1)(v1, a3->f0x30_32);
    if ((uint8_t)sub_1413a7190(a3->f0x30_32, a3->f0x38_32) == 0) {
        do {
            sub_1411a1cf0(((struct s_140121f20_32 *)(a3)), ((struct s_140001830_35 *)(local_30)));
            sub_1413a6e20(a3);
            VCALL(v1, 3)(v1, *(uint64_u *)&local_30[16]);
        } while ((uint8_t)sub_1413a7190(a3->f0x30_32, a3->f0x38_32) == 0);
    }
    VCALL(v1, 0)(v1, 1); return;
}

uint64_t class_14659e9a0::vf3(struct s_14405edf0_32 *a2)
{
    return sub_1411a20a0(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2);
}

void class_14659ea00::vf1(uint32_t a2)
{
    sub_1411a1d20(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2); return;
}

uint64_t sub_1411a1ce0(struct s_1411a1ce0_0 *a1, void *a2)
{
    return ((uint64_t)(sub_1411a1d90(a1, ((uint64_t)(((char *)(a2)) + *(uint64_u *)(a1->f0x8_64 + 16))))));
}

uint64_t sub_1411a1cf0(struct s_1411a1cf0_0 *a1, struct s_1411a1cf0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x58_64;
    a2->f0x10_64 = v1;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 72);
    return v1;
}

void class_14659e9a0::vf1(uint32_t a2)
{
    sub_1411a1e60(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2); return;
}

void sub_1411a1d20(struct s_1411a2760_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = sub_145503b80((int64_t)(int32_t)(a2 > 16 ? a2 : 16), 87);
        sub_1411a2760(a1, (uint32_t)v1); return;
    }
    return;
}

uint64_t sub_1411a1d60(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

void *sub_1411a1d90(struct s_1411a1d90_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14083e670(*(uint8_t *)(a1->f0x8_64 + 29));
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 0) {
            v2 = (void *)sub_144f97130(56);
            if (v2 != NULL) {
                ((struct class_14659e9a0 *)((struct class_14659e9a0 *)v2))->ctor(a1, ((void *)(a2)));
                return v2;
            }
        }
    } else {
        v2 = (void *)sub_144f97130(64);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            ((struct class_14659ea00 *)((struct class_14659ea00 *)v2))->ctor(a1, ((void *)(a2)));
            return v2;
        }
    }
    return NULL;
}

struct class_14659e9a0 *class_14659e9a0::ctor(struct class_14659e760 *a2, void *a3)
{
    void *v1;
    struct s_144ff0ab0_1 *v2;

    this->f0x8_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 24;
    v2 = (struct s_144ff0ab0_1 *)a2->f0x10_64;
    this->f0x10_64 = (uint64_t)v2;
    this->vt = ((struct class_14659e9a0_vtbl *)((void *)&g_14659e9a0));
    sub_144ff0ab0(((struct s_144ff0960_0 *)(v1)), v2);
    sub_1406eca30(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), ((uint64_t)(a3)), v1);
    return this;
}

void sub_1411a1e60(struct s_1411a23c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = sub_140606910(a2);
    sub_1411a23c0(a1, (uint32_t)v1); return;
}

int32_t class_14659ea00::vf2()
{
    struct s_1411a1f20_1 *v1;
    uint64_t v2;
    void *v3;
    uint64_t local_68;
    uint8_t local_60[68];

    v1 = (struct s_1411a1f20_1 *)this->f0x8_64;
    v2 = this->f0x28_64;
    local_68 = (uint64_t)&g_1465a1930;
    ((struct class_14659ea00 *)((struct class_14659ea00 *)local_60))->ctor(v1, ((void *)(v2)));
    *(uint32_u *)&local_60[64] = 0xffffffff;
    ((struct class_1465a1930 *)((struct class_1465a1930 *)&local_68))->vf1();
    if (__builtin_expect(!!((uint8_t)((struct class_1465a1930 *)((struct class_1465a1930 *)&local_68))->vf4() == 0), 0)) {
        do {
            v3 = (void *)((struct class_1465a1930 *)((struct class_1465a1930 *)&local_68))->vf3();
            sub_140930720(v3, ((struct class_14659e760 *)(this->f0x10_64)));
            ((struct class_1465a1930 *)((struct class_1465a1930 *)&local_68))->vf2();
        } while ((uint8_t)((struct class_1465a1930 *)((struct class_1465a1930 *)&local_68))->vf4() == 0);
    }
    return sub_1411a2000(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)));
}

struct class_14659ea00 *class_14659ea00::ctor(struct class_14659e760 *a2, void *a3)
{
    void *v1;
    struct s_144ff0ab0_1 *v2;

    this->f0x8_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 24;
    v2 = (struct s_144ff0ab0_1 *)a2->f0x10_64;
    this->f0x10_64 = (uint64_t)v2;
    this->vt = ((struct class_14659ea00_vtbl *)((void *)&g_14659ea00));
    sub_144ff0ab0(((struct s_144ff0960_0 *)(v1)), v2);
    sub_1411a1f70(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), ((uint64_t)(a3)), ((struct s_14074c9e0_33 *)(v1)));
    return this;
}

struct s_1411a1f70_0 *sub_1411a1f70(struct s_1411a1f70_0 *a1, uint64_t a2, struct s_1411a1f70_2 *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = (a3->f0x8_32 << 4) + 16;
    a1->f0x10_64 = (uint64_t)a3;
    return a1;
}

int8_t class_1465a1930::vf1()
{
    uint64_t v1, v4;
    struct s_1411a1f90_32 *v2;
    uint32_t v3;

    this->f0x48_32 = 0;
    v1 = this->vf4();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v1;
    }
    v2 = (struct s_1411a1f90_32 *)this->f0x30_64;
    v3 = this->f0x38_32;
    v4 = 1;
    for (;;) {
        v1 = sub_14405de90(v2->f0x8_64, v3, (uint32_t)(v4 - 1));
        if ((uint8_t)v1 == 0) break;
        this->f0x48_32 = v4;
        v1 = this->vf4();
        v4 = (uint32_t)v4 + 1;
        if ((uint8_t)v1 != 0) break;
    }
    return v1;
}

int8_t class_1465a1930::vf4()
{
    return this->f0x48_32 == *(uint32_u *)this->f0x30_64 << 4;
}

int32_t sub_1411a2000(struct s_1411a2000_0 *a1)
{
    struct s_1411a2000_32 *v1;
    int32_t v2, v7;
    uint32_t v3, v4;
    struct s_1411a2000_33 *v5;
    void *v6;
    uint64_t v8;

    v1 = (struct s_1411a2000_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            if ((uint8_t)sub_14405de90(v1->f0x8_64, a1->f0x8_32, v3) == 0) {
                v5 = (struct s_1411a2000_33 *)a1->f0x10_64;
                v6 = (void *)sub_1411a28e0(a1, v3);
                sub_144060280(v5->f0x8_64, v6);
                v1 = (struct s_1411a2000_32 *)a1->f0x0_64;
                v4 = v1->f0x0_32;
            }
            v7 = v3 + 1;
            if (v7 >= (int32_t)(v4 << 4)) break;
            v3 = v7;
        }
    }
    v8 = v1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
        v1 = (struct s_1411a2000_32 *)a1->f0x0_64;
    }
    v1->f0x8_64 = 0;
    *(uint64_u *)a1->f0x0_64 = 0;
    return 0;
}

uint64_t class_14659ea00::vf3(struct s_14405edf0_32 *a2)
{
    return sub_1411a2580(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2);
}

uint64_t sub_1411a20a0(struct s_1411a20a0_0 *a1, struct s_145493240_0 *a2)
{
    uint64_t r13;
    uint64_t r12;
    struct s_1411a20a0_32 *v1, *v8;
    void *v2, *v10, *v14;
    uint64_t v3, v18;
    struct s_144f9f930_0 *v4;
    struct s_1411a20a0_34 *v5, *v15;
    uint32_t v6, v7, v11, v12, v13, v16;
    struct s_1411a20a0_33 *v9, *v17;
    int32_t v19;
    uint64_t local_48;

    v1 = (struct s_1411a20a0_32 *)a1->f0x8_64;
    local_48 = (uint64_t)a2;
    v2 = *(ptr_u *)(v1->f0x0_64 + 8);
    v3 = sub_145493220(*(uint8_t *)(((char *)(v2)) + 28), *(uint8_t *)(((char *)(v2)) + 29), a2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        for (;;) {
            v5 = (struct s_1411a20a0_34 *)a1->f0x0_64;
            v6 = v5->f0x0_32;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = (struct s_1411a20a0_32 *)a1->f0x8_64;
                v9 = (struct s_1411a20a0_33 *)v8->f0x0_64;
                v10 = (void *)v9->f0x8_64;
                v11 = v6;
                v12 = v3;
                r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 28);
                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 29);
                for (;;) {
                    v13 = v12 & (v11 - 1);
                    v4 = (struct s_144f9f930_0 *)sub_1411a2570(((void *)(v5->f0x8_64)), v8->f0x8_64, v13);
                    if (v3 == sub_145493220((uint8_t)r12, (uint8_t)r13, v4)) {
                        if ((uint8_t)sub_140bf6040(v9, a2, v4) != 0) {
                            return (uint64_t)v4;
                        }
                        v8 = (struct s_1411a20a0_32 *)a1->f0x8_64;
                        v9 = (struct s_1411a20a0_33 *)v8->f0x0_64;
                        v14 = (void *)v9->f0x8_64;
                        r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 28);
                        r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 29);
                    }
                    if ((uint8_t)sub_144f9f910((uint8_t)r12, (uint32_t)r13, v4) == 0) break;
                    v12 = v13 + 1;
                    v5 = (struct s_1411a20a0_34 *)a1->f0x0_64;
                    v11 = v5->f0x0_32;
                }
                v15 = (struct s_1411a20a0_34 *)a1->f0x0_64;
                v16 = v15->f0x0_32;
                if (v15->f0x4_32 != v16 * 75 / 100) {
                    sub_1440602c0(v9, v4);
                    v17 = ((struct class_14659e760 *)(*(ptr_u *)a1->f0x8_64));
                    memcpy(v4, a2, VCALL(v17, 4)(v17));
                    v18 = a1->f0x0_64 + 4;
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                    break;
                }
                v7 = v16;
            }
            v19 = v7 << 1;
            sub_1411a1e60(a1, (uint32_t)(v19 < 2 ? 1 : v19));
        }
    }
    return (uint64_t)v4;
}

int32_t class_14659e9a0::vf2()
{
    struct s_1411a1e10_1 *v1;
    uint64_t v2;
    void *v3;
    uint64_t local_60;
    uint8_t local_58[60];

    v1 = (struct s_1411a1e10_1 *)this->f0x8_64;
    v2 = this->f0x28_64;
    local_60 = (uint64_t)&g_1465a1900;
    ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_58))->ctor(v1, ((void *)(v2)));
    *(uint32_u *)&local_58[56] = 0xffffffff;
    ((struct class_1465a1900 *)((struct class_1465a1900 *)&local_60))->vf1();
    if (__builtin_expect(!!((uint8_t)((struct class_1465a1900 *)((struct class_1465a1900 *)&local_60))->vf4() == 0), 0)) {
        do {
            v3 = (void *)((struct class_1465a1900 *)((struct class_1465a1900 *)&local_60))->vf3();
            sub_140930720(v3, ((struct class_14659e760 *)(this->f0x10_64)));
            ((struct class_1465a1900 *)((struct class_1465a1900 *)&local_60))->vf2(__noarg, __noarg);
        } while ((uint8_t)((struct class_1465a1900 *)((struct class_1465a1900 *)&local_60))->vf4() == 0);
    }
    return sub_1411a2310(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), __noarg, __noarg);
}

int8_t class_1465a1900::vf1()
{
    uint64_t v1, v5, v6, v7;
    struct s_1411a2280_32 *v2;
    struct s_1411a2280_33 *v3;
    struct s_1411a2280_34 *v4;

    this->f0x40_32 = 0;
    v1 = this->vf4();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v1;
    }
    v2 = (struct s_1411a2280_32 *)this->f0x38_64;
    v3 = (struct s_1411a2280_33 *)this->f0x30_64;
    v4 = (struct s_1411a2280_34 *)v2->f0x0_64;
    v5 = v2->f0x8_64;
    v6 = 1;
    for (;;) {
        v7 = v4->f0x8_64;
        v1 = sub_144060300(v3->f0x8_64, *(uint8_t *)(v7 + 28), (v7 & 0xffffffffffffff00) | *(uint8_t *)(v7 + 29), v5, (uint32_t)(v6 - 1));
        if ((uint8_t)v1 == 0) break;
        this->f0x40_32 = v6;
        v1 = this->vf4();
        v6 = (uint32_t)v6 + 1;
        if ((uint8_t)v1 != 0) break;
    }
    return v1;
}

int8_t class_1465a1900::vf4()
{
    return this->f0x40_32 == *(uint32_u *)this->f0x30_64;
}

int32_t sub_1411a2310(struct s_1411a2310_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411a2310_32 *v1;
    int32_t v2, v4, v9;
    uint32_t v3;
    struct s_1411a2310_33 *v5;
    uint64_t v6, v7, v10;
    void *v8;

    v1 = (struct s_1411a2310_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (struct s_1411a2310_33 *)a1->f0x8_64;
            v6 = v1->f0x8_64;
            v7 = v5->f0x8_64;
            v8 = *(ptr_u *)(v5->f0x0_64 + 8);
            if ((uint8_t)sub_144060300(v6, *(uint8_t *)(((char *)(v8)) + 28), (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v8)) + 29), v7, v3) == 0) {
                sub_144060280(v7, sub_1411a2570(((void *)(v6)), v7, v3));
                v1 = (struct s_1411a2310_32 *)a1->f0x0_64;
                v4 = v1->f0x0_32;
            }
            v9 = v3 + 1;
            if (v9 >= v4) break;
            a3 = __clobbered_r8;
            v3 = v9;
        }
    }
    v10 = v1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
        v1 = (struct s_1411a2310_32 *)a1->f0x0_64;
    }
    v1->f0x8_64 = 0;
    *(uint64_u *)a1->f0x0_64 = 0;
    return 0;
}

void sub_1411a23c0(struct s_1411a23c0_0 *a1, int32_t a2)
{
    struct s_1411a23c0_32 *v1, *v4, *v5;
    uint32_t v2, v6, v7, v10, v11, v12, v19;
    uint64_t v3, v8, v14, v15, v20;
    struct s_1411a23c0_34 *v9;
    struct s_1411a23c0_35 *v13;
    void *v16, *v18;
    struct s_1411a23c0_33 *v17;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1411a23c0_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0x0_32 >= a2) {
        return;
    }
    v2 = v1->f0x4_32;
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    v1->f0x0_32 = a2;
    v1->f0x4_32 = 0;
    v3 = sub_144d9c140(16, (uint32_t)a2 * *(uint64_u *)(a1->f0x8_64 + 8));
    *(uint64_u *)(a1->f0x0_64 + 8) = v3;
    v4 = (struct s_1411a23c0_32 *)a1->f0x0_64;
    memset(((void *)(v4->f0x8_64)), 0, v4->f0x0_32 * *(uint64_u *)(a1->f0x8_64 + 8));
    v5 = (struct s_1411a23c0_32 *)a1->f0x0_64;
    if (v5->f0x0_32 != 0) {
        v6 = 0;
        do {
            sub_1411a2530(v5->f0x8_64, *(uint64_u *)(a1->f0x8_64 + 8), v6);
            v5 = (struct s_1411a23c0_32 *)a1->f0x0_64;
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < v5->f0x0_32);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v8 = a1->f0x8_64;
        sub_1406eca30(((struct s_1406eca30_0 *)(local_58)), ((uint64_t)(local_48)), ((void *)(v8)));
        v9 = ((struct s_140057970_32 *)(*(ptr_u *)local_58));
        v10 = v9->f0x0_32;
        if (v10 != 0) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = ((struct s_1411a23c0_35 *)(*(ptr_u *)&local_58[8]));
                v15 = v13->f0x8_64;
                v14 = v9->f0x8_64;
                v16 = *(ptr_u *)(v13->f0x0_64 + 8);
                if ((uint8_t)sub_144060300(v14, *(uint8_t *)(((char *)(v16)) + 28), (v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v16)) + 29), v15, v11) == 0) {
                    v17 = (struct s_1411a23c0_33 *)a1->f0x8_64;
                    v18 = (void *)sub_1411a20a0(a1, ((struct s_14405edf0_32 *)(sub_1411a2570(((void *)(v14)), v15, v11))));
                    sub_144060290(v17, sub_1411a2570(((void *)(*(uint64_u *)(*(uint64_u *)local_58 + 8))), *(uint64_u *)(*(uint64_u *)&local_58[8] + 8), v11), v18);
                    v9 = ((struct s_140057970_32 *)(*(ptr_u *)local_58));
                    v12 = v9->f0x0_32;
                }
                v19 = v11 + 1;
                v8 = __clobbered_r8;
                v11 = v19;
            } while (v11 < v12);
        }
    }
    v20 = *(uint64_u *)&local_48[8];
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    return;
}

void sub_1411a2530(uint64_t a1, uint64_t a2, int32_t a3)
{
    void *v1;

    v1 = (void *)sub_1411a2570(((void *)(a1)), a2, (uint32_t)a3);
    if (a2 != 4) {
        memset(v1, 0, a2); return;
    }
    *(uint32_u *)v1 = 0;
    return;
}

void *sub_1411a2570(void *a1, uint64_t a2, int32_t a3)
{
    return ((char *)(a1)) + a3 * a2;
}

uint64_t sub_1411a2580(struct s_1411a2580_0 *a1, struct s_145493240_0 *a2)
{
    struct s_1411a2580_32 *v1, *v23;
    uint32_t v2, v3, v8, v12, v13, v21, v22, v24, v25;
    void *v4, *v10, *v17;
    uint64_t v5, v7, v9, v20, v28;
    uint8_t v6, v18, v19;
    uint128_t v11;
    struct s_1411a2580_33 *v14, *v26;
    struct s_145493240_0 *v15;
    struct s_1411a2580_34 *v16, *v27;
    uint32_t v29;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    for (;;) {
        v1 = (struct s_1411a2580_32 *)a1->f0x0_64;
        v2 = v1->f0x0_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)(*(uint64_u *)a1->f0x10_64 + 8);
            v5 = sub_145493220(*(uint8_t *)(((char *)(v4)) + 28), *(uint8_t *)(((char *)(v4)) + 29), a2);
            v6 = (uint8_t)v5 & 0x7f;
            local_64 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | v6;
            v7 = (uint32_t)(v5 >> 7) & (v2 - 1);
            for (;;) {
                v8 = a1->f0x8_32;
                v9 = v1->f0x8_64;
                local_60 = v7;
                v10 = (void *)sub_1411a2920(((void *)(v9)), v8, v7);
                v11 = *(uint128_t *)v10;
                local_70 = (uint64_t)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = (struct s_1411a2580_33 *)a1->f0x10_64;
                        v15 = (struct s_145493240_0 *)sub_1411a2930(v14->f0x8_64, v10, ctz32(v13));
                        v16 = (struct s_1411a2580_34 *)v14->f0x0_64;
                        v17 = (void *)v16->f0x8_64;
                        v18 = *(uint8_t *)(((char *)(v17)) + 28);
                        v19 = *(uint8_t *)(((char *)(v17)) + 29);
                        v20 = sub_145493220(v18, v19, v15);
                        if (v20 == sub_145493220(v18, v19, a2)) {
                            if (__builtin_expect(!!((uint8_t)sub_140bf6040(v16, a2, v15) != 0), 0)) {
                                return (uint64_t)v15;
                            }
                        }
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                    v11 = *(uint128_t *)v10;
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v1 = (struct s_1411a2580_32 *)a1->f0x0_64;
                v7 = ((uint32_t)v7 + 1) & (v1->f0x0_32 - 1);
            }
            v23 = (struct s_1411a2580_32 *)a1->f0x0_64;
            v24 = v23->f0x0_32;
            if ((int32_t)v23->f0x4_32 < (int32_t)(v24 * 1392 / 100)) {
                v25 = ctz32(v22);
                *(uint8_t *)(((char *)(v10)) + v25) = v6;
                v26 = (struct s_1411a2580_33 *)a1->f0x10_64;
                v15 = (struct s_145493240_0 *)sub_1411a2930(v26->f0x8_64, v10, v25);
                sub_1440602c0(((struct class_14659e760 *)(v26->f0x0_64)), v15);
                v27 = ((struct class_14659e760 *)(*(ptr_u *)a1->f0x10_64));
                memcpy(v15, a2, VCALL(v27, 4)(v27));
                v28 = a1->f0x0_64 + 4;
                *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                break;
            }
            v3 = v24;
        }
        v29 = v3 << 5;
        sub_1411a1d20(a1, (uint32_t)(v29 < 2 ? 1 : v29));
    }
    return (uint64_t)v15;
}

void sub_1411a2760(struct s_1411a2760_0 *a1, int32_t a2)
{
    struct s_1411a2760_32 *v1, *v4;
    uint32_t v2, v7, v9;
    uint64_t v3, v5, v8, v12;
    struct s_1411a2760_33 *v6;
    struct s_1411a1f70_2 *v10;
    void *v11;
    uint8_t local_58[16];
    uint8_t local_48[12];

    v1 = (struct s_1411a2760_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0x0_32 >= a2) {
        return;
    }
    v2 = v1->f0x4_32;
    *(uint128_t *)local_58 = *(uint128_u *)v1;
    v1->f0x0_32 = a2;
    v1->f0x4_32 = 0;
    v3 = sub_144d9c140(16, a2 * a1->f0x8_32);
    *(uint64_u *)(a1->f0x0_64 + 8) = v3;
    v4 = (struct s_1411a2760_32 *)a1->f0x0_64;
    memset(((void *)(v4->f0x8_64)), 0, a1->f0x8_32 * v4->f0x0_32);
    if (*(uint32_u *)a1->f0x0_64 != 0) {
        v5 = 0;
        do {
            sub_1411a2890(a1, (uint32_t)v5);
            v5 = v5 + 1;
        } while ((uint64_t)*(uint32_u *)a1->f0x0_64 << 4 > v5);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1411a1f70(((struct s_14074c9e0_0 *)(local_48)), ((uint64_t)(local_58)), ((struct s_14074c9e0_33 *)(a1->f0x10_64)));
        v6 = ((struct s_140057970_32 *)(*(ptr_u *)local_48));
        v7 = v6->f0x0_32;
        if (v7 != 0) {
            v8 = 0;
            v9 = v7;
            do {
                if ((uint8_t)sub_14405de90(v6->f0x8_64, *(uint32_u *)&local_48[8], (uint32_t)v8) == 0) {
                    v10 = (struct s_1411a1f70_2 *)a1->f0x10_64;
                    v11 = (void *)sub_1411a2580(a1, ((struct s_14405edf0_32 *)(sub_1411a28e0(((struct s_14074c9e0_0 *)(local_48)), (uint32_t)v8))));
                    sub_144060290(v10, ((void *)(sub_1411a28e0(((struct s_14074c9e0_0 *)(local_48)), (uint32_t)v8))), v11);
                    v6 = ((struct s_140057970_32 *)(*(ptr_u *)local_48));
                    v9 = v6->f0x0_32;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v9 << 4 > v8);
        }
    }
    v12 = *(uint64_u *)&local_58[8];
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    return;
}

void sub_1411a2890(struct s_1411a2890_0 *a1, int32_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    memset(((void *)(sub_1411a28e0(a1, (uint32_t)a2))), 0, v1);
    v2 = (uint32_t)a2 & 0xf;
    *(uint8_t *)(((char *)(sub_1411a2920(((void *)(*(uint64_u *)(a1->f0x0_64 + 8))), a1->f0x8_32, (uint32_t)(a2 >> 4)))) + v2) = 128;
    return;
}
