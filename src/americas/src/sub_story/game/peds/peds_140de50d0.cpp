#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_1404376b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/stats/stats_142d2f570.h"
#include "americas/src/sub_story/game/task/ai_142d35e80.h"
#include "americas/src/sub_story/game/animation/animation_142d3b160.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143c99e90.h"
#include "americas/src/sub_story/game/peds/peds_1442b3920.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457188d0.h"

int8_t class_1465cfb50::vf5()
{
    struct s_140de50d0_32 *v1, *v3, *v11, *v13;
    uint8_t v2, v7, v9, v10;
    uint64_t v4, v6, v8, v14;
    uint32_t v5;
    struct s_144db7a60_0 *v12;

    v1 = (struct s_140de50d0_32 *)sub_140de5eb0(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = this->f0x70_8;
    ((struct class_1465cf8b0 *)(this))->sub_140de5460();
    this->vt->vf14(this);
    if (this->f0x70_8 != 1) {
        return v1 != NULL;
    }
    sub_140de5580(this);
    if (this->f0x100_8 != 0) {
        return v1 != NULL;
    }
    v3 = (struct s_140de50d0_32 *)sub_140de5230(this, 1);
    if (v3 == NULL) {
        return v1 != NULL;
    }
    v4 = (uint64_t)v1 + (uint64_t)this->f0x98_32 * 1392 + 1420;
    v5 = *(uint32_u *)v4;
    v6 = this->vt->vf18(this);
    if (__builtin_expect(!!(v1->f0x172b_8 == 0), 0)) {
        v7 = v2 ^ 1;
        v8 = sub_140de5300((uint8_t)v5);
        v9 = this->f0x101_8;
        if (((v9 != (uint8_t)v8) | (v7 | (uint8_t)v6)) != 0) {
            v10 = v9;
        } else {
            if ((uint8_t)sub_140de5880(this) == 0) goto L_b8;
            v10 = this->f0x101_8;
        }
        v11 = (struct s_140de50d0_32 *)this->f0xf8_64;
        v12 = (struct s_144db7a60_0 *)this->f0x10_64;
        v13 = (struct s_140de50d0_32 *)((v10 & 1) == 0 ? (uint64_t)v3 : (v11 == NULL ? (uint64_t)v3 : (uint64_t)v11));
        v14 = ((uint64_t)(sub_144db7a60(v12)));
        ((fn_t)*(uint64_u *)(v13->f0x0_64 + (v1->f0x1658_8 != 0 ? (uint64_t)56 : 80)))(v13, v14, ((char *)((void *)this)) + 48, v12, this->f0x98_32);
        sub_1416fbbf0(this);
    }
L_b8:
    this->f0x101_8 = (uint8_t)sub_140de5300((uint8_t)*(uint32_u *)v4);
    sub_140de5770(this);
    sub_140de57f0(this);
    return v1 != NULL;
}

void *sub_140de5230(struct s_140de5230_0 *a1, uint8_t a2)
{
    struct s_140de5230_32 *v1, *v6;
    void *v2, *v4;
    struct s_140de5380_1 *v3;
    uint64_t v5;
    struct s_140de5230_33 *v7;

    v1 = (struct s_140de5230_32 *)a1->f0xe0_64;
    v2 = (void *)sub_140de5310(v1->f0x10_32);
    if (v2 != NULL) {
        return ((void *)(VCALL(v2, 5)(v2)));
    }
    v3 = (struct s_140de5380_1 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = sub_140de5380(v1->f0xc0_64, v3);
        v6 = (struct s_140de5230_32 *)a1->f0xe0_64;
        if ((uint8_t)v5 != 0) {
            v4 = (void *)v6->f0xc0_64;
        } else {
            v4 = (void *)v6->f0xb8_64;
            if (((v4 == NULL) | a2) != 0) {
                return v4;
            }
            v7 = (struct s_140de5230_33 *)sub_140de5eb0(((struct s_140214df0_32 *)(a1->f0x10_64)));
            if (v7 != NULL && v7->f0x1658_8 == 0) {
                if ((uint8_t)sub_140de5300((uint8_t)*(uint32_u *)(((char *)((void *)v7)) + (uint64_t)a1->f0x98_32 * 1392 + 1420)) != 0) {
                    if ((uint8_t)sub_140de6230(a1) != 0) {
                        v4 = (void *)a1->f0xf8_64;
                    }
                }
            }
        }
    }
    return v4;
}

int8_t sub_140de5300(uint8_t a1)
{
    return (a1 & 0xf) != 0;
}

void *sub_140de5310(uint32_t a1)
{
    int16_t v1;
    struct s_140de5310_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14aa55338;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14aa55330));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140de5310_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_140de5380(uint64_t a1, struct s_140de5380_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v7, v8;
    struct s_140de5380_32 *v3;
    struct s_140de5380_33 *v4;
    struct s_140de5380_34 *v5;
    struct s_140de5380_35 *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 71) & 2) != 0 || (*(uint8_t *)(v2 + 211) & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return 0;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140de5380_33 *)sub_145226dc0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1439a4d80(v4->f0x8_64, v4->f0x680_32, a2) == 0) {
        return 0;
    }
    v5 = (struct s_140de5380_34 *)sub_145453850(v3);
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0x1d8_8 != 0) {
        return 0;
    }
    v6 = (struct s_140de5380_35 *)sub_145453850(a2);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((void *)v6 != v5 || v6->f0x1d8_8 != 0) {
            return 0;
        }
        if (v6->f0x1e8_16 == 0) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)v6->f0x1e0_64;
        }
        v8 = ((uint64_t)(sub_142d3b160(v7)));
        return v8 == 0;
    }
    return 0;
}

