#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70230.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8100.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8330.h"
#include "americas/src/sub_story/game/audio/audio_140be8740.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9dde0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9de00.h"
#include "americas/src/sub_story/game/vfx/vfx_142717af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f710.h"
#include "americas/src/sub_story/game/scene/scene_1439c0680.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140dfc790(void *a1, uint64_t a2, uint32_t a3, struct class_14651f600 *a4)
{
    struct s_140dfc790_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140dfc790_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 26) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 416) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149c3b738));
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
                a4 = ((struct class_14651f600 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f600 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149c3b738));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 26) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140dfc8c0(struct s_140dfc8c0_0 *a1, uint64_t a2, struct s_140dfc8c0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651f600 *)((struct class_14651f600 *)a3))->vf1();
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

void sub_140dfc910(struct s_140dfc910_0 *a1, uint64_t a2)
{
    struct s_140dfc910_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140dfc910_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 126) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1000)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149c3b738));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14651f600::vf1()
{
    uint64_t v1, v2, v9, v11, v12, v13, v14, v17;
    void *v3, *v8, *v16;
    uint32_t v4, v6, v7, v15;
    struct s_140dfc960_33 *v5;
    struct s_140dfe990_1 *v10;
    uint128_t local_338;
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->f0x320_64 = v1;
    this->f0x360_64 = v1;
    this->f0xbd8_64 = v1;
    this->f0x6110_64 = v1;
    this->f0xda8_64 = 0;
    this->f0xdb4_8 = 0;
    this->sub_140dfcc70();
    this->f0x6858_64 = 0;
    v2 = sub_140dfcc20(this->f0x8_64);
    sub_140dfcf70(this, (uint32_t)v2);
    v3 = (void *)(v1 + 156);
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140dfc960_33 *)sub_144e59150(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = *(uint32_u *)(((char *)(sub_144ef6450(v5->f0x15c_16))) + 184);
        v8 = (void *)sub_140dfcbf0(v7, v5->f0x138_32);
        if (v8 == NULL) {
            v6 = v4;
        } else {
            this->sub_140dfccc0(v8);
            v6 = *(uint32_u *)v3;
        }
    }
    v9 = sub_140686420(v6);
    sub_140dfcdf0(this, (uint8_t)v9);
    v10 = (struct s_140dfe990_1 *)sub_144f991c0(*(uint32_u *)v3);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_140dfe990(this, v10);
    }
    if ((*(uint32_u *)(v1 + 232) & 0x380000) != 0x180000) {
        if ((uint8_t)sub_144e52850(*(uint32_u *)v3) == 0) {
            local_338 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_338, local_228);
            *(v256_u *)local_248 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_228[16] = 0;
            *(uint8_t *)&local_228[24] = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)&g_14ab76d70;
            local_320 = (uint64_t)&g_1466dea50;
            v12 = (uint64_t)local_309 & 0xfffffffffffffff0;
            *(uint128_t *)&local_228[32] = 0;
            *(uint64_u *)&local_228[48] = 0;
            *(uint64_u *)&local_228[56] = 0x20000006d;
            *(uint32_u *)&local_228[28] = 16;
            *(uint64_u *)&local_228[64] = v11;
            if (v12 != 0) {
                *(ptr_u *)v12 = this;
            }
            *(ptr_u *)&local_309[65] = (void *)sub_1439c0680;
            *(ptr_u *)&local_309[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_309[81] = (void *)sub_140004380;
            *(uint128_u *)&local_2a1[65] = 0;
            *(uint64_u *)&local_2a1[81] = 0;
            sub_145024b40(((struct s_140004850_16 *)(local_248)), &local_320);
            local_320 = (uint64_t)&g_1466dea50;
            v13 = *(uint64_u *)&local_2a1[81];
            if (v13 != 0) {
                ((fn_t)v13)((uint64_t)local_2a1 & 0xfffffffffffffff0);
            }
            v14 = *(uint64_u *)&local_309[81];
            if (v14 != 0) {
                ((fn_t)v14)(v12);
            }
        }
    }
    v15 = this->f0x5204_32;
    if (!(v15 > 700)) {
        v17 = (uint64_t)v15 << 2;
        v16 = (void *)memset(((char *)((void *)this)) + v17 + 0x5208, 0, 2804 - v17);
    } else {
        v16 = (void *)(uint64_t)v15;
    }
    this->f0x5204_32 = 701;
    return (uint64_t)v16;
}

void *sub_140dfcbf0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14376f760(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_14376f760(a1)));
    }
    return v1;
}

int32_t sub_140dfcc20(uint64_t a1)
{
    struct s_140dfcc20_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140dfcc20_32 *)sub_144e59150(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if ((v1->f0x2b_8 & 2) != 0) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_1492c7410 + 4);
    } else {
        v3 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 92);
        if (v3 == 0) {
            v2 = *(uint32_u *)*(uint64_u *)&g_1492c7410;
        } else {
            v2 = v3;
        }
    }
    return v2;
}

