#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/system/system_14032a9b0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/stats/stats_1407e12e0.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc7590.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_142549d90.h"
#include "americas/src/sub_story/game/physics/physics_1439c5b10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/system/system_1454e2760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"

uint64_t sub_140fc6050(void *a1, uint64_t a2, uint32_t a3, struct class_14651f990 *a4)
{
    struct s_140fc6050_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140fc6050_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 15) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 240) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab220));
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
                a4 = ((struct class_14651f990 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f990 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab220));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 15) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140fc6180(struct s_140fc6180_0 *a1, uint64_t a2, struct s_140fc6180_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651f990 *)((struct class_14651f990 *)a3))->vf1();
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

void sub_140fc61d0(struct s_140fc61d0_0 *a1, uint64_t a2)
{
    struct s_140fc61d0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140fc61d0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 115) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 912)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab220));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14651f990::vf1()
{
    void *v1, *v2, *v5, *v7;
    struct s_140fc6220_32 *v3;
    uint32_t v4, v6, v9, v11, v12, v13, v16;
    uint64_t v8;
    struct s_140fc6220_33 *v10;
    struct s_140fc6220_34 *v14;
    struct s_140fc6220_35 *v15;
    struct s_140872980_1 *v17;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_1400f2130(((char *)((void *)this)) + 4256, v1);
    v2 = ((char *)((void *)this)) + 6016;
    sub_140fc64a0(((struct s_1404c2bb0_0 *)(v2)), v1);
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    this->f0x1938_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    sub_140fc6450(((char *)((void *)this)) + 7136, v1);
    v5 = ((char *)((void *)this)) + 7024;
    sub_1400f2130(v5, this);
    *(uint128_t *)(((char *)((void *)this)) + 6256) = 0;
    v6 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x1894_32 = v6;
    this->f0x1cd0_64 = 0;
    this->f0x1a20_32 = 0;
    this->f0x1ca4_32 = 0xbf800000;
    this->f0x1d2c_32 = v6;
    v7 = ((char *)(v1)) + 156;
    sub_140fc6480(this, ((struct s_140c80070_32 *)(sub_140c7a060(*(uint32_u *)v7))));
    if ((*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) == 0x180000) {
        if ((uint8_t)sub_144e52850(*(uint32_u *)v7) == 0) {
            sub_140fc64e0(((struct s_140fc64e0_0 *)(this)));
        }
    }
    if ((uint8_t)sub_140fc7930(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0))) != 0) {
        sub_140fc77a0(this);
    }
    sub_140fc6570(this);
    v8 = sub_140686420(*(uint32_u *)v7);
    sub_140fc6500(this, (uint8_t)v8);
    this->f0x1ca0_8 = 1;
    this->f0x1ce4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7408) = 0;
    v9 = *(uint32_u *)v7;
    v10 = (struct s_140fc6220_33 *)sub_144e59150(v9);
    if (__builtin_expect(!!(v10->f0x80_64 != 0), 0)) {
        this->f0x15cb_8 = this->f0x15cb_8 | 0x20;
        this->f0x17f0_32 = 0xc6ee6b4c;
        v11 = this->f0x17f4_32;
        v12 = this->f0x17f8_32;
        sub_140fc68b0(((struct s_1404c2bb0_0 *)(v2)), v12 != 0 ? v12 : (v11 == 0 ? 0xc6ee6b4c : v11), 1);
        v13 = *(uint32_u *)v7;
    } else {
        v13 = v9;
    }
    v14 = (struct s_140fc6220_34 *)sub_144ef6310(v13);
    if (v14 == NULL) {
        return (uint64_t)v14;
    }
    v15 = (struct s_140fc6220_35 *)sub_140fc6620(v14->f0x24_32);
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        if (v16 == 0) {
            v15 = (struct s_140fc6220_35 *)(uint64_t)v16;
        } else {
            this->f0x1810_32 = v16;
            v15 = (struct s_140fc6220_35 *)(uint64_t)v16;
        }
    }
    if ((v10->f0x3d_8 & 0x10) == 0) {
        v14 = (struct s_140fc6220_34 *)v15;
    } else {
        v14 = (struct s_140fc6220_34 *)sub_140d34590(((struct s_140d34590_0 *)(v14)));
        if (v14 != NULL) {
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v14)) + 0x2b80)));
            if (v17 != NULL) {
                return ((uint64_t)(sub_1458682b0(((struct s_14081c390_0 *)(v5)), 3, v17, 0)));
            }
        }
    }
    return (uint64_t)v14;
}

