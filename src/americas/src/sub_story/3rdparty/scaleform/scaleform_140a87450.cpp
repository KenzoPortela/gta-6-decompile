#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_1402ea7c0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d20.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/physics/physics_143cae240.h"
#include "americas/src/sub_story/game/physics/physics_143cae270.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int8_t sub_140a87450(struct s_140a87450_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v9;
    struct s_140a87450_32 *v3;
    struct s_140a87450_33 *v5;
    struct s_140a87af0_0 *v7;
    struct s_140a87450_34 *v8;
    uint8_t v10;
    uint8_t local_68[64];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140a87450_32 *)sub_144e371c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_140a875c0(v3->f0x8_64, v3->f0x10_32);
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_140a87450_33 *)sub_144e23bb0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_140a875b0(4) != 0) {
            if ((v5->f0x10_8 & 1) != 0) {
                v6 = sub_140a875d0(v5);
                sub_140a87690(v5, ((struct s_1404f8150_0 *)(local_68)));
                v7 = (struct s_140a87af0_0 *)sub_144e63d10(*(uint32_u *)((v5->f0x8_64 & 0xfffffffffffffff0) + 156));
                sub_140a87af0(v7, 4, ((struct s_1404f8150_0 *)(local_68)));
                if (__builtin_expect(!!((((int32_t)v6 < 0) | ((uint8_t)sub_140a875b0(8) ^ 1)) == 0), 0)) {
                    sub_140a87af0(v7, 8, ((struct s_1404f8150_0 *)(local_68)));
                }
                v4 = *(uint32_u *)v1;
            }
        }
    }
    v8 = (struct s_140a87450_34 *)sub_1450ed6c0(v4);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (__builtin_expect(!!(v8->f0x14c_8 == 0), 0)) {
            v9 = 0;
        } else {
            v9 = (uint32_t)(v8->f0x144_32 == 0x79c846e1) << 7;
        }
        a1->f0x238_32 = (a1->f0x238_32 & 0xffffff7f) | v9;
    }
    sub_140a87830(a1);
    sub_140c53250(a1);
    v10 = a1->f0xb6c_8;
    a1->f0xb64_32 = *(uint32_u *)(g_1492dd500 + ((uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10));
    return v10;
}

int8_t sub_140a875b0(uint8_t a1)
{
    return (a1 & 0xc6) != 0;
}

void sub_140a875c0(uint64_t a1, uint32_t a2)
{
    sub_140a87630(a1, (a2 & 4) >> 2); return;
}

int32_t sub_140a875d0(struct s_140a875d0_0 *a1)
{
    struct s_140a875d0_32 *v1;
    struct s_140a875d0_33 *v2;

    v1 = (struct s_140a875d0_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_140a875d0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2->f0x5b0_32;
        }
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        return 0xffffffff;
    }
    return a1->f0x17c_32;
}

void sub_140a87630(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144ed28b0(v2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1409c7420(v2, 0x20032) == 0), 1)) {
            sub_140a878a0(((struct class_14653e240 *)(sub_144e63d10(*(uint32_u *)v1))), a2); return;
        }
    }
    return;
}