void class_14651f600::sub_140dfcc70()
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(uint16_u *)(sub_144e59150(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)) + 348);
    v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1))) + 192);
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_1492c7410 + 80);
    }
    this->sub_140dfcef0(v3); return;
}

void class_14651f600::sub_140dfccc0(void *a2)
{
    sub_140dfcd10(((struct s_140005a50_0 *)(((char *)((void *)this)) + 0x6938)), ((struct s_140dfcd10_1 *)(((char *)(a2)) + 8)));
    sub_140dfcd10(((struct s_140005a50_0 *)(((char *)((void *)this)) + 0x6944)), ((struct s_140dfcd10_1 *)(((char *)(a2)) + 56)));
    sub_140dfcd10(((struct s_140005a50_0 *)(((char *)((void *)this)) + 0x6950)), ((struct s_140dfcd10_1 *)(((char *)(a2)) + 104))); return;
}

void sub_140dfcd10(struct s_140dfcd10_0 *a1, struct s_140dfcd10_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)(sub_140dfcd70(((void *)(a2->f0x0_64)), a2->f0x8_16)));
    if (v1 != 0) {
        a1->f0x0_32 = *(uint32_u *)v1;
    }
    v2 = ((uint64_t)(sub_140dfcd70(((void *)(a2->f0x10_64)), a2->f0x18_16)));
    if (v2 != 0) {
        a1->f0x4_32 = *(uint32_u *)v2;
    }
    v3 = ((uint64_t)(sub_140dfcd70(((void *)(a2->f0x20_64)), a2->f0x28_16)));
    if (v3 != 0) {
        a1->f0x8_32 = *(uint32_u *)v3;
    }
    return;
}

void *sub_140dfcd70(void *a1, uint16_t a2)
{
    uint64_t v1, v3, v5, v6;
    float v2, v4, v7, v8, v9;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = 0.0f;
    v3 = 0;
    do {
        v4 = v2 + *(float_u *)(((char *)(a1)) + (v3 << 3) + 4);
        v3 = v3 + 1;
        v2 = v4;
    } while (v1 != v3);
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = v4 * 3.051851e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff);
    v8 = 0.0f;
    for (;;) {
        v9 = v8 + *(float_u *)(((char *)(a1)) + 4);
        v8 = v9;
        if (v9 >= v7) break;
        if (v1 == 1) {
            return NULL;
        }
        a1 = ((char *)(a1)) + 8;
        v1 = v1 - 1;
    }
    return a1;
}

void sub_140dfcdf0(struct s_140dfcdf0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint8_t)sub_144e72530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0 ? (uint32_t)0xf5c1f82c : 0x6f5695ac;
        sub_1404ae870(a1, v1, 6); return;
    }
    sub_140dfce50(((struct s_140dfcea0_0 *)(a1)), 6); return;
}

void sub_140dfce50(struct s_140dfcea0_0 *a1, uint32_t a2)
{
    sub_140dfce80(((char *)((void *)a1)) + 0x6860, a2);
    sub_140dfcea0(a1); return;
}

void sub_140dfce80(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 2);
    *(uint32_u *)(((char *)(v1)) + 32) = 0;
    *(uint32_u *)(((char *)(v1)) + 104) = 0xffffffff;
    return;
}

void sub_140dfcea0(struct s_140dfcea0_0 *a1)
{
    struct s_140dfcea0_32 *v1;
    struct s_140dfd0b0_3 *v2;

    v1 = (struct s_140dfcea0_32 *)sub_1450af3f0(a1->f0x6860_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140dfd0b0_3 *)sub_1403744e0(((char *)((void *)a1)) + 0x6860);
    sub_140dfd0b0(((struct s_140be8120_0 *)(a1)), v1->f0x0_32, v1->f0x8_64, v2); return;
}

void class_14651f600::sub_140dfcef0(uint32_t a2)
{
    struct s_140dfcef0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = ((struct s_14080a080_32 *)(*(ptr_u *)&g_1492c7410));
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)(v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a2) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((char *)(v8)) + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 4) && *(uint32_u *)v5 == a2) {
        if (this->f0xd38_32 != a2) {
            this->f0xd38_32 = a2;
            this->f0xd40_64 = (uint64_t)v5 + 8;
        }
    }
    return;
}