void sub_140fc6450(void *a1, void *a2)
{
    if (*(uint64_u *)a1 != (uint64_t)a2) {
        sub_141511bd0(a1, 15);
        *(ptr_u *)a1 = a2;
    }
    return;
}

void sub_140fc6480(struct s_140fc6480_0 *a1, struct s_140fc6690_1 *a2)
{
    sub_140fc6690(((struct s_14081c3d0_0 *)(((char *)((void *)a1)) + 4256)), a2, ((struct s_140050480_36 *)(a1->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_140fc64a0(struct s_140fc64a0_0 *a1, void *a2)
{
    struct s_140fc64a0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}

void sub_140fc64e0(struct s_140fc64e0_0 *a1)
{
    a1->f0x15f0_32 = 1;
    a1->f0x1648_32 = 0;
    a1->f0x15d9_8 = a1->f0x15d9_8 | 0x20;
    return;
}

void sub_140fc6500(struct s_140fc6500_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4;
    uint16_t v3;
    struct s_140fc6500_34 *v5;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)(sub_144e59150(v1) + 348);
        v4 = *(uint32_u *)(((char *)(sub_144ef6450(v3))) + 56);
        v5 = (struct s_140fc6500_34 *)sub_1454e2760(v4);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v2 = 2;
        } else {
            v2 = v5->f0x8_32;
        }
    }
    a1->f0x15b0_32 = v2;
    return;
}

void sub_140fc6570(struct s_140fc6570_0 *a1)
{
    struct s_140fc6570_32 *v1;
    uint64_t v2;
    struct s_140fc6570_33 *v3;

    v1 = (struct s_140fc6570_32 *)sub_140890620(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x1860_64 != 0) {
        return;
    }
    *(uint128_t *)&a1->f0x1840_64 = 0;
    a1->f0x1840_64 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_1439c5b10)), 0, ((char *)((void *)a1)) + 6216)));
    v2 = atomic_cas64((uint64_t)&a1->f0x1860_64, 0, (uint64_t)&v1->f0x10_64);
    if (-v2 != 0) {
        return;
    }
    v3 = (struct s_140fc6570_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v1->f0x18_64 = (uint64_t)&a1->f0x1840_64;
    } else {
        v3->f0x10_64 = (uint64_t)&a1->f0x1840_64;
        v1->f0x18_64 = (uint64_t)&a1->f0x1840_64;
        a1->f0x1858_64 = v1->f0x18_64;
        if (v1->f0x10_64 != 0) {
            v1->f0x20_64 = v1->f0x20_64 + 1;
            return;
        }
    }
    v1->f0x10_64 = (uint64_t)&a1->f0x1840_64;
    v1->f0x20_64 = v1->f0x20_64 + 1;
    return;
}

void *sub_140fc6620(uint32_t a1)
{
    struct s_140fc6620_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1404502a0_32 *)(*(ptr_u *)&g_149e40a68));
    v2 = v1->f0xa8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xa0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 16 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 4);
    }
    return NULL;
}