void sub_140a87690(struct s_140a87690_0 *a1, struct s_140a87760_0 *a2)
{
    struct s_140a87760_3 *v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_140a87760_3 *)sub_145130f70(a1, 0);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144feb630(a1, 0)));
        sub_140a87760(a2, (uint16_t)v2, 0, v1); return;
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        sub_140e4d650(a2); return;
    }
    v3 = ((uint64_t)(sub_144feb630(a1, 0)));
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = sub_140440d80(((struct s_1400016d0_33 *)(v4)));
    local_48 = *(uint128_t *)(((char *)(v4)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140a87d20(a2, (uint16_t)v3, 0, local_38, (uint32_t)v5);
    return;
}

struct s_140a87760_0 *sub_140a87760(struct s_140a87760_0 *a1, uint16_t a2, uint64_t a3, struct s_140a87760_3 *a4)
{
    struct s_140a87760_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;
    uint128_t local_38;

    a1->f0x0_16 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)(((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x14_32 = 0x1ffff;
    v3 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v3 = 0;
    a1->f0x30_32 = 0;
    a1->f0x34_64 = 0x7f7fffff00000001;
    if (__builtin_expect(!!(sub_144f92180(((uint64_t)0x1ffff & 0xffffffffffffff00) | a4->f0x1c_8, a4->f0x20_64) != 0), 0)) {
        if ((a4->f0x58_8 & 0x10) != 0) {
            a1->f0x34_32 = 3;
            sub_144f92060(((uint64_t)(a4)), ((struct s_1401a1ca0_37 *)(&local_38)));
            *(uint128_t *)v3 = local_38;
            ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a4,   &v4);
            a1->f0x30_32 = v4;
        } else {
            a1->f0x34_32 = 0;
        }
    }
    return a1;
}

void sub_140a87830(struct s_140a87830_0 *a1)
{
    struct s_140a87830_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140a87830_32 *)a1->f0x928_64;
    v2 = sub_144e72530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v3 = v1->f0xc_8;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (__builtin_expect(!!(v3 != 2), 0)) {
            if (__builtin_expect(!!(v3 == 3), 0)) {
                a1->f0xb6c_8 = 4;
            } else {
                a1->f0xb6c_8 = 3;
            }
        } else {
            a1->f0xb6c_8 = 2;
        }
    } else if ((uint8_t)(v3 - 1) <= 1) {
        a1->f0xb6c_8 = 1;
    }
    return;
}

void sub_140a878a0(struct s_140a878a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v7, v8;
    uint64_t v3, v6, v12, v14, v15;
    uint8_t v4, v9, v10, v11;
    struct s_140a878a0_33 *v13;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = a1->f0x234_32;
    if ((uint8_t)((int8_t)v1 < 0) == a2) {
        v2 = v1;
    } else {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        v4 = *(uint8_t *)(v3 + 48);
        if ((uint8_t)sub_144dd12a0(v4, *(uint32_u *)(v3 + 156), local_48) == 0) {
            v2 = v1;
        } else {
            v5 = *(uint32_u *)local_48;
            v6 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 16) + ((uint64_t)(v5 >> 5) << 2);
            v7 = atomic_or32(v6, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
            v2 = a1->f0x234_32;
        }
    }
    v8 = a2;
    v9 = a2 ^ 1;
    a1->f0x234_32 = (v2 & 0xffffff7f) | (v8 << 7);
    a1->f0x22c_32 = (a1->f0x22c_32 & 0xffffff7f) | ((uint32_t)v9 << 7);
    v10 = v9 & !((v2 >> 21) & 1);
    v11 = (uint8_t)(v2 >> 23) & v10;
    if (!((!((v2 >> 23) & 1) & v10) != 1)) {
        sub_143cae270(a1);
    } else {
        ((void (*)(FD_ANYARGS))sub_143cae240)(a1, (uint8_t)((v2 >> 22) & 1), __noarg);
    }
    if (v11 != 0) {
        v12 = (a1->f0x8_64 & 0xfffffffffffffff0) + 236;
        *(uint32_u *)v12 = *(uint32_u *)v12 | 0x800000;
    }
    if ((uint8_t)sub_143cae590(a1) != 0) {
        a1->f0x234_32 = (a1->f0x234_32 & 0xefffffff) | (v8 << 28);
    }
    v13 = (struct s_140a878a0_33 *)a1->f0x860_64;
    if (v13 != NULL) {
        ((struct class_146535450 *)((struct class_146535450 *)a1))->vf59(a2, 3, ((struct class_14651c380 *)(v13)));
        if (v13->f0x10_32 != 0) {
            if (a2 == 0) {
                if ((a1->f0x234_8 & 1) == 0 || v13->f0x156_8 == 1 || (v13->f0x1a_8 & 0x20) != 0 || (v13->f0x1c_8 & 8) != 0) goto L_b23;
                *(ptr_u *)local_58 = v13;
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_143cae780;
                *(ptr_u *)&local_58[8] = a1;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                v14 = (uint64_t)sub_140004380;
                v15 = (uint64_t)local_48;
            } else {
                if (v13->f0x156_8 != 1 || (v13->f0x1a_8 & 0x20) != 0) {
                    a1->f0x234_8 = a1->f0x234_8 & 0xfe;
                    goto L_b23;
                }
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                *(ptr_u *)local_58 = v13;
                *(ptr_u *)&local_48[8] = (void *)sub_143cae760;
                v14 = (uint64_t)sub_140004380;
                v15 = (uint64_t)local_48;
            }
            *(uint64_u *)(v15 + 24) = v14;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(v15)));
        }
    }
