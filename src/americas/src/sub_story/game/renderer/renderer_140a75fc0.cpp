#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_140a75fc0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3ce0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_140a75fc0_32 *v5;
    bool v10;
    void *v13;
    struct s_140a75fc0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf408 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaee0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a3ce0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a3ce0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf408 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaee0));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140a76130(struct s_140a76130_0 *a1, uint64_t a2, struct s_140a76130_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((uint64_t)(((struct class_1465a3ce0 *)((struct class_1465a3ce0 *)a3))->vf1()));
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

void *class_1465a3ce0::vf1()
{
    void *v1, *v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140a761d0(((struct s_14015b7f0_0 *)(((char *)((void *)this)) + 16)), v1);
    v2 = *(ptr_u *)(((char *)(v1)) + 32);
    *(uint128_t *)(((char *)((void *)this)) + 1232) = *(uint128_t *)(((char *)(v2)) + 48);
    *(uint128_t *)(((char *)((void *)this)) + 1248) = *(uint128_t *)(((char *)(v2)) + 64);
    return v2;
}

void sub_140a761d0(struct s_140a761d0_0 *a1, void *a2)
{
    a1->f0x450_64 = (uint64_t)a2;
    sub_140a761e0(((struct s_140a761e0_0 *)(a1)), a2); return;
}

void sub_140a761e0(struct s_140a761e0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x19_8 = 0;
    if (a2 != NULL && *(uint8_t *)(((char *)(a2)) + 48) == 2) {
        a1->f0x8_32 = *(uint8_t *)(((char *)(a2)) + 250);
    }
    return;
}

void sub_140a76200(struct s_140a76200_0 *a1, uint64_t a2)
{
    struct s_140a76200_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140a76200_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 33) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 256)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaee0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465a3ce0 *class_1465a3ce0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a3ce0_vtbl *)((void *)&g_1465a3ce0));
    sub_140a762b0(((struct s_14015b7f0_0 *)(((char *)((void *)this)) + 16)));
    *(uint64_u *)(((char *)((void *)this)) + 1232) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1240) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1248) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1256) = 0xff7fffffff7fffff;
    this->f0x4f0_32 = 0;
    return this;
}

struct s_140a762b0_0 *sub_140a762b0(struct s_140a762b0_0 *a1)
{
    sub_140a76360(((struct s_140a761e0_0 *)(a1)), 0);
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0x130_64 = 48;
    a1->f0x450_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1120) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1160) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1177) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140a76360_0 *sub_140a76360(struct s_140a76360_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_64 = 0x7f7fffffff7fffff;
    a1->f0x14_32 = 0;
    a1->f0x18_16 = 1;
    a1->f0x1c_32 = 0;
    sub_140a761e0(a1, a2);
    return a1;
}
