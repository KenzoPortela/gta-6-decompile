#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ee60.h"
#include "americas/src/sub_story/game/task/ai_140557010.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/script/script_140881fe0.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/audio/audio_140c90ab0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140ec0cc0(void *a1, uint64_t a2, uint32_t a3, struct class_146378900 *a4)
{
    struct s_140ec0cc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140ec0cc0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 76) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1216) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab270));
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
                a4 = ((struct class_146378900 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146378900 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab270));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 76) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140ec0df0(struct s_140ec0df0_0 *a1, uint64_t a2, struct s_140ec0df0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_146378900__vf1_off1(a3);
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

void sub_140ec0e40(struct s_140ec0e40_0 *a1, uint64_t a2)
{
    struct s_140ec0e40_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ec0e40_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 176) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1400)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab270));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146378900 *class_146378900::ctor()
{
    struct class_146378900 *self = this;
    self->f0x8_64 = 0;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x10_64))->ctor();
    self->vt = ((struct class_146378900_vtbl *)((void *)&g_146378900));
    self->f0x10_64 = (uint64_t)&g_146378930;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x18_32 = 0;
    }
    self->f0x20_64 = 0;
    self->f0x30_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 124) = v256(0, 0, 0, 0);
    ((struct class_14652d500 *)((struct class_14652d500 *)((uint64_t)self + 160)))->ctor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0xc8_64))->ctor();
    self->f0xd8_64 = (uint64_t)&g_149298200;
    self->f0xe0_64 = 0;
    self->f0xc8_64 = (uint64_t)&g_14637ae50;
    self->f0xf0_64 = 0;
    self->f0xf8_32 = 0;
    self->f0x100_64 = 0;
    self->f0xe8_64 = (uint64_t)&g_1466dff70;
    *(v256_u *)(((char *)((void *)self)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 280) = v256(0, 0, 0, 0);
    self->f0x138_64 = 0xffffffffffffffff;
    self->f0x140_32 = 0;
    self->f0x144_8 = 0;
    self->f0x145_8 = self->f0x145_8 & 0xf8;
    return self;
}

struct class_14652d500 *class_14652d500::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)&g_149298bb8;
    this->vt = ((struct class_14652d500_vtbl *)((void *)&g_14652d500));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}

uint64_t class_146378900__vf1_off1(struct s_140ec1010_0 *a1)
{
    void *v1, *v2, *v10, *v15;
    struct s_140ec1010_32 *v3;
    uint32_t v4, v6, v9, v16;
    struct s_140ec1010_34 *v5;
    struct s_140ec1010_35 *v7;
    uint64_t v8, v11, v12, v13, v14, v17;
    uint8_t local_68[12];
    uint8_t local_58[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140ec12d0(a1);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_140ec1010_32 *)sub_144e59150(*(uint32_u *)v2);
    if (v3 != NULL) {
        sub_144ef63d0(((struct s_144ef63d0_0 *)(local_58)), v3);
        v4 = *(uint32_u *)(((char *)(sub_144ef6450(v3->f0x15c_16))) + 80);
        v5 = (struct s_140ec1010_34 *)sub_140ec1390(v4, ((struct s_140081f60_1 *)(local_58)));
        if (v5 != NULL) {
            v6 = v5->f0x40_32;
            a1->f0x110_32 = v6;
            v7 = ((struct s_140ec1010_35 *)(*(ptr_u *)&g_14a9e88d0));
            v8 = sub_140ec1250(v5);
            v9 = v7->f0x8_32;
            v10 = (void *)v7->f0x10_64;
            v11 = ((uint64_t)(sub_140ec1190(v9, v10, (uint32_t)v8)));
            if (v11 == 0) {
                v11 = ((uint64_t)(sub_140ec1190(v9, v10, v6)));
            }
            a1->f0x48_64 = v11;
            v12 = v7->f0x28_16;
            v13 = v7->f0x20_64;
            do {
                v14 = v12 >> 1;
                v15 = (void *)(v13 + (v14 << 8));
                v16 = *(uint32_u *)v15;
                v12 = v16 >= v6 ? v14 : ~v14 + v12;
                v13 = v16 < v6 ? (uint64_t)v15 + 256 : v13;
            } while ((int64_t)v12 > 0);
            a1->f0x50_64 = sub_140881fe0(((void *)(v13 + 16)), *(uint32_u *)v2);
        }
    }
    sub_145302dc0(((char *)((void *)a1)) + 192, ((struct s_1400016d0_33 *)(v1)));
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0;
    *(ptr_u *)local_68 = (void *)sub_140004380;
    *(uint32_u *)&local_68[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, local_68, 16);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b5120;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)local_58;
    a1->f0x30_64 = *(uint64_u *)&local_58[16];
    v17 = *(uint64_u *)&local_58[24];
    a1->f0x38_64 = v17;
    return v17;
}

void *sub_140ec1190(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4, v6, v9;
    uint8_t v7;
    void *v8;

    if (a3 != 0) {
        if (a1 == 0) {
            v1 = 0;
            return (void *)(v1 == 0 ? v1 : v1 + 8);
        }
        v2 = a1 - 1;
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = ((v4 >> 16) ^ v4) & v2;
        v1 = (uint64_t)a2 + v5 * 24;
        v6 = *(uint32_u *)v1;
        v7 = v6 != 0;
        if (((v6 == a3) | (v6 == 0)) == 0) {
            v8 = ((char *)(a2)) + 24;
            do {
                v5 = ((uint32_t)(((uint64_t)v8 + v5 * 24 - (uint64_t)a2) >> 3) * 0xaaaaaaab) & v2;
                v1 = (uint64_t)a2 + v5 * 24;
                v9 = *(uint32_u *)v1;
                v7 = v9 != 0;
                if (v9 == 0) {
                    if (v7 != 0) {
                        return (void *)(v1 == 0 ? v1 : v1 + 8);
                    }
                    v1 = 0;
                    return (void *)(v1 == 0 ? v1 : v1 + 8);
                }
            } while (v9 != a3);
        }
        if (v7 != 0) {
            return (void *)(v1 == 0 ? v1 : v1 + 8);
        }
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    return NULL;
}

int32_t sub_140ec1250(struct s_140ec1250_0 *a1)
{
    uint32_t v1, v6, v7;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_24 = a1->f0x40_32;
        v2 = (void *)a1->f0x50_64;
        v3 = sub_144dd1920(&local_24, 4, 0);
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        do {
            local_28 = *(uint32_u *)(((char *)(v2)) + v5);
            v3 = sub_144dd1920(&local_28, 4, (uint32_t)v3);
            v5 = v5 + 4;
        } while (v4 != v5);
        v6 = v3 * 9;
        v7 = ((v6 >> 11) ^ v6) * 0x8001;
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_140ec12d0(struct s_140ec12d0_0 *a1)
{
    void *v1, *v10, *v11;
    struct s_140ec12d0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14050ee60(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return;
    }
    if (a1->f0x40_64 != 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f03268));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463b81e0 *)((struct class_1463b81e0 *)v11))->ctor(v1);
            a1->f0x40_64 = (uint64_t)v11;
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