void class_1465cf8b0::sub_140de5460()
{
    if (this->f0x73_8 != 0) {
        return;
    }
    if ((this->f0x74_8 & 1) != 0) {
        return;
    }
    if (this->f0xd8_8 == 0) {
        this->f0xd8_8 = 1;
    } else {
        this->f0x74_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf12)(this);
        this->vt->vf13(this);
        if (__builtin_expect(!!(this->f0x74_8 != 1), 1)) {
            sub_140de5660(this); return;
        }
        if (this->f0x9c_8 == 1) {
            this->vt->vf17(this); return;
        }
    }
    return;
}

int8_t class_1465cf990::vf12()
{
    struct s_140de54d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140de54d0_32 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x98_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x550_8 ^ 1;
    }
    return v2;
}

uint64_t class_1465cfb50::vf13()
{
    struct s_144db7a60_0 *v1;
    struct s_140de5500_32 *v2;
    struct s_140de5500_33 *v3;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_140de5500_32 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    if (this->f0x74_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140de5500_33 *)sub_140de5e80(v1, this->f0x98_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (v3->f0x554_8 == 0) {
        v2 = (struct s_140de5500_32 *)sub_144e52850(v2->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_140de5500_32 *)sub_140de5230(this, 0);
            if (v2 != NULL) {
                v3->f0x554_8 = 1;
            }
        }
    } else {
        v2 = (struct s_140de5500_32 *)v3;
    }
    return (uint64_t)v2;
}

void sub_140de5580(struct class_1465cfb50 *a1)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    uint8_t v4;
    void *v7, *v8, *v9;

    if (__builtin_expect(!!(a1->f0x100_8 != 1), 1)) {
        return;
    }
    v1 = ((uint64_t)(sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32)));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xec_32;
    if (v2 == 0) {
        a1->f0x100_8 = 0;
        return;
    }
    v3 = 0;
    v4 = 1;
    v5 = v2;
    for (;;) {
        v6 = v3 << 3;
        v7 = *(ptr_u *)(a1->f0xf0_64 + v6);
        if (v7 != NULL) {
            VCALL(v7, 2)(v7, a1);
            v8 = *(ptr_u *)(a1->f0xf0_64 + v6);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   == 0) {
                v5 = a1->f0xec_32;
                v3 = v3 + 1;
                if (v3 >= v5) {
                    return;
                }
                v4 = 0;
                continue;
            }
            v9 = *(ptr_u *)(a1->f0xf0_64 + v6);
            VCALL(v9, 4)(v9, v1);
            v5 = a1->f0xec_32;
        }
        v3 = v3 + 1;
        if (v3 >= (uint32_t)v5) {
            if ((v4 & 1) != 0) break;
            return;
        }
    }
    a1->f0x100_8 = 0;
    return;
}

void sub_140de5660(struct class_1465cf8b0 *a1)
{
    struct s_140de5660_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a1->f0x70_8 == 1 && a1->f0x71_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_140de5660_32 *)sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        a1->f0x70_8 = 1;
        return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v7 != NULL) {
            VCALL(v7, 53)(v7, v1, a1);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 48))(v7)   != 0), 0)) {
                a1->f0x71_8 = 1;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 50))(v7)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 52))(v7)   == 0) goto continue_b11;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 49))(v7)   == 0) {
                    a1->f0x72_8 = 1;
                    a1->f0x70_8 = 0;
                    return;
                }
                v1->f0x558_8 = 1;
                return;
            }
            v6 = v6 + 1;
        }
    continue_b11:
        v5 = v5 + 8;
    } while (v4 != v5);
    if (a1->f0x24_32 != v6) {
        return;
    }
    a1->f0x70_8 = 1;
    return;
}

void sub_140de5770(struct class_1465cfb50 *a1)
{
    struct s_140de5770_32 *v1;
    void *v2;
    struct s_140de5770_33 *v3;

    v1 = (struct s_140de5770_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_140de5230(a1, 0);
    if (v2 != NULL) {
        v3 = (struct s_140de5770_33 *)sub_140de5ee0(v1->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL && v3->f0x1658_8 == 1), 0)) {
            VCALL(v2, 6)(v2, v1, ((char *)((void *)a1)) + 48, a1->f0x10_64, a1->f0x98_32);
        }
    }
    return;
}