void sub_140fc6690(struct s_140fc6690_0 *a1, struct s_140fc6690_1 *a2, struct s_140fc6690_2 *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    float v5, v6, v7;
    uint128_t v8;

    v1 = a2->f0x1b4_32;
    a1->f0x750_32 = v1;
    v2 = a1->f0x758_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = a1->f0x754_32;
        if (v4 != 0) {
            v3 = v4;
        } else {
            v3 = v1 != 0 ? v1 : 0xd6ff6d61;
        }
    }
    sub_140fc68b0(((struct s_1404c2bb0_0 *)(((char *)((void *)a1)) + 1760)), v3, 1);
    a1->f0x764_32 = a2->f0x1b8_32;
    a1->f0x768_32 = a2->f0x1bc_32;
    a1->f0x76c_32 = a2->f0x1c0_32;
    a1->f0x770_32 = a2->f0x1c4_32;
    a1->f0x510_64 = a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 1304) = *(uint128_u *)(((char *)((void *)a2)) + 512);
    *(uint128_u *)(((char *)((void *)a1)) + 1320) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    a1->f0x538_64 = a2->f0x20_64;
    a1->f0x540_32 = a2->f0x28_32;
    a1->f0x544_32 = a2->f0x2c_32;
    a1->f0x78c_8 = a2->f0x30_8;
    *(uint128_u *)(((char *)((void *)a1)) + 1352) = *(uint128_u *)(((char *)((void *)a2)) + 56);
    a1->f0x75c_32 = a2->f0x1ac_32;
    a1->f0x760_32 = a2->f0x1b0_32;
    a1->f0x558_32 = a2->f0x48_32;
    a1->f0x55c_32 = a2->f0x4c_32;
    a1->f0x560_32 = a2->f0x50_32;
    a1->f0x78d_8 = a2->f0x1cc_8;
    v5 = a2->f0x54_f32;
    if (__builtin_expect(!!(!(v5 > 0.0f)), 0)) {
        v6 = a1->f0x564_f32;
    } else {
        v6 = f32_min_x86(v5, 10.0f);
        v7 = 1.0f / v6;
        a1->f0x564_f32 = v6;
        a1->f0x744_f32 = v7;
        a1->f0x740_f32 = v7;
    }
    a1->f0x56c_f32 = v6;
    a1->f0x778_f32 = v6;
    a1->f0x568_f32 = v6;
    a1->f0x77c_32 = 0;
    memcpy(((char *)((void *)a1)) + 1416, ((char *)((void *)a2)) + 88, 340);
    a1->f0x774_32 = a1->f0x690_32;
    v8 = sub_1451e9e50(a3->f0xf8_16, 0.0f, 1.0f, 0xab2c0985);
    a1->f0x780_32 = a2->f0x1c8_f32 > as_f32((uint32_t)v8);
    a1->f0x784_32 = (uint32_t)sub_140fc68c0(a3->f0xf8_16, ((struct s_140fc68c0_1 *)(a2)));
    sub_141023060(((struct s_140876f40_0 *)(a1)), a2->f0x4_32, ((char *)((void *)a1)) + 1936, 0, 8);
    return;
}

uint64_t sub_140fc68b0(struct s_14254a020_0 *a1, uint32_t a2, uint8_t a3)
{
    return sub_14254a020(a1, a2, a3);
}

int32_t sub_140fc68c0(uint16_t a1, struct s_140fc68c0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v8;
    uint128_t v4, v7;
    float v6, v9;

    if (a2 == NULL) {
        return 2;
    }
    v1 = a2->f0x1d8_16;
    if (v1 == 0) {
        return 2;
    }
    v2 = (void *)a2->f0x1d0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = as_f32((uint32_t)v4) + *(float_u *)(((char *)(v2)) + v5 + 4);
        v4 = insert128(v4, as_u32(v6), 0, 32);
        v5 = v5 + 8;
    } while (v3 != v5);
    if (!(v6 > 0.0f)) {
        return 2;
    }
    v7 = sub_1451e9e50(a1, 0.0f, v4, 0x749d5d43);
    v8 = (uint32_t)v1 << 3;
    do {
        v9 = as_f32((uint32_t)v7) - *(float_u *)(((char *)(v2)) + 4);
        v7 = insert128(v7, as_u32(v9), 0, 32);
        if (0.0f >= v9) {
            return *(uint32_u *)v2;
        }
        v2 = ((char *)(v2)) + 8;
        v8 = v8 - 8;
    } while (v8 != 0);
    return 2;
}