void sub_140dfcf70(struct s_140dfcf70_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10;
    struct s_140dfcf70_32 *v2;
    struct s_140dfcf70_33 *v3;
    struct s_140dfcf70_34 *v11;
    struct s_140dfd0b0_3 *v12;

    if ((uint8_t)sub_141f9dde0(a2) == 0) {
        return;
    }
    v1 = a1->f0x6860_32;
    a1->f0x6860_32 = a2;
    v2 = ((struct s_140073030_34 *)(*(ptr_u *)&g_1492c7410));
    v3 = (struct s_140dfcf70_33 *)sub_140ef8e20(((void *)(v2->f0x10_64)), v2->f0x18_16, a2);
    v4 = v3->f0x30_32;
    if (v4 != 0) {
        if (sub_141f9de00(v4) != 0) {
            a1->f0x6864_32 = v4;
        }
    }
    v5 = v3->f0x34_32;
    if (v5 != 0) {
        if (sub_141f9de00(v5) != 0) {
            a1->f0x6868_32 = v5;
        }
    }
    v6 = v3->f0x38_32;
    if (v6 != 0) {
        if (sub_141f9de00(v6) != 0) {
            a1->f0x686c_32 = v6;
        }
    }
    v7 = v3->f0x3c_32;
    if (v7 != 0) {
        if (sub_141f9de00(v7) != 0) {
            a1->f0x6870_32 = v7;
        }
    }
    v8 = v3->f0x40_32;
    if (v8 != 0) {
        if (sub_141f9de00(v8) != 0) {
            a1->f0x6874_32 = v8;
        }
    }
    v9 = v3->f0x44_32;
    if (v9 != 0) {
        if (sub_141f9de00(v9) != 0) {
            a1->f0x6878_32 = v9;
        }
    }
    v10 = v3->f0x48_32;
    if (v10 != 0) {
        if (sub_141f9de00(v10) != 0) {
            a1->f0x687c_32 = v10;
        }
    }
    if (v1 == a2) {
        return;
    }
    v11 = (struct s_140dfcf70_34 *)sub_1450af3f0(a2);
    if (v11 != NULL) {
        v12 = (struct s_140dfd0b0_3 *)sub_1403744e0(((char *)((void *)a1)) + 0x6860);
        sub_140dfd0b0(((struct s_140be8120_0 *)(a1)), v11->f0x0_32, v11->f0x8_64, v12);
    }
    if (a1->f0xd20_32 != a2) {
        a1->f0xd20_32 = a2;
    }
    return;
}

void sub_140dfd0b0(struct s_140dfd0b0_0 *a1, uint32_t a2, uint64_t a3, struct s_140dfd0b0_3 *a4)
{
    struct s_140dfd0b0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = (struct s_140dfd0b0_32 *)a1->f0x6920_64;
    v2 = a1->f0x6930_64;
    a1->f0x6930_64 = a3;
    a1->f0x6928_32 = a2;
    v3 = a4->f0x0_32;
    if (v1 == NULL || v2 != a3 || v1->f0xd0_32 != v3) {
        if (v3 != 0) goto L_140dfd308;
        v4 = a4->f0x4_32;
    } else {
        v5 = a4->f0x4_32;
        v4 = v3 | v5;
        if (v1->f0xd4_32 == v5) {
            v6 = a4->f0x8_32;
            v7 = v4 | v6;
            if (v1->f0xd8_32 != v6) goto L_b61;
            v8 = a4->f0xc_32;
            v9 = v7 | v8;
            if (v1->f0xdc_32 != v8) goto L_b62;
            v10 = a4->f0x10_32;
            v11 = v9 | v10;
            if (v1->f0xe0_32 != v10) goto L_b63;
            v12 = a4->f0x14_32;
            v13 = v11 | v12;
            if (v1->f0xe4_32 != v12) goto L_b64;
            v14 = a4->f0x18_32;
            v15 = v13 | v14;
            if (v1->f0xe8_32 != v14) goto L_b65;
            v16 = a4->f0x1c_32;
            v17 = v15 | v16;
            if (v1->f0xec_32 != v16) goto L_b66;
            v18 = a4->f0x20_32;
            v19 = v17 | v18;
            if (v1->f0xf0_32 != v18) goto L_b67;
            v20 = a4->f0x24_32;
            v21 = v19 | v20;
            if (v1->f0xf4_32 != v20) goto L_b68;
            v22 = a4->f0x28_32;
            v23 = v21 | v22;
            if (v1->f0xf8_32 != v22) goto L_b69;
            v24 = a4->f0x2c_32;
            v25 = v23 | v24;
            if (v1->f0xfc_32 != v24) goto L_b70;
            v26 = a4->f0x30_32;
            v27 = v25 | v26;
            if (v1->f0x100_32 != v26) goto L_b71;
            v28 = a4->f0x34_32;
            v29 = v27 | v28;
            if (v1->f0x104_32 != v28) goto L_b72;
            v30 = a4->f0x38_32;
            v31 = v29 | v30;
            if (v1->f0x108_32 != v30) goto L_b73;
            v32 = a4->f0x3c_32;
            v33 = v31 | v32;
            if (v1->f0x10c_32 != v32) goto L_b74;
            v34 = a4->f0x40_32;
            v35 = v33 | v34;
            if (v1->f0x110_32 != v34) goto L_b75;
            v36 = a4->f0x44_32;
            if (v1->f0x114_32 == v36) {
                return;
            }
            v37 = v35 | v36;
            goto L_b58;
        }
    }
    if (v4 == 0) {
        v7 = a4->f0x8_32;
    L_b61:
        if (v7 != 0) goto L_140dfd308;
        v9 = a4->f0xc_32;
    L_b62:
        if (v9 != 0) goto L_140dfd308;
        v11 = a4->f0x10_32;
    L_b63:
        if (v11 != 0) goto L_140dfd308;
        v13 = a4->f0x14_32;
    L_b64:
        if (v13 != 0) goto L_140dfd308;
        v15 = a4->f0x18_32;
    L_b65:
        if (v15 != 0) goto L_140dfd308;
        v17 = a4->f0x1c_32;
    L_b66:
        if (v17 != 0) goto L_140dfd308;
        v19 = a4->f0x20_32;
    L_b67:
        if (v19 != 0) goto L_140dfd308;
        v21 = a4->f0x24_32;
    L_b68:
        if (v21 != 0) goto L_140dfd308;
        v23 = a4->f0x28_32;
    L_b69:
        if (v23 != 0) goto L_140dfd308;
        v25 = a4->f0x2c_32;
    L_b70:
        if (v25 != 0) goto L_140dfd308;
        v27 = a4->f0x30_32;
    L_b71:
        if (v27 != 0) goto L_140dfd308;
        v29 = a4->f0x34_32;
    L_b72:
        if (v29 != 0) goto L_140dfd308;
        v31 = a4->f0x38_32;
    L_b73:
        if (v31 != 0) goto L_140dfd308;
        v33 = a4->f0x3c_32;
    L_b74:
        if (v33 != 0) goto L_140dfd308;
        v35 = a4->f0x40_32;
    L_b75:
        if (v35 != 0) goto L_140dfd308;
        v37 = a4->f0x44_32;
    L_b58:
        sub_140be8120(a1);
        if (v37 != 0) goto L_b54;
        return;
    }
L_140dfd308:
    sub_140be8120(a1);
L_b54:
    a1->f0x6920_64 = sub_142717c60(((struct s_14096a6c0_38 *)(*(uint64_u *)&g_1492c7410)), ((struct s_1400ca9a0_35 *)(a1->f0x6930_64)), a4);
    return;
}

