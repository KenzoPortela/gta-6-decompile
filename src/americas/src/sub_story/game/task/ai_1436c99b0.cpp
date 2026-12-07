#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c99b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_143693010.h"
#include "americas/src/sub_story/game/task/ai_1436c6f50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"

struct class_1464947a0 *class_1464947a0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xd3562735, a2, a3);
    this->vt = ((struct class_1464947a0_vtbl *)((void *)&g_1464947a0));
    this->f0x980_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 2440) = 0;
    this->f0x998_8 = 0;
    return this;
}

struct class_1464947a0 *class_1464947a0::deleting_dtor(uint32_t a2)
{
    struct s_1436c9a00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1464947a0::vf47()
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 2432;
    v2 = sub_1453219e0(((struct s_14025cfe0_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = sub_1436c7000();
        if ((uint8_t)v2 == 0) {
            return sub_14025cfe0(((struct s_14025cfe0_0 *)(v1)));
        }
    }
    return v2;
}

int32_t class_1464947a0::vf149()
{
    uint64_t rbx;
    uint32_t v1, v3, v10, v13, v14;
    struct s_1436c9b10_32 *v2;
    struct s_1436c9b10_33 *v4;
    struct s_1436c9b10_34 *v5;
    uint64_t v6, v8, v11;
    struct s_1436c9b10_35 *v7;
    struct s_1436c9b10_36 *v9;
    struct s_1436c9b10_37 *v12;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (this->f0x998_8 != 0) {
        return v1;
    }
    if ((uint8_t)sub_1436c7000() == 0) {
        return (rbx & 0xffffffffffffff00) | ((this->f0xdc_8 & 0x10) >> 4);
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return (rbx & 0xffffffffffffff00) | ((this->f0xdc_8 & 0x10) >> 4);
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1436c9b10_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        return (rbx & 0xffffffffffffff00) | ((this->f0xdc_8 & 0x10) >> 4);
    }
    v5 = (struct s_1436c9b10_34 *)v4->f0x1080_64;
    if (v5 == NULL) {
        return (rbx & 0xffffffffffffff00) | ((this->f0xdc_8 & 0x10) >> 4);
    }
    v6 = v5->f0xe0_64;
    v7 = (struct s_1436c9b10_35 *)sub_144da6540(v3);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v8 = 0;
    } else {
        v9 = (struct s_1436c9b10_36 *)v7->f0x10e8_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v9->f0x10_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    v8 = 0;
                } else {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    v8 = (((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
                }
            } else {
                v8 = 0;
            }
        }
    }
    if (v6 == 0 || v6 != v8) {
        return v1;
    }
    return (rbx & 0xffffffffffffff00) | ((this->f0xdc_8 & 0x10) >> 4);
}

void *class_1464947a0::vf150(void *a2, void *a3)
{
    uint32_t v1, v2;

    if (this->f0x998_8 != 0) {
        v1 = 0xfaf5c606;
    } else {
        v2 = (uint32_t)sub_1436c9cc0(*(uint32_u *)(*(uint64_u *)a3 + 156));
        v1 = v2 != 1 ? (v2 != 0 ? (uint32_t)0 : 0x13942b9c) : 0x2ae77b4e;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t class_1464947a0::vf162()
{
    struct s_1436c9ca0_0 *v1;

    this->f0x998_8 = 0;
    v1 = (struct s_1436c9ca0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x328adb2a);
    if (v1 != NULL) {
        v1 = (struct s_1436c9ca0_0 *)sub_1436c9ca0(v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0x998_8 = 1;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1436c9ca0(struct s_1436c9ca0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x70_32;
    return (v1 == 1) | (v1 == 274);
}

int32_t sub_1436c9cc0(uint32_t a1)
{
    struct s_1436c9cc0_34 *v1;
    struct s_1436c9cc0_35 *v2;
    uint64_t v3;
    bool v4;

    v1 = ((struct s_1436c9cc0_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144da6540(a1))) + 4224) + 224)));
    if (v1 != NULL) {
        v2 = (struct s_1436c9cc0_35 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x60_64;
            v4 = v3 == 0xfbf1dae41545b75d;
            if (!(v4 ^ (v3 != 0x6b13b6b43f959856))) {
                return (uint32_t)v4;
            }
        }
    }
    return 0xffffffff;
}

void class_1464947a0::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 2432;
    this->vt = ((struct class_1464947a0_vtbl *)((void *)&g_1464947a0));
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(v1))) != 0) {
        sub_14025cfe0(((struct s_14025cfe0_0 *)(v1)));
    }
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