struct class_14651f990 *class_14651f990::ctor()
{
    struct class_14651f990 *self = this;
    uint64_t v1, v2;
    uint32_t v3;

    self->f0x8_64 = 0;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x10_64))->ctor();
    self->vt = ((struct class_14651f990_vtbl *)((void *)&g_14651f990));
    self->f0x10_64 = (uint64_t)&g_14651f9c0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x18_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x1c_32 = 0;
    }
    self->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x20_64 = (uint64_t)&g_146563040;
    memset(((char *)((void *)self)) + 88, 0, 1224);
    self->f0x50_64 = (uint64_t)&g_14651fcb0;
    memset(((char *)((void *)self)) + 1320, 0, 2376);
    self->f0x520_64 = (uint64_t)&g_14651fcd0;
    self->f0x80_32 = 8;
    self->f0x550_32 = 16;
    *(uint128_t *)(((char *)((void *)self)) + 3696) = 0;
    self->f0xe80_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 3720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3732) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 3768) = 0;
    self->f0xec8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3792) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3805) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3824) = 0;
    self->f0xf00_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3848) = 0;
    self->f0xf18_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3872) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = self->f0xf44_32 & 7;
    } else {
        *(uint128_t *)(((char *)((void *)self)) + 3888) = 0;
        self->f0xf40_64 = 0;
        v3 = 0;
    }
    self->f0xf44_32 = v3;
    *(uint128_u *)(((char *)((void *)self)) + 3912) = 0;
    self->f0xf58_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3936) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3949) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3968) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3981) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4000) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4013) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4032) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4045) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4064) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4077) = 0;
    self->f0x1010_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4096) = 0;
    self->f0x1028_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4120) = 0;
    self->f0x1040_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4144) = 0;
    self->f0x1058_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4168) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4192) = 0;
    self->f0x1070_32 = 0;
    self->f0x1080_64 = 0;
    self->f0x1088_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4240) = 0;
    self->f0x1078_64 = (uint64_t)&g_1466dff70;
    sub_140fc6f70(((struct s_14081c3d0_0 *)(((char *)((void *)self)) + 4256)));
    *(v256_u *)(((char *)((void *)self)) + 6208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 6221) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 6272) = 0;
    self->f0x1890_32 = 0x1ffff;
    ((struct class_1465f5588 *)((struct class_1465f5588 *)((uint64_t)self + 6304)))->ctor();
    self->f0x1a24_8 = 0;
    self->f0x1b28_32 = 0;
    self->f0x1b20_64 = 0;
    ((struct class_146205410 *)((struct class_146205410 *)((uint64_t)self + 6960)))->ctor();
    sub_140fc6e20(((struct s_14081c390_0 *)(((char *)((void *)self)) + 7024)));
    *(v256_u *)(((char *)((void *)self)) + 7136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 7160) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x1c18_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 7196) = 0;
    self->f0x1c2c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 7224) = 0;
    self->f0x1c48_32 = 0;
    sub_140fc6d90(((struct s_14032a9c0_0 *)(((char *)((void *)self)) + 7248)));
    self->f0x1ca0_8 = 0;
    self->f0x1ca8_64 = 0;
    self->f0x1cb4_64 = 0x7f7fffff7f7fffff;
    self->f0x1cbc_64 = 0xbf800000;
    self->f0x1cb0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 7368) = v256(0, 0, 0, 0);
    self->f0x1d00_64 = 0xa0000000a;
    *(v256_u *)(((char *)((void *)self)) + 7432) = v256(0, 0, 0, 0);
    self->f0x1d28_64 = 0;
    return self;
}

struct s_140fc6d90_0 *sub_140fc6d90(struct s_140fc6d90_0 *a1)
{
    sub_140fc6dc0(((struct s_14003d350_38 *)(a1)));
    a1->f0x48_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    return a1;
}