void sub_140de57f0(struct class_1465cfb50 *a1)
{
    void *v1;
    struct s_144db7a60_0 *v2;
    struct s_140de57f0_32 *v3;
    struct s_140de57f0_33 *v4;

    v1 = (void *)sub_140de5230(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v3 = (struct s_140de57f0_32 *)sub_144db7a60(v2);
    if (v3 != NULL) {
        v4 = (struct s_140de57f0_33 *)sub_140de5ee0(v3->f0x9c_32);
        if (v4 != NULL && v4->f0x1658_8 == 0) {
            VCALL(v1, 9)(v1, v3, ((char *)((void *)a1)) + 48, v2, a1->f0x98_32);
        }
    }
    return;
}

uint64_t sub_140de5870(struct s_140de6900_0 *a1, struct s_140de6900_1 *a2, struct s_140de6900_2 *a3)
{
    return sub_140de6900(a1, a2, a3);
}

uint64_t sub_140de5880(struct class_1465cfb50 *a1)
{
    uint64_t rdi;
    struct s_144db7a60_0 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_140de5880_32 *v4;
    struct s_140de5880_33 *v6;
    void *v7;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (struct s_140de5880_32 *)sub_140de5eb0(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x1710_32;
    if (v5 != a1->f0x98_32) {
        return 0;
    }
    v6 = (struct s_140de5880_33 *)sub_140de5e80(v1, v5);
    if (v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v6->f0x4d0_32) <= 1999), 1)) {
        return 0;
    }
    if (v4->f0x1718_8 != 1) {
        return v3;
    }
    if (v4->f0x1658_8 == 0) {
        if (sub_140de5230(a1, 0) == 0) {
            return 0;
        }
        v7 = (void *)sub_140de5230(a1, 0);
        return VCALL(v7, 12)(v7, v2, ((char *)((void *)a1)) + 48);
    }
    return 0;
}