struct class_14651f600 *class_14651f600::ctor()
{
    struct class_14651f600 *self = this;
    uint64_t v1;
    void *v2;

    self->f0x8_64 = 0;
    self->vt = ((struct class_14651f600_vtbl *)((void *)&g_14651f600));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        self->f0x10_32 = 0;
    }
    self->f0x14_16 = 0;
    self->f0x18_32 = 0;
    sub_140dfdd10(((struct s_140557c80_0 *)(((char *)((void *)self)) + 32)));
    self->f0x1a8_32 = 0;
    self->f0x1ac_16 = 0;
    ((struct class_146209560 *)((struct class_146209560 *)((uint64_t)self + 432)))->ctor();
    ((struct class_14651fb98 *)((struct class_14651fb98 *)((uint64_t)self + 816)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 3056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3073) = v256(0, 0, 0, 0);
    sub_140dfd930(((struct s_140dfd930_0 *)(((char *)((void *)self)) + 3112)));
    self->f0xc58_8 = 0;
    self->f0xd08_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 3208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3304) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xca8_32 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)self)) + 3272;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3176) = v256(0, 0, 0, 0);
    self->f0xc90_32 = 4;
    self->f0xd08_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3320) = 0;
    self->f0xc60_64 = (uint64_t)&g_1465200f0;
    *(uint128_u *)(((char *)((void *)self)) + 3224) = 0;
    self->f0xca8_32 = 0;
    self->f0xcc0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3248) = 0;
    self->f0xcd8_32 = 0;
    *(uint128_u *)v2 = 0;
    self->f0xcf0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3296) = 0;
    self->f0xc94_32 = 4;
    self->f0xd40_64 = 0;
    self->f0xd20_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3344) = 0;
    self->f0xd38_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3368) = 0;
    self->f0xd48_8 = self->f0xd48_8 & 0xfe;
    *(uint128_t *)(((char *)((void *)self)) + 3408) = 0;
    self->f0xd60_8 = self->f0xd60_8 & 0xfc;
    self->f0xd70_64 = 0;
    self->f0xd80_64 = 0;
    self->f0xd90_64 = 0;
    self->f0xd98_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3488) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3496) = 0x3f800000;
    self->f0xdb0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0xdb4_8 = 0;
    }
    self->f0xdc0_64 = 64;
    self->f0x2de7_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2dd0) = 0;
    self->f0x2de0_32 = 0;
    self->f0x2df0_64 = 64;
    *(uint64_u *)(((char *)((void *)self)) + 0x2e00) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x2e08) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x2e90) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x2e98) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x2f20) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x2f28) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x2fb0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x2fb8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3040) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3048) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x30d0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x30d8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3160) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3168) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x31f0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x31f8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3280) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3288) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3310) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3318) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x33a0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x33a8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3430) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3438) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x34c0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x34c8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3550) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3558) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x35e0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x35e8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3670) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3678) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3700) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3708) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3790) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3798) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3820) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3828) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x38b0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x38b8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3940) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3948) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x39d0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x39d8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3a60) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3a68) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3af0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3af8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3b80) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3b88) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3c10) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3c18) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3ca0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3ca8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3d30) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3d38) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3dc0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3dc8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3e50) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3e58) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3ee0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3ee8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3f70) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x3f78) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4000) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4008) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4090) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4098) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4120) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4128) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x41b0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x41b8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4240) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4248) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x42d0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x42d8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4360) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4368) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x43f0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x43f8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4480) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4488) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4510) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4518) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x45a0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x45a8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4630) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4638) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x46c0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x46c8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4750) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4758) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x47e0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x47e8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4870) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4878) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4900) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4908) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4990) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4998) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4a20) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4a28) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4ab0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4ab8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4b40) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4b48) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4bd0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4bd8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4c60) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4c68) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4cf0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4cf8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4d80) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4d88) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4e10) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4e18) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4ea0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4ea8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4f30) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4f38) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4fc0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x4fc8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x5050) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x5058) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x50e0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x50e8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x5170) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 0x5178) = 0x8080808080808080;
    self->f0x5200_32 = 701;
    self->f0x5204_32 = 0;
    ((struct class_146530510 *)((struct class_146530510 *)((uint64_t)self + 0x5d00)))->ctor();
    sub_140dfd880(((char *)((void *)self)) + 0x6120);
    sub_140dfdf70(((struct s_140996580_0 *)(((char *)((void *)self)) + 0x6440)));
    self->f0x67d0_64 = 8;
    self->f0x6820_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x6800) = 0;
    self->f0x6810_64 = 0;
    self->f0x6828_64 = 127;
    self->f0x6830_64 = 127;
    sub_140dfe240(((struct s_140a703f0_0 *)(((char *)((void *)self)) + 0x6838)));
    self->f0x6858_64 = 0;
    sub_140dfd8e0(((struct s_140dfd8e0_0 *)(((char *)((void *)self)) + 0x6860)));
    self->f0x6920_64 = 0;
    self->f0x6928_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x6930) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x693c) = v256(0, 0, 0, 0);
    self->f0x6960_64 = 3;
    sub_140438820(((char *)((void *)self)) + 0x6980);
    *(uint128_t *)(((char *)((void *)self)) + 0x6990) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x699e) = 0;
    return self;
}

