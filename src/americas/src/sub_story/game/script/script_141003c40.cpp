#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14019bc20.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_140a315e0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2c50.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cdc0.h"

uint64_t sub_141003c40(void *a1, uint64_t a2, uint32_t a3, struct class_146543f00 *a4)
{
    struct s_141003c40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141003c40_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 10) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 160) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2a0));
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
                a4 = ((struct class_146543f00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146543f00 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2a0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 10) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141003d70(struct s_141003d70_0 *a1, uint64_t a2, struct s_141003d70_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146543f00 *)((struct class_146543f00 *)a3))->vf1();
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

uint64_t class_146543f00::vf1()
{
    return sub_141003f50(((struct s_141003f50_0 *)(((char *)((void *)this)) + 32)), ((struct s_140080cb0_32 *)(this->f0x8_64 & 0xfffffffffffffff0)));
}

void sub_141003de0(struct s_141003de0_0 *a1, uint64_t a2)
{
    struct s_141003de0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141003de0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 187) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1488)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2a0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146543f00 *class_146543f00::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146543f00_vtbl *)((void *)&g_146543f00));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    sub_141004050(((struct s_141003f50_0 *)(((char *)((void *)this)) + 32)));
    *(uint128_t *)(((char *)((void *)this)) + 0x3e80) = 0;
    this->f0x3e90_64 = 0x1ffff;
    sub_141003ee0(((struct s_1400fd960_32 *)(((char *)((void *)this)) + 0x3e98)));
    this->f0x3eb4_16 = 0;
    this->f0x3eb8_32 = 0xbf800000;
    return this;
}

struct s_141003ee0_0 *sub_141003ee0(struct s_141003ee0_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff0001ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x14_32 = 0;
    a1->f0x18_8 = a1->f0x18_8 & 0xfc;
    return a1;
}

uint64_t sub_141003f50(struct s_141003f50_0 *a1, struct s_141003f50_1 *a2)
{
    uint8_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    struct class_1463cc6e0 *v8;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a2->f0xfa_8;
    if (v1 != 1) {
        if ((uint8_t)(v1 - 12) <= 2) {
            v2 = ((char *)((void *)a1)) + 0x3d18;
            sub_1430f3b00(v2);
            sub_140bca730(v2, 0, 5, 0);
            sub_140bca730(v2, 9, 5, 0);
            v3 = 10;
            sub_140bca730(v2, v3, 5, 0);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 0x3d18;
        v5 = 7;
        sub_140bca730(v4, v5, 5, 0);
    }
    v6 = ((char *)((void *)a1)) + 0x3d18;
    sub_140bca730(v6, 6, 6, 0);
    sub_140bca730(v6, 7, 6, 0);
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 13) < 2), 0)) {
        v7 = ((char *)((void *)a1)) + 4976;
        v8 = (struct class_1463cc6e0 *)sub_144f97130(72);
        ((struct class_1463cc6e0 *)(v8))->ctor(v7);
        a1->f0x1360_64 = (uint64_t)v8;
        sub_140a31640(v8, a1->f0x0_64);
    }
    return sub_140a315e0(a1);
}

struct s_141004050_0 *sub_141004050(struct s_141004050_0 *a1)
{
    void *v1, *v3;
    v256_t v2;