int32_t class_1465cfb50::vf18()
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140de5950_32 *v2;
    struct s_140de5950_33 *v3;
    void *v4, *v5, *v6, *v8;
    uint32_t v7;
    uint32_t local_3c;

    v1 = this->f0x9c_8;
    v2 = (struct s_140de5950_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_140de5950_33 *)sub_140de5ee0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v3->f0x1719_16 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf21)(this)   != 0) {
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v4 = (void *)sub_140de5230(this, 0);
            v5 = ((char *)((void *)this)) + 176;
            v6 = ((char *)((void *)this)) + 48;
            local_3c = this->f0xd4_32;
            VCALL(v4, 21)(v4, v6, &local_3c, v5);
            v7 = *(uint32_u *)&g_14abbef40;
            if ((uint32_t)sub_144dc06d0(this->f0xd0_32, v7) < 1001) {
                return 0;
            }
            v8 = (void *)sub_140de5230(this, 0);
            VCALL(v8, 22)(v8, v2, v6, v5, ((char *)((void *)this)) + 192, ((char *)((void *)this)) + 212);
            this->f0xd0_32 = v7;
            return 0;
        }
        this->vt->vf19(this);
    } else {
        if (v1 == 0) {
            return 0;
        }
        this->vt->vf20(this);
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int32_t class_1465cfb50::vf21()
{
    sub_140de5230(this, 0);
    return 0;
}

void class_1465cfb50::vf14()
{
    struct s_1416fb960_0 *v1, *v9, *v23, *v31;
    struct s_140de5aa0_32 *v2;
    struct s_140de5aa0_33 *v3;
    uint32_t v4, v5, v7, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v29, v32;
    uint8_t v6;
    bool v8;
    struct s_140de5aa0_34 *v10;
    uint64_t v15, v28, v30, v33;
    struct s_140de62c0_0 *v17;
    struct class_1462b03e0 *v34;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[52];
    uint8_t local_120[224];

    v1 = (struct s_1416fb960_0 *)this->f0x10_64;
    v2 = (struct s_140de5aa0_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v2->f0x9c_32) == 0) {
        return;
    }
    if (__builtin_expect(!!(sub_140de5eb0(v1) == 0), 1)) {
        return;
    }
    v3 = (struct s_140de5aa0_33 *)sub_140de5e80(v1, this->f0x98_32);
    if (v3 == NULL) {
        return;
    }
    sub_140de5f30(this, &local_15c);
    v4 = local_15c;
    if (((uint8_t)v4 & 7) != 0) {
        v5 = v4 & 2;
        v6 = (uint8_t)v4 & 5;
        v7 = v6 != 0 ? v5 : 1;
        v8 = (uint8_t)sub_142d35e80(v2, v7, 0, 0, 0) == 0;
        if (__builtin_expect(!!(!v8), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, v7, (v4 & 4) >> 2)   == 0) {
                if (__builtin_expect(!!((uint8_t)sub_140de5300((uint8_t)v3->f0x53c_32) == 0), 1)) {
                    return;
                }
                v3->f0x556_16 = 1;
                v3->f0x558_8 = 1;
                v3->f0x53c_32 = 0;
                v9 = (struct s_1416fb960_0 *)this->f0x10_64;
                v10 = (struct s_140de5aa0_34 *)sub_1414f2ef0(v9);
                if (v10 == NULL) {
                    return;
                }
                v12 = this->f0x98_32;
                v11 = v3->f0x60_32;
                if (v12 >= v10->f0x1e8_16) {
                    sub_1416fb960(v9, &local_168);
                    v13 = 0;
                    v14 = 0;
                } else {
                    v15 = v10->f0x1e0_64 + (uint64_t)v12 * 656;
                    v14 = *(uint32_u *)(v15 + 632);
                    sub_1416fb960(v9, &local_168);
                    v13 = *(uint32_u *)v15;
                }
                v16 = local_168;
                goto L_b37;
            }
        }
        if (__builtin_expect(!!(v3->f0x557_8 == 0), 1)) {
            if ((uint8_t)sub_140de6230(this) != 0) {
                v17 = (struct s_140de62c0_0 *)sub_140de5230(this, 0);
                if (v17 != NULL) {
                    if ((uint8_t)sub_140de62c0(v17, v2, ((char *)((void *)this)) + 48, ((void *)(this->f0x10_64)), this->f0x98_32)   != 0) {
                        v3->f0x557_8 = 1;
                    }
                }
            }
        }
        v18 = v3->f0x53c_32;
        if (__builtin_expect(!!((uint8_t)sub_140de5300((uint8_t)v18) != 0), 0)) {
            return;
        }
        v3->f0x556_8 = 1;
        v3->f0x558_8 = 1;
        if (v8) {
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v19 = v18;
            } else {
                v20 = v18 | 1;
                v3->f0x53c_32 = v20;
                v19 = v20;
            }
            v21 = 4;
        } else {
            if (v6 == 0) {
                v19 = v18;
            } else {
                v22 = v18 | 2;
                v3->f0x53c_32 = v22;
                v19 = v22;
            }
            v21 = 8;
        }
        if (v5 != 0) {
            v3->f0x53c_32 = v19 | v21;
        }
        v23 = (struct s_1416fb960_0 *)this->f0x10_64;
        v10 = (struct s_140de5aa0_34 *)sub_1414f2ef0(v23);
        if (v10 == NULL) {
            return;
        }
        v24 = v3->f0x60_32;
        v25 = this->f0x98_32;
        if (v25 >= v10->f0x1e8_16) {
            sub_1416fb960(v23, &local_164);
            v26 = 0;
            v27 = 0;
        } else {
            v28 = v10->f0x1e0_64 + (uint64_t)v25 * 656;
            v27 = *(uint32_u *)(v28 + 632);
            sub_1416fb960(v23, &local_164);
            v26 = *(uint32_u *)v28;
        }
        v29 = local_164;
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_158[36] = v29;
        *(uint32_u *)&local_158[32] = v26;
        *(uint32_u *)&local_158[44] = v24;
        *(uint32_u *)&local_158[40] = v27;
        *(uint32_u *)&local_158[48] = 2;
        v30 = (uint64_t)local_158;
        goto L_b38;
    }
    if ((uint8_t)sub_140de5300((uint8_t)v3->f0x53c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_143c99e90(((void *)(v3->f0x450_64)), v3->f0x458_16) != 0) {
        return;
    }
    v3->f0x556_16 = 1;
    v3->f0x558_8 = 1;
    v3->f0x53c_32 = 0;
    v31 = (struct s_1416fb960_0 *)this->f0x10_64;
    v10 = (struct s_140de5aa0_34 *)sub_1414f2ef0(v31);
    if (v10 == NULL) {
        return;
    }
    v11 = v3->f0x60_32;
    v32 = this->f0x98_32;
    if (v32 >= v10->f0x1e8_16) {
        sub_1416fb960(v31, &local_160);
        v13 = 0;
        v14 = 0;
    } else {
        v33 = v10->f0x1e0_64 + (uint64_t)v32 * 656;
        v14 = *(uint32_u *)(v33 + 632);
        sub_1416fb960(v31, &local_160);
        v13 = *(uint32_u *)v33;
    }
    v16 = local_160;
L_b37:
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[32] = v13;
    *(uint32_u *)&local_158[36] = v16;
    *(uint32_u *)&local_158[40] = v14;
    *(uint32_u *)&local_158[48] = 3;
    *(uint32_u *)&local_158[44] = v11;
    v30 = (uint64_t)local_158;
L_b38:
    ((struct class_146248410 *)((struct class_146248410 *)local_120))->ctor(((void *)(v30)), v2, v10);
    v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v34->vt->vf1(v34, local_120, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
    return;
}

void *sub_140de5e80(struct s_144db7a60_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140de5eb0(a1);
    return (void *)(v1 != 0 ? v1 + (uint64_t)a2 * 1392 + 80 : v1);
}

uint64_t sub_140de5eb0(struct s_144db7a60_0 *a1)
{
    struct s_140de5eb0_32 *v1;

    v1 = (struct s_140de5eb0_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140de5ee0(v1->f0x9c_32)));
}