void *sub_140dfd880(void *a1)
{
    *(uint64_u *)a1 = 32;
    sub_140dfd8c0(((struct s_140dfd8c0_0 *)(((char *)(a1)) + 776)), 6);
    sub_140dfd8c0(((struct s_140dfd8c0_0 *)(((char *)(a1)) + 782)), 5);
    return a1;
}

void sub_140dfd8c0(struct s_140dfd8c0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 != 5), 0)) {
        a1->f0x4_16 = 0;
        a1->f0x0_32 = 0;
        return;
    }
    a1->f0x4_8 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_140dfd8e0_0 *sub_140dfd8e0(struct s_140dfd8e0_0 *a1)
{
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0;
    a1->f0xa8_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return a1;
}

struct s_140dfd930_0 *sub_140dfd930(struct s_140dfd930_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x1ffff;
    a1->f0x1c_8 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 1;
    a1->f0x2c_8 = a1->f0x2c_8 & 0xc0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct class_146209560 *class_146209560::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615c000;
    this->vt = ((struct class_146209560_vtbl *)((void *)&g_14651fbb0));
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x100_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v1;
    this->f0x128_16 = 16;
    this->f0x16c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 332) = v256(0, 0, 0, 0);
    this->f0x158_64 = 127;
    this->f0x150_64 = 0xffffffff00000000;
    this->f0x160_32 = 0;
    this->f0x16c_32 = 1000;
    this->vt = ((struct class_146209560_vtbl *)((void *)&g_146209560));
    this->f0x170_64 = 0;
    return this;
}

struct class_146530510 *class_146530510::ctor()
{
    uint8_t v1;