void sub_140fc6dc0(struct s_140fc6dd0_0 *a1)
{
    sub_140fc6dd0(a1); return;
}

struct s_140fc6dd0_0 *sub_140fc6dd0(struct s_140fc6dd0_0 *a1)
{
    a1->f0x30_8 = 5;
    return a1;
}

struct class_146205410 *class_146205410::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_146205410_vtbl *)((void *)&g_146205410));
    this->f0x20_32 = 0x1ffff;
    this->f0x24_64 = 0;
    this->f0x2a_64 = 0;
    return this;
}

struct s_140fc6e20_0 *sub_140fc6e20(struct s_140fc6e20_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)a1 = 0;
    ((struct class_1466731a0 *)((struct class_1466731a0 *)v1))->ctor();
    a1->f0x64_16 = 0;
    a1->f0x10_64 = (uint64_t)v1;
    return a1;
}

struct class_1466731a0 *class_1466731a0::ctor()
{
    ((struct class_1466731d0 *)((struct class_1466731d0 *)this))->ctor();
    this->vt = ((struct class_1466731a0_vtbl *)((void *)&g_1466731a0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 46) = 0;
    return this;
}

struct class_1466731d0 *class_1466731d0::ctor()
{
    this->vt = ((struct class_1466731d0_vtbl *)((void *)&g_1466731d0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = this->f0x18_8 & 0xf8;
    return this;
}

struct class_1465f5588 *class_1465f5588::ctor()
{
    this->vt = ((struct class_1465f5588_vtbl *)((void *)&g_1465f5588));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0x1ffff;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 160)));
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x41700000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0xffffffffffffffff;
    this->f0x160_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0xffffffff;
    this->f0x168_64 = 0;
    this->f0x16f_32 = 0;
    return this;
}

struct s_140fc6f70_0 *sub_140fc6f70(struct s_140fc6f70_0 *a1)
{
    uint64_t v1, v2;

    sub_140fc72b0(((struct s_140fc72b0_0 *)(a1)));
    sub_140fc71c0(((struct s_140fc71c0_0 *)(((char *)((void *)a1)) + 1152)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 1320) = 0;
        a1->f0x538_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x540_32 = 0;
    }
    a1->f0x558_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1392) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1400) = 0x3f800000;
    a1->f0x580_64 = 0xbf800000;
    sub_140fc7100(((struct s_14020fcb0_36 *)(((char *)((void *)a1)) + 1416)));
    sub_140fc70a0(((struct s_14081c540_0 *)(((char *)((void *)a1)) + 1760)));
    a1->f0x788_32 = 0;
    a1->f0x78c_16 = 0;
    a1->f0x790_32 = 0;
    a1->f0x770_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1872) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140fc70a0_0 *sub_140fc70a0(struct s_140fc70a0_0 *a1)
{
    uint32_t v1;

    *(uint64_u *)a1 = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x38_32 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x3c_32 = v1;
    a1->f0x40_32 = v1;
    a1->f0x44_32 = v1;
    a1->f0x48_64 = 0xffffffff00000000;
    a1->f0x50_64 = 0;
    a1->f0x55_64 = 0;
    a1->f0x60_64 = 0x3f8000003f800000;
    a1->f0x68_16 = 0;
    return a1;
}

struct s_140fc7100_0 *sub_140fc7100(struct s_140fc7100_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(v256_t *)&g_146161dc0;
    v2 = *(v256_t *)&g_146161de0;
    *(v256_u *)a1 = *(v256_t *)&g_146161da0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    v3 = *(v256_t *)&g_146161e00;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    v4 = *(v256_t *)&g_146161e20;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v3;
    v5 = *(v256_t *)&g_146161e40;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v4;
    v6 = *(v256_t *)&g_146161e60;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v5;
    v7 = *(v256_t *)&g_146161e80;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v6;
    v8 = *(v256_t *)&g_146161ea0;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v7;
    v9 = *(v256_t *)&g_146161ec0;
    *(v256_u *)(((char *)((void *)a1)) + 256) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v9;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f00000000000000;
    a1->f0x150_32 = 0x3fc00000;
    return a1;
}

