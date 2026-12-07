#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1407e0980.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/peds/peds_142db3bf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456f7360.h"

uint64_t sub_140c036e0(struct s_140c036e0_0 *a1, uint64_t a2, struct s_140c036e0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146302ea0 *)((struct class_146302ea0 *)a3))->vf1();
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

void sub_140c03730(struct s_140c03730_0 *a1, uint64_t a2)
{
    struct s_140c03730_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c03730_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 132) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1048)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab120));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146302ea0::vf1()
{
    uint64_t v1, v5, v12, v14;
    void *v2, *v3, *v8;
    struct s_140c03780_33 *v4;
    uint8_t v6;
    struct s_1452dfd90_0 *v7;
    struct s_1452dfd90_0 *v9;
    struct s_140c03780_34 *v10;
    struct s_140c03a80_0 *v11;
    struct s_142db3bf0_0 *v13;
    struct s_140c03780_35 *v15;
    uint32_t v16;
    uint64_t local_28;

    v1 = this->f0x8_64;
    this->f0x44_64 = 0;
    this->f0x4c_8 = this->f0x4c_8 & 0xf0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_140c03a90(this);
    this->sub_140c03c70();
    this->f0x350_32 = 0xff0000;
    this->f0x354_8 = 0;
    this->f0x355_8 = this->f0x355_8 & 0xfe;
    this->f0xc8_64 = 0;
    this->f0x70_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 116) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 148) = v256(0, 0, 0, 0);
    this->f0xf8_32 = 0;
    v3 = ((char *)(v2)) + 156;
    v4 = (struct s_140c03780_33 *)sub_144da6540(*(uint32_u *)v3);
    if (v4 != NULL) {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | ((v4->f0x1008_8 & 0x20) >> 5);
    } else {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    v6 = (uint8_t)sub_140c03ab0(v5);
    this->f0x38_8 = v6;
    this->f0x39_8 = v6;
    if (__builtin_expect(!!(this->f0x60_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v7 = (struct s_1452dfd90_0 *)this->f0x60_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_1452dfd90(v7, ((char *)((void *)this)) + 96);
        }
        this->f0x60_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x170_64 = 6;
    sub_140c03a70(((struct s_142652dc0_0 *)(this->f0x320_64)));
    this->f0x328_64 = 0xffffffff00000000;
    this->f0x330_32 = 0;
    v8 = (void *)this->f0x168_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    this->f0x168_64 = 0;
    sub_140c03af0(((struct s_140c03af0_0 *)(this)));
    *(uint128_u *)(((char *)((void *)this)) + 292) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x134_32 = this->f0x134_32 & 0xffff8000;
    this->f0x3b8_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0xbf800000;
    sub_145206a00(&local_28, 0);
    this->f0x338_64 = local_28;
    this->f0x340_32 = *(uint32_u *)&g_14abbef40;
    this->sub_140c03ac0();
    this->sub_140c03a60();
    sub_140c03b50(((struct s_140c03b50_0 *)(((char *)((void *)this)) + 736)), ((struct s_140001440_32 *)(v2)));
    if (__builtin_expect(!!(this->f0x68_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v9 = (struct s_1452dfd90_0 *)this->f0x68_64;
        if (v9 != NULL) {
            sub_1452dfd90(v9, ((char *)((void *)this)) + 104);
        }
        this->f0x68_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x344_64 = 0x3f8000003f800000;
    this->f0x34c_32 = 0x3f800000;
    v10 = ((struct s_140c03780_34 *)(*(ptr_u *)(((char *)(v2)) + 32)));
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v11 = (struct s_140c03a80_0 *)sub_144eda820(*(uint32_u *)v3);
        v12 = 2;
    } else {
        v13 = (struct s_142db3bf0_0 *)v10->f0x280_64;
        if (v13 != NULL) {
            v11 = (struct s_140c03a80_0 *)sub_144eda820(*(uint32_u *)v3);
            ((void (*)(FD_ANYARGS))sub_142db3bf0)(v13,   &v14);
            v12 = (uint32_t)v14;
        } else {
            v11 = (struct s_140c03a80_0 *)sub_144eda820(*(uint32_u *)v3);
            v12 = 2;
        }
    }
    sub_140c03a80(v11, v12);
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    v15 = (struct s_140c03780_35 *)sub_144d9f7c0(*(uint32_u *)v3);
    if (v15 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = v15->f0x6ee4_32;
        this->f0x368_32 = v16;
        v15 = (struct s_140c03780_35 *)(uint64_t)v16;
    }
    return (uint64_t)v15;
}

void class_146302ea0::sub_140c03a60()
{
    sub_140c03aa0(((struct s_140c03aa0_0 *)(this))); return;
}

void sub_140c03a70(struct s_142652dc0_0 *a1)
{
    if (a1 != NULL) {
        sub_142652dc0(a1); return;
    }
    return;
}

void sub_140c03a80(struct s_140c03a80_0 *a1, uint32_t a2)
{
    a1->f0x384_32 = a2;
    sub_140c03c00(a1); return;
}

void sub_140c03a90(struct s_140c03a90_0 *a1)
{
    a1->f0x58_32 = 0;
    a1->f0x11_8 = a1->f0x11_8 & 0xfb;
    return;
}

void sub_140c03aa0(struct s_140c03aa0_0 *a1)
{
    a1->f0x2f8_64 = 0;
    return;
}

int32_t sub_140c03ab0(uint32_t a1)
{
    if (*(uint8_t *)&g_1499f75d0 == 1) {
        return a1;
    }
    return 0;
}

void class_146302ea0::sub_140c03ac0()
{
    sub_140c03ae0(((struct s_1401cb250_32 *)(this)));
    this->sub_140c03d40(); return;
}

void sub_140c03ae0(struct s_140c03ae0_0 *a1)
{
    a1->f0x2f0_64 = 0;
    return;
}

void sub_140c03af0(struct s_140c03af0_0 *a1)
{
    struct s_1456f7360_0 *v1;
    struct s_140c03af0_32 *v2;

    v1 = (struct s_1456f7360_0 *)a1->f0x110_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456f7360(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149299670));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x110_64 = 0;
    return;
}

void sub_140c03b50(struct s_140c03b50_0 *a1, struct s_140c03bb0_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint8_t local_c[4];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = 0;
    *(uint32_u *)local_c = 0;
    v1 = sub_140c03bb0(local_c, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = *(uint8_t *)local_c;
        v3 = 3;
    } else {
        sub_140c03ba0(a1);
        v2 = 0;
        v3 = a1->f0x9_8 | 2;
    }
    a1->f0x8_8 = v2;
    a1->f0x9_8 = v3;
    return;
}

void sub_140c03ba0(struct s_140c03ba0_0 *a1)
{
    a1->f0x9_8 = a1->f0x9_8 & 0xfe;
    return;
}

int8_t sub_140c03bb0(void *a1, struct s_140c03bb0_1 *a2)
{
    int32_t v1;
    bool v2;

    *(uint32_u *)a1 = 0;
    v1 = (uint32_t)sub_140c03be0(a2->f0x9c_32);
    v2 = v1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint32_u *)a1 = v1;
    }
    return v2;
}

uint64_t sub_140c03be0(uint32_t a1)
{
    return (uint64_t)(uint8_t)sub_144ed25d0(a1) * 3;
}

void sub_140c03c00(struct s_140c03c00_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0x388_64 = 0xffffffffffffffff;
    v1 = a1->f0x374_32;
    if (v1 != -1) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = a1->f0x378_32;
        if (__builtin_expect(!!(v4 != -1), 0)) {
            v2 = v4;
            v3 = 1;
        } else {
            v5 = a1->f0x37c_32;
            if (__builtin_expect(!!(v5 != -1), 0)) {
                v2 = v5;
                v3 = 2;
            } else {
                v6 = a1->f0x380_32;
                if (__builtin_expect(!!(v6 != -1), 0)) {
                    v2 = v6;
                    v3 = 3;
                } else {
                    v7 = a1->f0x384_32;
                    if (v7 == -1) {
                        return;
                    }
                    v2 = v7;
                    v3 = 4;
                }
            }
        }
    }
    a1->f0x388_32 = v2;
    a1->f0x38c_32 = v3;
    return;
}