void *sub_140de5ee0(uint32_t a1)
{
    uint16_t v1;
    struct s_140de5ee0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 47) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140de5ee0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x2f8_64 + v2->f0x2f0_64);
        }
    }
    return NULL;
}

int32_t sub_140de5f30(struct s_140de5f30_0 *a1, void *a2)
{
    struct s_140de5f30_33 *v1;
    uint32_t v2, v4, v5;
    struct s_140de5f30_35 *v3;

    v1 = (struct s_140de5f30_33 *)a1->f0xe0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = v1->f0xcc_32;
    *(uint32_u *)a2 = v2;
    v3 = (struct s_140de5f30_35 *)a1->f0x90_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v2;
    }
    v4 = v3->f0x2c_32;
    if (v4 == 0) {
        return v2;
    }
    if (((uint8_t)v4 & 1) != 0) {
        v5 = 0;
    } else {
        if (((uint8_t)v4 & 0xe) == 0) {
            return v2;
        }
        v5 = ((v4 >> 1) & 7) | v2;
    }
    *(uint32_u *)a2 = v5;
    return v2;
}

int32_t class_1465cfb50::vf12()
{
    uint64_t rbp;
    struct s_140de5fb0_32 *v1, *v11;
    struct s_140de5380_1 *v2;
    int64_t v3, v9, v12, v13, v15, v16;
    struct s_140de5fb0_33 *v4;
    struct s_140de6220_0 *v5;
    struct s_140de5fb0_34 *v6;
    int32_t v7, v8, v14, v19;
    struct s_140de5fb0_35 *v10;
    struct s_140de5fb0_37 *v17;
    uint8_t v18;
    uint8_t local_48[16];

    v1 = (struct s_140de5fb0_32 *)this->f0x10_64;
    v2 = (struct s_140de5380_1 *)sub_144db7a60(v1);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_140de5fb0_33 *)sub_140de5e80(v1, this->f0x98_32);
    if (v4 == NULL) {
        return v3;
    }
    v6 = (struct s_140de5fb0_34 *)this->f0xe0_64;
    v5 = (struct s_140de6220_0 *)this->f0x90_64;
    if (__builtin_expect(!!((uint32_t)sub_140de6220(v5, v6) != 0), 0)) {
        v7 = (uint32_t)sub_144dc06c0(this->f0x78_32);
        if (v7 < (uint32_t)sub_140de6220(v5, v6)) {
            return 0;
        }
        v3 = v7;
    }
    if (__builtin_expect(!!((uint8_t)sub_140de6230(this) != 0), 1)) {
        v3 = 0;
    } else {
        v8 = this->f0xdc_32;
        if (v8 != 0) {
            v9 = sub_144dc06c0(v8);
            if ((uint32_t)v9 < (uint32_t)sub_1414f2460(((struct s_140003730_35 *)(v5)), v6)) {
                return 0;
            }
            v3 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v10 = (struct s_140de5fb0_35 *)sub_140de5230(this, 0);
            v11 = (struct s_140de5fb0_32 *)this->f0x10_64;
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                if (__builtin_expect(!!(*(uint8_t *)(sub_140de5eb0(v11) + 5912) != 1), 1)) {
                    v12 = 0;
                } else if (this->f0x9c_8 == 1) {
                    v13 = sub_1442b3920(this);
                    v14 = this->f0xa0_32;
                    sub_1414f2660(((void *)(this->f0x30_64)), this->f0x38_32, local_48);
                    v15 = VCALL(v10, 15)(v10, ((char *)((void *)this)) + 176, local_48, v14, (uint32_t)v13);
                    v12 = (uint32_t)v15;
                } else if ((uint8_t)sub_140de62c0(v10, v2, ((char *)((void *)this)) + 48, v11, this->f0x98_32)   != 0) {
                    v12 = (v3 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = sub_140de63f0(this, v10);
                    v12 = (uint32_t)v16;
                }
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 13))(v11)   == 0) {
                if (this->f0x100_8 != 0) {
                    v12 = 0;
                } else {
                    v12 = (v3 & 0xffffffffffffff00) | this->f0x70_8;
                }
            } else {
                v12 = 0;
            }
            if ((uint8_t)sub_140de5380(*(uint64_u *)(this->f0xe0_64 + 192), v2) != 0) {
                v17 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v17 != NULL) {
                    if (sub_140de5ee0(v17->f0x9c_32) == 0 || v4->f0xa8_8 != 0) goto L_b28;
                    v18 = (uint8_t)v12 | v4->f0xc0_8;
                    if ((v18 & 1) != 0) {
                        v12 = (v12 & 0xffffffffffffff00) | v18;
                        goto L_b28;
                    }
                    return 0;
                }
            }
            if ((uint8_t)v12 == 0) {
                return 0;
            }
        L_b28:
            v19 = *(uint32_u *)&g_14abbef40;
            this->f0xdc_32 = v19;
            sub_1457189a0(((struct s_1414f2790_0 *)(v4)), ((void *)(this->f0x10_64)), v19);
            if ((uint32_t)sub_1414f2460(((struct s_140003730_35 *)(this->f0x90_64)), ((struct class_1465d0040 *)(this->f0xe0_64))) != 0) {
                return 0;
            }
            v1 = (struct s_140de5fb0_32 *)this->f0x10_64;
            v3 = (v12 & 0xffffffffffffff00) | 1;
        }
        sub_1457188d0(((struct s_1414f2790_0 *)(v4)), v1, 1);
    }
    return v3;
}