    v1 = ((char *)((void *)a1)) + 4976;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)&g_1463cd730;
    v2 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0), *(v256_u *)&g_14616b760);
    ((struct class_1463cc700 *)((struct class_1463cc700 *)((uint64_t)a1 + 32)))->ctor(v1);
    ((struct class_1463cc720 *)((struct class_1463cc720 *)((uint64_t)a1 + 3024)))->ctor(v1);
    ((struct class_1463cc7a0 *)((struct class_1463cc7a0 *)((uint64_t)a1 + 4768)))->ctor(v1);
    v3 = ((char *)((void *)a1)) + 4880;
    ((struct class_1463cc780 *)((struct class_1463cc780 *)v3))->ctor(v1);
    a1->f0x1360_64 = 0;
    sub_141004670(((struct s_141004670_0 *)(((char *)((void *)a1)) + 5232)));
    a1->f0x1550_64 = 0;
    a1->f0x1564_8 = 0;
    sub_1410045f0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 5472)));
    a1->f0x1570_64 = 24;
    a1->f0x2780_64 = 8;
    *(v256_u *)(((char *)((void *)a1)) + 0x3010) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x3030) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x3050) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    a1->f0x3070_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x3074) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x3094) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x30b4) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    a1->f0x30d4_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x30d8) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x30f8) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x3118) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    a1->f0x3138_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x313c) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x315c) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)a1)) + 0x317c) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    a1->f0x319c_8 = 0;
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x31a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x31e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3220)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3260)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x32a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x32e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3320)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3360)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x33a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x33e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3420)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3460)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x34a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x34e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3520)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3560)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x35a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x35e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3620)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3660)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x36a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x36e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3720)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3760)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x37a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x37e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3820)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3860)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x38a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x38e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3920)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3960)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x39a0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x39e0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3a20)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3a60)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3aa0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3ae0)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3b20)));
    sub_144f4b6f0(((struct s_144f4b6f0_0 *)(((char *)((void *)a1)) + 0x3b60)));
    a1->f0x3bc0_32 = 0;
    a1->f0x31ce_8 = 1;
    a1->f0x320e_8 = 0;
    a1->f0x324e_8 = 1;
    a1->f0x328e_8 = 0;
    a1->f0x32ce_8 = 1;
    a1->f0x330e_8 = 0;
    a1->f0x334e_8 = 1;
    a1->f0x338e_8 = 0;
    a1->f0x33ce_8 = 1;
    a1->f0x340e_8 = 0;
    a1->f0x344e_8 = 1;
    a1->f0x348e_8 = 0;
    a1->f0x34ce_8 = 1;
    a1->f0x350e_8 = 0;
    a1->f0x354e_8 = 1;
    a1->f0x358e_8 = 0;
    a1->f0x35ce_8 = 1;
    a1->f0x360e_8 = 0;
    a1->f0x364e_8 = 1;
    a1->f0x368e_8 = 0;
    a1->f0x36ce_8 = 1;
    a1->f0x370e_8 = 0;
    a1->f0x374e_8 = 1;
    a1->f0x378e_8 = 0;
    a1->f0x37ce_8 = 1;
    a1->f0x380e_8 = 0;
    a1->f0x384e_8 = 1;
    a1->f0x388e_8 = 0;
    a1->f0x38ce_8 = 1;
    a1->f0x390e_8 = 0;
    a1->f0x394e_8 = 1;
    a1->f0x398e_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3bd0) = 0x7f7fffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3bd8) = 0x7f7fffff;
    a1->f0x3be0_8 = 0;
    a1->f0x3be8_32 = 0;
    a1->f0x3be4_32 = 16;
    a1->f0x3d10_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x3cf0) = v256(0, 0, 0, 0);
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d18)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d26)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d34)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d42)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d50)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d5e)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d6c)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d7a)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d88)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3d96)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3da4)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 0x3db2)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x3dc0) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3dd0) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3dd8) = 0x1ffff0001ffff;
    a1->f0x3de0_64 = 0x1ffff0001ffff;
    a1->f0x3de8_32 = 0x1ffff;
    a1->f0x3dec_64 = 0x7f7fffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 0x3df4) = 0;
    a1->f0x3e04_8 = 1;
    a1->f0x3e05_32 = 0;
    sub_141004770(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 0x3e10)));
    sub_141004770(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 0x3e20)));
    *(v256_u *)(((char *)((void *)a1)) + 0x3e30) = v2;
    a1->f0x3e50_64 = (uint64_t)v3;
    a1->f0x319c_8 = 0;
    a1->f0x30d4_8 = 0;
    a1->f0x3138_8 = 0;
    a1->f0x3070_8 = 0;
    return a1;
}

struct s_1410045e0_0 *sub_1410045e0(struct s_1410045e0_0 *a1)
{
    a1->f0x6_64 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

void sub_1410045f0(struct s_1410045f0_0 *a1)
{
    a1->f0x0_32 = 0x7f7fffff;
    a1->f0x4_8 = 0;
    return;
}

struct class_1463cc720 *class_1463cc720::ctor(void *a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)a2;
    this->vt = ((struct class_1463cc720_vtbl *)((void *)&g_1463cc720));
    this->f0x18_64 = 0;
    this->f0x1d_64 = 0;
    this->f0x30_64 = 35;
    return this;
}

struct class_1463cc7a0 *class_1463cc7a0::ctor(void *a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)a2;
    this->vt = ((struct class_1463cc7a0_vtbl *)((void *)&g_1463cc7a0));
    this->f0x18_32 = 0x1ffff;
    this->f0x1c_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0x1ffff0001ffff;
    return this;
}