    this->vt = ((struct class_146530510_vtbl *)((void *)&g_146530510));
    this->f0x10_64 = 0;
    this->f0x18_16 = 0;
    this->f0x20_64 = (uint64_t)&g_146532660;
    this->f0x50_64 = (uint64_t)&g_146532660;
    this->f0x80_64 = (uint64_t)&g_146532660;
    this->f0xb0_64 = (uint64_t)&g_146532660;
    this->f0xf0_64 = (uint64_t)&g_146532668;
    this->f0x120_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x124_64 = 0;
    this->f0x130_64 = (uint64_t)&g_146532668;
    this->f0x160_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_8 = 0;
    this->f0x164_64 = 0;
    this->f0x170_64 = (uint64_t)&g_146532668;
    this->f0x1a0_8 = 0;
    this->f0x190_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x1a4_64 = 0;
    this->f0x1b0_64 = (uint64_t)&g_146532668;
    this->f0x1e0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_8 = 0;
    this->f0x1f0_32 = 0;
    this->f0xe0_32 = 0;
    this->f0x1c_32 = 0;
    this->f0x1e4_64 = 0;
    this->f0x201_8 = 0;
    sub_140dfdc50(((struct s_140038110_0 *)(((char *)((void *)this)) + 516)));
    sub_140dfdc90(((struct s_1403c72a0_45 *)(((char *)((void *)this)) + 528)));
    this->f0x22c_32 = 0;
    sub_140dfdc70(((struct s_140dfdc70_0 *)(((char *)((void *)this)) + 560)));
    this->f0x250_8 = 0;
    memset(((char *)((void *)this)) + 596, 0, 268);
    *(uint128_u *)(((char *)((void *)this)) + 868) = 0;
    this->f0x374_32 = 0;
    this->f0x380_64 = 0;
    this->f0x388_32 = 0x43065555;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_8 = this->f0x3a0_8 & 0xfc;
    sub_140dfdcd0(((struct s_140dfdcd0_0 *)(((char *)((void *)this)) + 944)));
    sub_140dfdcb0(((struct s_140be81e0_0 *)(((char *)((void *)this)) + 1008)));
    this->f0x410_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x41c_8 = 0;
    v1 = this->f0x41d_8;
    this->f0x418_32 = 0x7fffff;
    this->f0x41d_8 = (v1 & 0xfc) + 1;
    return this;
}

struct s_140dfdc50_0 *sub_140dfdc50(struct s_140dfdc50_0 *a1)
{
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

struct s_140dfdc70_0 *sub_140dfdc70(struct s_140dfdc70_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0;
    a1->f0x16_8 = 0;
    return a1;
}

struct s_140dfdc90_0 *sub_140dfdc90(struct s_140dfdc90_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0xbf800000;
    a1->f0x14_8 = 0;
    return a1;
}

struct s_140dfdcb0_0 *sub_140dfdcb0(struct s_140dfdcb0_0 *a1)
{
    a1->f0x17_16 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct s_140dfdcd0_0 *sub_140dfdcd0(struct s_140dfdcd0_0 *a1)
{
    sub_1405d1570(a1);
    a1->f0x4_64 = 0;
    a1->f0xc_64 = 0x200000000;
    a1->f0x30_64 = 0;
    a1->f0x14_64 = 0;
    a1->f0x19_64 = 0;
    a1->f0x24_64 = 0;
    a1->f0x2c_8 = 0;
    return a1;
}

struct s_140dfdd10_0 *sub_140dfdd10(struct s_140dfdd10_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0xc_32 = 1;
    a1->f0x90_64 = 0;
    a1->f0x10_32 = 2;
    a1->f0x98_64 = 0;
    a1->f0x14_32 = 3;
    a1->f0xa0_64 = 0;
    a1->f0x18_32 = 4;
    a1->f0xa8_64 = 0;
    a1->f0x1c_32 = 5;
    a1->f0xb0_64 = 0;
    a1->f0x20_32 = 6;
    a1->f0xb8_64 = 0;
    a1->f0x24_32 = 7;
    a1->f0xc0_64 = 0;
    a1->f0x28_32 = 8;
    a1->f0xc8_64 = 0;
    a1->f0x2c_32 = 9;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0x30_32 = 10;
    a1->f0x34_32 = 11;
    a1->f0xe0_64 = 0;
    a1->f0x38_32 = 12;
    a1->f0xe8_64 = 0;
    a1->f0x3c_32 = 13;
    a1->f0xf0_64 = 0;
    a1->f0x40_32 = 14;
    a1->f0xf8_64 = 0;
    a1->f0x44_32 = 15;
    a1->f0x100_64 = 0;
    a1->f0x48_32 = 16;
    a1->f0x108_64 = 0;
    a1->f0x4c_32 = 17;
    a1->f0x110_64 = 0;
    a1->f0x50_32 = 18;
    a1->f0x118_64 = 0;
    a1->f0x54_32 = 19;
    a1->f0x120_64 = 0;
    a1->f0x58_32 = 20;
    a1->f0x128_64 = 0;
    a1->f0x5c_32 = 21;
    a1->f0x130_64 = 0;
    a1->f0x60_32 = 22;
    a1->f0x64_32 = 23;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x68_32 = 24;
    a1->f0x148_64 = 0;
    a1->f0x6c_32 = 25;
    a1->f0x150_64 = 0;
    a1->f0x70_32 = 26;
    a1->f0x158_64 = 0;
    a1->f0x74_32 = 27;
    a1->f0x160_64 = 0;
    a1->f0x78_32 = 28;
    a1->f0x168_64 = 0;
    a1->f0x7c_32 = 29;
    a1->f0x170_64 = 0;
    a1->f0x80_32 = 30;
    a1->f0x178_64 = 0;
    a1->f0x84_32 = 31;
    a1->f0x180_64 = 0;
    return a1;
}

struct s_140dfdf70_0 *sub_140dfdf70(struct s_140dfdf70_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x120_32 = 0x1ffff;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0x1ffff;
    a1->f0x138_64 = 0;
    a1->f0x140_32 = 0x1ffff;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0x1ffff;
    a1->f0x158_64 = 0;
    sub_140dfe240(((struct s_140a703f0_0 *)(((char *)((void *)a1)) + 352)));
    sub_140dfe240(((struct s_140a703f0_0 *)(((char *)((void *)a1)) + 368)));
    sub_140dfe240(((struct s_140a703f0_0 *)(((char *)((void *)a1)) + 384)));
    a1->f0x190_64 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1d8_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 496) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 504) = 0x1ffff;
    a1->f0x200_64 = 0x1ffff;
    a1->f0x208_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 524) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 540) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 548) = 0x1ffff;
    a1->f0x22c_64 = 0x1ffff;
    a1->f0x234_32 = 0x1ffff;
    a1->f0x250_64 = 0;
    a1->f0x258_32 = 0;
    a1->f0x268_64 = 0;
    a1->f0x270_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x288_32 = 0;
    a1->f0x298_64 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_32 = 0;
    a1->f0x2c8_64 = 0;
    a1->f0x2d0_32 = 0;
    a1->f0x2e0_32 = 0;
    a1->f0x2d8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 568) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 752) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 760) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 768) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 776) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 784) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 792) = 0x4cbebc204cbebc20;
    a1->f0x320_64 = 0;
    a1->f0x328_32 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&a1->f0x330_64))->ctor();
    a1->f0x340_64 = (uint64_t)&g_1477af0a0;
    a1->f0x330_64 = (uint64_t)&g_1462af100;
    *(uint128_u *)(((char *)((void *)a1)) + 840) = 0;
    a1->f0x355_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = 0;
    a1->f0x36f_32 = 0;
    a1->f0x374_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x378_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x37c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x37c_64 = 0;
    sub_140cb11a0(((struct s_140cb0a20_0 *)(a1)), 0, 1);
    sub_140cb0ef0(((struct s_140cb0a20_0 *)(a1)), 0, 1);
    return a1;
}