int32_t sub_140de6220(struct s_140de6220_0 *a1, struct class_1465d0040 *a2)
{
    int32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x1c_32;
        if (__builtin_expect(!!(v1 > -1), 0)) {
            return v1;
        }
    }
    return a2->f0x48_32;
}

int8_t sub_140de6230(struct s_140de6230_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v4, *v7;
    struct s_140de6230_32 *v3;
    uint32_t v5, v8;

    v1 = sub_140de5eb0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + (uint64_t)a1->f0x98_32 * 1392);
    if (__builtin_expect(!!((uint8_t)sub_140de5300((uint8_t)*(uint32_u *)(((char *)(v2)) + 1420)) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_140de6230_32 *)sub_141a97a70(*(uint32_u *)(((char *)(v2)) + 152));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x18_64;
    v5 = v3->f0x14_32;
    v6 = (uint64_t)v5 << 2;
    v7 = ((char *)(v4)) + v6;
    if (v5 == 0) {
        return v4 != v7;
    }
    v8 = *(uint32_u *)(a1->f0x8_64 + 16);
    do {
        if (*(uint32_u *)v4 == v8) {
            return v4 != v7;
        }
        v4 = ((char *)(v4)) + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    v4 = v7;
    return v4 != v7;
}

uint64_t sub_140de62c0(struct s_140de62c0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v4;
    struct s_140de62c0_32 *v2;

    v1 = a5;
    v2 = (struct s_140de62c0_32 *)sub_145453850(a2);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x1d8_8 != 0), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v3 = a1->f0x10_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!(v2->f0x1e8_16 <= v1), 0)) {
            v4 = 0;
        } else {
            v2 = (struct s_140de62c0_32 *)v2->f0x1e0_64;
            v4 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)v1 * 656 + 632);
        }
        if (v4 == v3) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    return VCALL(a1, 38)(a1, a2, a3, a4);
}

int32_t class_146372470::vf38(uint64_t a2, struct s_140004ce0_1 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t v4;

    v2 = (void *)a3->f0x0_64;
    v1 = a3->f0x8_32;
    v3 = (void *)sub_140504440(v2, v1, 0xc210d548);
    v4 = (uint8_t)sub_140de63c0(v2, v1, 0x9e713486, 0);
    return sub_140de6660(v3, this->f0x2a_8, this->f0x2b_8, this->f0x2c_8, v4);
}

uint64_t sub_140de63c0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return a4;
    }
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 24)(v1, v2, a3);
}

int32_t sub_140de63f0(struct class_1465cfb50 *a1, struct s_140de62c0_0 *a2)
{
    uint64_t rbp;
    int32_t v1;
    struct s_144db7a60_0 *v2;
    uint64_t v3, v6, v7, v11, v12;
    struct s_140de63f0_32 *v4;
    void *v5, *v10;
    uint8_t v8, v13;
    uint16_t v9;

    v1 = (uint32_t)sub_140de6500(((struct s_140de5f30_35 *)(a1->f0x90_64)), ((struct class_1465d0040 *)(a1->f0xe0_64)));
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
        v3 = ((uint64_t)(sub_144db7a60(v2)));
        v4 = (struct s_140de63f0_32 *)sub_1414f2ef0(v2);
        if (v4 != NULL) {
            v5 = ((char *)((void *)a1)) + 48;
            v6 = 0;
            v7 = 16;
            v8 = 0;
            for (;;) {
                v9 = v4->f0x28_16;
                v10 = (void *)v4->f0x20_64;
                v11 = (uint32_t)sub_1410c9040(v10, v9);
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v6 < v11);
                if (v6 >= v11) {
                    return rbp;
                }
                if (v6 >= v9) goto continue_b10;
                v12 = ((uint64_t)(sub_144f3a220(*(uint32_u *)(((char *)(v10)) + v7))));
                if (__builtin_expect(!!(v12 != 0 && v12 != v3), 1)) {
                    v13 = v8 + (uint8_t)sub_140de62c0(a2, ((void *)(v12)), v5, ((void *)(a1->f0x10_64)), a1->f0x98_32);
                    if (v1 <= v13) {
                        return rbp;
                    }
                    v8 = v13;
                }
            continue_b10:
                v6 = v6 + 1;
                v7 = v7 + 24;
            }
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        rbp = 0;
    }
    return rbp;
}