struct s_141004670_0 *sub_141004670(struct s_141004670_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x7f7fffff;
    a1->f0x1e_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0xc0_64 = 0;
    a1->f0xcc_32 = 0;
    return a1;
}

struct class_1463cc700 *class_1463cc700::ctor(void *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)a2;
    this->vt = ((struct class_1463cc700_vtbl *)((void *)&g_1463cc700));
    this->f0x28_32 = 0;
    this->f0x18_64 = 0;
    this->f0x1e_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 108) = v2;
    *(v256_u *)(((char *)((void *)this)) + 44) = v2;
    *(v256_u *)(((char *)((void *)this)) + 76) = v2;
    *(v256_u *)(((char *)((void *)this)) + 132) = v2;
    this->f0xb0_64 = 35;
    return this;
}

struct class_1463cc780 *class_1463cc780::ctor(void *a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)a2;
    this->vt = ((struct class_1463cc780_vtbl *)((void *)&g_1463cc780));
    this->f0x18_32 = 0;
    sub_140438820(((char *)((void *)this)) + 32);
    this->f0x40_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->f0x48_64 = 0x1ffff0001ffff;
    return this;
}

struct s_141004770_0 *sub_141004770(struct s_141004770_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v12, v19, v20, v21, v22, v23, v24, v25, v29, v31, v32, v33,
        v34, v35;
    uint128_t v5, v6, v11, v17, v28, v38, v42;
    v256_t v13, v14, v15, v16, v18, v26, v27, v30, v36, v37, v39, v40, v41, v43;

    *(uint128_u *)a1 = 0;
    v1 = sub_144d9c140(4, 128);
    a1->f0x0_64 = v1;
    v2 = v1 + 60;
    v3 = v1 + 44;
    v4 = v1 + 36;
    v5 = v1 + 40;
    v6 = v1 + 32;
    v7 = v1 + 72;
    v8 = v1 + 64;
    v9 = v1 + 52;
    v10 = v1 + 56;
    v11 = v1 + 48;
    v12 = v1 + 80;
    v13 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v1 + 8), (uint128_t)(v1 + 12), 0, 2), v_shuffle64x2((uint128_t)v1, (uint128_t)(v1 + 4), 0, 2)), v256(0, 0, 0, 0));
    v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v1 + 24), (uint128_t)(v1 + 28), 0, 2), v_shuffle64x2((uint128_t)(v1 + 16), (uint128_t)(v1 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v13));
    v15 = v_eq32x8(v13, v13);
    v16 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v15);
    v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
    v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
    __unknown("unlifted vpmaskmovd mem=rw",   v1,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v18),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v18, 128));
    v19 = v1 + 76;
    v20 = v1 + 68;
    v21 = v1 + 88;
    v22 = v1 + 92;
    v23 = v1 + 84;
    v24 = v1 + 112;
    v25 = v1 + 96;
    v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v10, (uint128_t)v2, 0, 2), v_shuffle64x2(v11, (uint128_t)v9, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v5, (uint128_t)v3, 0, 2), v_shuffle64x2(v6, (uint128_t)v4, 0, 2)), v256(0, 0, 0, 0))));
    v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
    v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
    v29 = v1 + 104;
    v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
    __unknown("unlifted vpmaskmovd mem=rw",   v1,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v30),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v30, 128));
    v31 = v1 + 108;
    v32 = v1 + 100;
    v33 = v1 + 120;
    v34 = v1 + 124;
    v35 = v1 + 116;
    v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v21, (uint128_t)v22, 0, 2), v_shuffle64x2((uint128_t)v12, (uint128_t)v23, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v7, (uint128_t)v19, 0, 2), v_shuffle64x2((uint128_t)v8, (uint128_t)v20, 0, 2)), v256(0, 0, 0, 0))));
    v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v15);
    v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
    v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
    __unknown("unlifted vpmaskmovd mem=rw",   v1,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v39),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v39, 128));
    v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v33, (uint128_t)v34, 0, 2), v_shuffle64x2((uint128_t)v24, (uint128_t)v35, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v29, (uint128_t)v31, 0, 2), v_shuffle64x2((uint128_t)v25, (uint128_t)v32, 0, 2)), v256(0, 0, 0, 0))));
    v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v15);
    v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
    v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
    __unknown("unlifted vpmaskmovd mem=rw",   v1,   trunc128_256(v43),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v43, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    a1->f0x8_64 = 32;
    return a1;
}