struct s_140dfe240_0 *sub_140dfe240(struct s_140dfe240_0 *a1)
{
    a1->f0x8_64 = 0;
    return a1;
}

struct class_14651fb98 *class_14651fb98::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14651fb98_vtbl *)((void *)&g_14651fb98));
    this->f0x30_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_32 = 0;
    this->f0x40_64 = (uint64_t)&g_14651fba0;
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0xf8_32 = 0;
    this->f0xd0_64 = (uint64_t)&g_1462b08f0;
    this->f0x110_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 300) = 0;
    this->f0x13c_32 = 0;
    this->f0x140_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    this->f0x1a0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    this->f0x1e8_32 = 0;
    this->f0x1ec_64 = 0xbf800000;
    this->f0x1f4_8 = 0;
    this->f0x208_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x220_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x238_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x250_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    sub_140dfe7b0(((struct s_140be7d50_16 *)(((char *)((void *)this)) + 208)));
    this->f0x288_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 616) = v256(0, 0, 0, 0);
    this->f0x260_64 = (uint64_t)&g_1462b08f0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 700) = 0;
    this->f0x2cc_32 = 0;
    this->f0x2d0_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    this->f0x330_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x348_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    this->f0x360_32 = 0;
    this->f0x378_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0x37c_64 = 0xbf800000;
    this->f0x384_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    this->f0x398_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    this->f0x3c8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 976) = 0;
    this->f0x3e0_8 = 0;
    sub_140dfe7b0(((struct s_140be7d50_16 *)(((char *)((void *)this)) + 608)));
    this->f0x418_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1016) = v256(0, 0, 0, 0);
    this->f0x3f0_64 = (uint64_t)&g_1462b08f0;
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x448_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1100) = 0;
    this->f0x45c_32 = 0;
    this->f0x460_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1184) = v256(0, 0, 0, 0);
    this->f0x4c0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    this->f0x4d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1248) = 0;
    this->f0x4f0_32 = 0;
    this->f0x508_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1272) = 0;
    this->f0x50c_64 = 0xbf800000;
    this->f0x514_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    this->f0x528_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1328) = 0;
    this->f0x540_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1352) = 0;
    this->f0x558_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    this->f0x570_8 = 0;
    sub_140dfe7b0(((struct s_140be7d50_16 *)(((char *)((void *)this)) + 1008)));
    this->f0x5a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1416) = v256(0, 0, 0, 0);
    this->f0x580_64 = (uint64_t)&g_1462b08f0;
    *(uint128_t *)(((char *)((void *)this)) + 1456) = 0;
    this->f0x5c0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1480) = 0;
    this->f0x5d8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1500) = 0;
    this->f0x5ec_32 = 0;
    this->f0x5f0_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1584) = v256(0, 0, 0, 0);
    this->f0x650_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1624) = 0;
    this->f0x668_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1648) = 0;
    this->f0x680_32 = 0;
    this->f0x698_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1672) = 0;
    this->f0x69c_64 = 0xbf800000;
    this->f0x6a4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1704) = 0;
    this->f0x6b8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    this->f0x6d0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1752) = 0;
    this->f0x6e8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1776) = 0;
    this->f0x700_8 = 0;
    sub_140dfe7b0(((struct s_140be7d50_16 *)(((char *)((void *)this)) + 1408)));
    this->f0x738_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1816) = v256(0, 0, 0, 0);
    this->f0x710_64 = (uint64_t)&g_1462b08f0;
    *(uint128_t *)(((char *)((void *)this)) + 1856) = 0;
    this->f0x750_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1880) = 0;
    this->f0x768_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1900) = 0;
    this->f0x77c_32 = 0;
    this->f0x780_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1984) = v256(0, 0, 0, 0);
    this->f0x7e0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2024) = 0;
    this->f0x7f8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2048) = 0;
    this->f0x810_32 = 0;
    this->f0x828_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2072) = 0;
    this->f0x82c_64 = 0xbf800000;
    this->f0x834_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2104) = 0;
    this->f0x848_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2128) = 0;
    this->f0x860_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2152) = 0;
    this->f0x878_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2176) = 0;
    this->f0x890_8 = 0;
    sub_140dfe7b0(((struct s_140be7d50_16 *)(((char *)((void *)this)) + 1808)));
    *(uint128_u *)(((char *)((void *)this)) + 2217) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2208) = 0;
    return this;
}