L_b23:
    if ((int8_t)a1->f0x234_8 >= 0) {
        if (sub_144e58980(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
            sub_1400f6aa0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1424))), a1);
        }
    }
    return;
}

uint64_t sub_140a87af0(struct s_140a87af0_0 *a1, uint16_t a2, struct s_140a87af0_2 *a3)
{
    struct s_140a87af0_32 *v1;
    uint16_t v2;
    struct s_140a87af0_33 *v3;
    struct s_140a87af0_34 *v4;
    void *v5;
    uint32_t v6, v10, v12;
    uint64_t v7, v8;
    float v9;
    struct s_140a87af0_36 *v11;

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a3->f0x0_16;
    v3 = (struct s_140a87af0_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), v2);
    if (__builtin_expect(!!(a2 != 4), 0)) {
        if (__builtin_expect(!!(a2 == 128), 0)) {
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d, v2)   != 0) {
                    if (__builtin_expect(!!(v3->f0xf0_f32 > 0.0f), 0)) {
                        a1->f0x904_32 = 0;
                    }
                }
            }
            v4 = (struct s_140a87af0_34 *)((struct class_1462f7170 *)((struct class_1462f7170 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf31();
            if (v4 != NULL && v4->f0x10_32 != 0) {
                a1->f0x234_8 = a1->f0x234_8 & 0xfd;
            }
            a1->f0x238_32 = a1->f0x238_32 & 0xefefffff;
            a1->f0xb79_8 = a1->f0xb79_8 & 0xbf;
            a1->f0x980_32 = 0x1ffff;
            return (uint64_t)v4;
        }
        if (a2 == 64) {
            v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            v4 = (struct s_140a87af0_34 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v5))->vf31();
            if (v4 == NULL || v4->f0x10_32 == 0) {
                return (uint64_t)v4;
            }
            v4 = (struct s_140a87af0_34 *)sub_144faf160(*(uint32_u *)(((char *)(v5)) + 156));
            if (v4 != NULL) {
                *(uint8_t *)(((char *)((void *)v4)) + 187) = 1;
            }
            a1->f0x234_8 = a1->f0x234_8 | 2;
            return (uint64_t)v4;
        }
        if (a2 != 2) {
            return a2;
        }
        if (__builtin_expect(!!(v3 == NULL || ((uint32_t)v3->f0x38_16 & 0x31c) == 0), 1)) {
            v6 = v2;
        } else {
            v6 = a3->f0x0_16;
            a1->f0x23a_8 = a1->f0x23a_8 | 0x10;
        }
        v7 = v6;
        v8 = a3->f0x34_32;
    } else {
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d, v2)   != 0) {
                v9 = v3->f0xf0_f32;
                if (v9 > 0.0f) {
                    a1->f0x904_f32 = v9;
                }
                v10 = a1->f0x238_32;
                if (__builtin_expect(!!(!((v10 >> 20) & 1) && ((uint32_t)v3->f0x38_16 & 0x31c) != 0), 0)) {
                    a1->f0x238_32 = v10 | 0x100000;
                }
                if ((v3->f0x31_8 & 0x40) != 0) {
                    a1->f0xb79_8 = a1->f0xb79_8 | 0x40;
                }
            }
        }
        a1->f0x23b_8 = a1->f0x23b_8 | 0x10;
        v7 = a3->f0x0_16;
        v8 = a3->f0x34_32;
    }
    v4 = (struct s_140a87af0_34 *)sub_140d56ee0(v7, v8);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 1)) {
        return (uint64_t)v4;
    }
    v4 = (struct s_140a87af0_34 *)sub_1406dd810(a3->f0x10_32, a3->f0x14_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if (*(uint8_t *)(((char *)((void *)v4)) + 48) != 2) {
        return (uint64_t)v4;
    }
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = (uint32_t)(((uint64_t)v4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    a1->f0x980_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    return v12;
}