int32_t sub_140de6500(struct s_140de6500_0 *a1, struct class_1465d0040 *a2)
{
    int32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x28_32;
        if (__builtin_expect(!!(v1 > -1), 0)) {
            return v1;
        }
    }
    return a2->f0xc8_32;
}

int32_t class_146372470::vf12(struct s_140001440_32 *a2)
{
    struct s_140de6520_32 *v1;
    void *v2, *v4, *v9, *v10;
    int32_t v3;
    uint64_t v5, v12;
    uint8_t v6;
    struct s_140de6520_33 *v7;
    struct s_140de6520_34 *v8;
    uint32_t v11;

    v1 = (struct s_140de6520_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = v1->f0x2fc_32;
        if (v3 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        } else {
            v4 = ((char *)((void *)v1)) + 440;
            v5 = 0;
            v6 = 1;
            do {
                v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 732) << 4) + 8)));
                if (v7 != NULL && v7->f0x10_32 == 45) break;
                v5 = v5 + 1;
                v6 = v5 < (uint64_t)v3;
            } while (v5 != (uint64_t)v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((v6 & 1) != 0) {
                return 0;
            }
        }
    }
    v8 = (struct s_140de6520_34 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(this->f0x28_8 == 1), 0)) {
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        v9 = (void *)v8->f0x650_64;
        v10 = (void *)v8->f0x660_64;
        if (sub_145203960(v9, v10, 137, 1) != 0) {
            return 0;
        }
        v11 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        if (sub_145203960(v9, v10, 132, 1) != 0) {
            return 0;
        }
        v12 = 133;
    } else {
        if (v8 == NULL) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        v9 = (void *)v8->f0x650_64;
        v10 = (void *)v8->f0x660_64;
        v12 = 402;
        v11 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(sub_145203960(v9, v10, v12, 1) == 0), 1)) {
        return v11;
    }
    return 0;
}

int32_t sub_140de6660(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rsi;
    uint64_t v1, v3, v5, v15, v16;
    uint8_t v2;
    void *v4, *v6;
    struct s_140de6660_36 *v7;
    struct s_140de6660_33 *v8;
    uint32_t v9, v11, v14;
    struct s_140de6660_37 *v10;
    struct s_140de6660_34 *v12;
    struct s_140de6660_32 *v13;
    struct s_140de6660_35 *v17;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a5;
    v3 = VCALL(a1, 35)(a1);
    v4 = *(ptr_u *)a1;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v5 = VTCALL(v4, 36)(a1);
        v6 = *(ptr_u *)a1;
        if ((uint8_t)v5 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v6, 37))(a1)   == 0) {
                return 0;
            }
            v7 = (struct s_140de6660_36 *)VCALL(a1, 12)(a1);
            if (v7 == NULL || (v7->f0xb0_8 & 2) != 0 || (v7->f0x34_8 & 1) == 0) {
                return v1;
            }
            return sub_1404376b0(v7);
        }
        v8 = (struct s_140de6660_33 *)VTCALL(v6, 11)(a1);
        if (v8 == NULL) {
            return v1;
        }
        v9 = v8->f0x9c_32;
        if (a3 == 0) {
            if (v2 != 0) {
                v10 = (struct s_140de6660_37 *)sub_144eb3750(v9);
                if (v10 == NULL) {
                    return v1;
                }
                v11 = v10->f0x9c_32;
                if ((uint8_t)sub_144db7b20(v11) != 0) {
                    return v1;
                }
                if ((uint8_t)sub_144eb1320(v11) != 0) {
                    return v1;
                }
            }
            if ((uint8_t)sub_144dd0a60(v9) != 0) {
                return v1;
            }
            return sub_14528e7f0(v9);
        }
        v12 = (struct s_140de6660_34 *)sub_144db7b80(v9);
        if (v12 == NULL) {
            return 0;
        }
        if (v12->f0x68_f32 > 0.0f || v12->f0x70_f32 > 0.0f) {
            return v1;
        }
        if (__builtin_expect(!!(v12->f0x6c_f32 > 0.0f), 1)) {
            return v1;
        }
    } else {
        v13 = (struct s_140de6660_32 *)VTCALL(v4, 10)(a1);
        if (v13 == NULL) {
            return v1;
        }
        if (__builtin_expect(!!(a3 != 0), 0)) {
            local_34 = 0;
            local_38 = 0;
            sub_1404c8390(v13, &local_34, &local_38);
            if (as_f32(local_38) > as_f32(local_34)) {
                return v1;
            }
        }
        v14 = v13->f0x9c_32;
        if (a4 != 0) {
            if ((uint8_t)sub_144eb1320(v14) != 0) {
                return v1;
            }
        }
        v15 = sub_144db7b20(v14);
        v1 = (uint32_t)v15;
        if (__builtin_expect(!!(((a2 ^ 1) | (uint8_t)v15) != 0), 0)) {
            return v1;
        }
        v16 = sub_14526f780(v14);
        if (__builtin_expect(!!(v16 == 0), 1)) {
            return 0;
        }
        v17 = (struct s_140de6660_35 *)sub_145451d80(((void *)(v16)));
        if (v17 != NULL && (v17->f0x41_8 & 0x10) != 0) {
            if ((uint8_t)sub_144f47310(v14, 0) != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

uint64_t class_14636b720::vf10()
{
    uint64_t v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf35)(this)   == 0) {
        v1 = 0;
    } else {
        v1 = this->f0x20_64;
    }
    return v1;
}

void class_14636fe80::vf4(struct s_140014250_35 *a2)
{
    struct s_1450caf90_0 *v1;
    void *v2;
    struct s_1450cb0e0_0 *v3;
    uint64_t local_18;

    v1 = (struct s_1450caf90_0 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(a2->f0x30_64 + 5832);
    local_18 = (uint64_t)v1;
    sub_1450caf90(v1, &local_18);
    v3 = (struct s_1450cb0e0_0 *)local_18;
    if ((void *)v2 != &local_18) {
        sub_14546b690(v2, v3);
        v3 = (struct s_1450cb0e0_0 *)local_18;
    }
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_18);
    }
    return;
}