uint64_t sub_140dfe7b0(struct s_140dfe7b0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    uint64_t v2, v7;
    struct s_140dfe7b0_33 *v3;
    struct s_140dfe7b0_32 *v8;

    if (a1->f0x40_32 != 0) {
        a1->f0x40_32 = 0;
    }
    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                a1->f0x58_32 = 0x1ffff;
            }
        }
    }
    v6 = a1->f0x70_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
                a1->f0x70_32 = 0x1ffff;
            }
        }
    } else {
        v8 = (struct s_140dfe7b0_32 *)0x1ffff;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    if (a1->f0xd0_32 != -1) {
        a1->f0xd0_32 = 0xffffffff;
    }
    if (a1->f0xe8_32 != 0) {
        a1->f0xe8_32 = 0;
    }
    if (a1->f0x100_32 != 0) {
        a1->f0x100_32 = 0;
    }
    a1->f0x11c_32 = 0xbf800000;
    if (a1->f0x138_8 != 0) {
        a1->f0x138_8 = 0;
    }
    if (a1->f0x150_8 != 0) {
        a1->f0x150_8 = 0;
    }
    if (a1->f0x168_8 != 0) {
        a1->f0x168_8 = 0;
    }
    if (a1->f0x180_8 != 0) {
        a1->f0x180_8 = 0;
    }
    return (uint64_t)v8;
}

void sub_140dfe990(struct s_140dfe990_0 *a1, struct s_140dfe990_1 *a2)
{
    uint32_t v1, v3;
    bool v2;

    sub_140dfea50(a1, a2->f0x0_32 == 1);
    sub_140dfe9d0(a1, a2->f0x4_32 == 1);
    v1 = a2->f0x8_32;
    v2 = v1 == 1;
    v3 = a1->f0x10_32;
    if ((uint8_t)((v3 & 8) >> 3) == (uint8_t)v2) {
        return;
    }
    a1->f0x10_32 = (v3 & 0xfffffff7) + ((uint64_t)v2 << 3);
    if (v1 != 1) {
        sub_140dfce50(((struct s_140dfcea0_0 *)(a1)), 6); return;
    }
    sub_1404ae870(a1, 0x992505df, 6); return;
}

void sub_140dfe9d0(struct s_140dfe9d0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if ((uint8_t)((v1 & 4) >> 2) == a2) {
        return;
    }
    a1->f0x10_32 = (v1 & 0xfffffffb) + ((uint64_t)a2 << 2);
    if (a2 == 0) {
        sub_140dfce50(((struct s_140dfcea0_0 *)(a1)), 6); return;
    }
    sub_1404ae870(a1, 0xf0b409d5, 6); return;
}

void sub_140dfea50(struct s_140dfea50_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10_32;
    if ((uint8_t)((v1 & 2) >> 1) == a2) {
        return;
    }
    a1->f0x10_32 = (v1 & 0xfffffffd) + ((uint64_t)a2 << 1);
    if (a2 != 0) {
        sub_1404ae870(a1, 0xcb89bf1c, 6); return;
    }
    v2 = sub_144f3aef0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != 0) {
        sub_145478af0(((void *)(v2 + 16)), 257, *(uint32_u *)&g_14abbef40);
    }
    sub_140dfce50(((struct s_140dfcea0_0 *)(a1)), 6); return;
}