void class_146302ea0::sub_140c03c70()
{
    uint32_t v1, v5;
    uint16_t v2;
    uint64_t v3, v4;

    this->f0x54_16 = 0;
    this->f0x56_8 = 0;
    v1 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = *(uint16_u *)(sub_144e59150(v1) + 348);
        if (__builtin_expect(!!((uint8_t)sub_140c03d00(((struct s_1401af7e0_32 *)(sub_144ef6450(v2)))) != 0), 0)) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            v5 = (uint32_t)v4 & 0x7fff;
            this->f0x54_16 = v5 - ((v5 * 5243) >> 17) * 25;
        }
    }
    return;
}

int8_t sub_140c03d00(struct s_140c03d00_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return a1->f0x98_8 & 1;
}

void class_146302ea0::sub_140c03d40()
{
    sub_140c03e50(this, 6, 1, 0);
    sub_140c03e50(this, 8, 1, 0);
    sub_140c03e50(this, 11, 1, 0);
    sub_140c03e50(this, 12, 1, 0);
    sub_140c03e50(this, 13, 1, 0);
    sub_140c03e50(this, 14, 1, 0);
    sub_140c03e50(this, 15, 1, 0);
    sub_140c03e50(this, 17, 0, 0);
    sub_140c03e50(this, 18, 1, 0);
    sub_140c03e50(this, 19, 1, 0);
    sub_140c03e50(this, 20, 1, 0);
    sub_140c03e50(this, 21, 1, 0);
    sub_140c03e50(this, 22, 0, 0); return;
}

void sub_140c03e50(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a4 << 2) + ((uint64_t)(a2 >> 5) << 2) + 752;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}