uint64_t sub_140de6900(struct s_140de6900_0 *a1, struct s_140de6900_1 *a2, struct s_140de6900_2 *a3)
{
    uint32_t v1, v6, v20;
    struct s_140de6900_32 *v2;
    struct s_140de6900_33 *v3;
    void *v4, *v9;
    uint128_t v5, v10, v11, v13, v14, v19;
    struct s_140de6900_35 *v7;
    uint8_t v8, v17;
    float v12;
    uint64_t v15, v16;
    struct s_140de6900_36 *v18;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140de6900_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140de6900_33 *)v2->f0x2788_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140de6900_32 *)sub_140de5ee0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint8_t *)(((char *)((void *)v2)) + 5915) = 0;
    if (__builtin_expect(!!((a2->f0x36_8 & 6) != 0 || (a2->f0x31_8 & 0x41) != 0), 0)) {
        return (uint64_t)v2;
    }
    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_c8);
    v4 = ((char *)((void *)a2)) + 112;
    v5 = *(uint128_t *)v4;
    local_78 = v5;
    sub_144dc3790(&local_78, &local_d8);
    v6 = a2->f0x9c_32;
    v7 = (struct s_140de6900_35 *)sub_144fdf400(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (int32_t)sub_1406d87b0(v7->f0x6080_16) > 30;
    }
    v9 = ((char *)((void *)v3)) + 224;
    if (v8 == 0) {
        v10 = v_fsub32x4(local_d8, *(uint128_u *)v9);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = a1->f0x1c_f32;
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = (uint128_t)as_u32(v12 * v12);
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0))) != 0) {
            local_88 = v5;
            v15 = (uint64_t)&local_88;
            goto L_b18;
        }
    }
    v16 = sub_144dc06c0(v3->f0xdc_32);
    v17 = (uint32_t)v16 < a1->f0x20_32;
    if (__builtin_expect(!!((~v8 & v17) != 0), 0)) {
        return (v16 & 0xffffffffffffff00) | v17;
    }
    v18 = (struct s_140de6900_36 *)sub_144dd7540(v6);
    if (v18 == NULL || (v18->f0x10_8 & 0x20) == 0 || v18->f0x898_64 == 0) {
        v19 = local_c8;
        *(ptr_u *)&local_b8[8] = (void *)sub_142d2f570;
        *(ptr_u *)local_b8 = local_68;
        *(ptr_u *)local_68 = a2;
        *(uint128_t *)&local_68[16] = v19;
        *(ptr_u *)&local_b8[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
    } else {
        *(uint8_t *)(((char *)((void *)v2)) + 5915) = 1;
    }
    local_98 = *(uint128_t *)v4;
    v15 = (uint64_t)&local_98;
L_b18:
    sub_144dc3790(((void *)(v15)), local_b8);
    *(uint128_t *)v9 = *(uint128_t *)local_b8;
    v20 = *(uint32_u *)&g_14abbef40;
    v3->f0xdc_32 = v20;
    return v20;
}