struct s_140fc71c0_0 *sub_140fc71c0(struct s_140fc71c0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0x10_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x80_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140fc72b0_0 *sub_140fc72b0(struct s_140fc72b0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = a1->f0x24_8 & 0xfe;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = a1->f0x44_8 & 0xfe;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x54_8 = a1->f0x54_8 & 0xfe;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x64_8 = a1->f0x64_8 & 0xfe;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x74_8 = a1->f0x74_8 & 0xfe;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x84_8 = a1->f0x84_8 & 0xfe;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_64 = 0x8ffffffff;
    a1->f0xa0_8 = a1->f0xa0_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 164) = 0;
    a1->f0xb4_64 = 0x8ffffffff;
    a1->f0xbc_8 = a1->f0xbc_8 | 1;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_64 = 0x8ffffffff;
    a1->f0xd8_8 = a1->f0xd8_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 220) = 0;
    a1->f0xec_64 = 0x8ffffffff;
    a1->f0xf4_8 = a1->f0xf4_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    a1->f0x108_64 = 0x8ffffffff;
    a1->f0x110_8 = a1->f0x110_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = 0;
    a1->f0x124_64 = 0x8ffffffff;
    a1->f0x12c_8 = a1->f0x12c_8 | 1;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x140_64 = 0x8ffffffff;
    a1->f0x148_8 = a1->f0x148_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 332) = 0;
    a1->f0x15c_64 = 0x8ffffffff;
    a1->f0x164_8 = a1->f0x164_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = 0;
    a1->f0x178_64 = 0x8ffffffff;
    a1->f0x180_8 = a1->f0x180_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 388) = 0;
    a1->f0x194_64 = 0x8ffffffff;
    a1->f0x19c_8 = a1->f0x19c_8 | 1;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1b0_64 = 0x8ffffffff;
    a1->f0x1b8_8 = a1->f0x1b8_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 444) = 0;
    a1->f0x1cc_64 = 0x8ffffffff;
    a1->f0x1d4_8 = a1->f0x1d4_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 472) = 0;
    a1->f0x1e8_64 = 0x8ffffffff;
    a1->f0x1f0_8 = a1->f0x1f0_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 500) = 0;
    a1->f0x204_64 = 0x8ffffffff;
    a1->f0x20c_8 = a1->f0x20c_8 | 1;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    a1->f0x220_64 = 0x8ffffffff;
    a1->f0x228_8 = a1->f0x228_8 | 1;
    *(uint128_u *)(((char *)((void *)a1)) + 556) = 0;
    a1->f0x23c_64 = 0x8ffffffff;
    a1->f0x244_8 = a1->f0x244_8 | 1;
    sub_140fc7590(((struct s_140fc7590_0 *)(((char *)((void *)a1)) + 584)));
    a1->f0x340_64 = 8;
    a1->f0x348_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    a1->f0x360_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 892) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 908) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 916) = 0xffffffff00000000;
    a1->f0x39c_32 = 0;
    a1->f0x3a0_64 = 0x3f00000000000000;
    a1->f0x3b4_32 = 0;
    a1->f0x3c0_64 = 0x4316000000000000;
    a1->f0x3a8_64 = 0;
    a1->f0x3b0_8 = 0;
    a1->f0x3d0_64 = 0;
    a1->f0x3d8_32 = 0;
    a1->f0x3c8_8 = 1;
    a1->f0x3e0_32 = 0;
    a1->f0x404_32 = 0;
    a1->f0x448_64 = 0;
    a1->f0x450_8 = (a1->f0x450_8 & 0x80) | 0x18;
    a1->f0x460_64 = 127;
    a1->f0x458_64 = 0xffffffff00000000;
    a1->f0x468_32 = 0;
    a1->f0x474_32 = 1000;
    return a1;
}
