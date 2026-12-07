#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88090.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/task/ai_141029680.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/renderer/renderer_141961000.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/scene/scene_142971240.h"
#include "americas/src/sub_story/game/scene/scene_142971270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/scene/scene_145b4d5d0.h"

uint64_t sub_14266d3d0(struct s_14266d3d0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x8_64 == a3), 0)) {
        v1 = ~a1->f0x14_32 & a2;
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    }
    if (a4 == 0) {
        return sub_14266d3f0(((struct s_140183fc0_32 *)(a1)), a2, a3);
    }
    return 0;
}

uint64_t sub_14266d3f0(struct s_14266d3f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_14266d3f0_32 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((struct s_1402452f0_33 *)(((char *)((void *)a1)) + 24));
    v3 = v1;
    while (v2->f0x0_64 != a3) {
        if (v3 == 1) {
            return 0;
        }
        v2 = ((struct s_1402452f0_33 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 1;
    }
    v4 = ~v2->f0xc_32 & a2;
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
}

uint64_t sub_14266d420(struct s_14266d420_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;

    if (a1->f0x10_32 == a3) {
        v1 = ~a1->f0x14_32 & a2;
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    }
    if (a4 == 0) {
        return sub_14266d440(((struct s_140183fc0_32 *)(a1)), a2, a3);
    }
    return 0;
}

uint64_t sub_14266d440(struct s_14266d440_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 24;
    v3 = v1;
    while (*(uint32_u *)(((char *)(v2)) + 8) != a3) {
        if (v3 == 1) {
            return 0;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 1;
    }
    v4 = ~*(uint32_u *)(((char *)(v2)) + 12) & a2;
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
}

void class_146207db0::sub_14266d470(struct s_1400016d0_33 *a2)
{
    if ((uint8_t)sub_14266d4b0(this, a2) != 0) {
        this->sub_14266d500(a2);
    }
    sub_14266d5a0(((struct s_14012fcd0_2 *)(((char *)((void *)this)) + 8)), ((struct s_1400016d0_33 *)(this->f0xa0_64)), a2); return;
}

int8_t sub_14266d4b0(struct s_14266d4b0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x18_64 == (uint64_t)a2), 0)) {
        return 1;
    }
    v2 = (int64_t)v1 - 1;
    v3 = 0;
    v4 = ((char *)((void *)a1)) + 40;
    for (;;) {
        if (v2 == v3) {
            v3 = v1;
            break;
        }
        v3 = v3 + 1;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v4 = ((char *)(v4)) + 16;
    }
    return v3 < (uint64_t)v1;
}

void class_146207db0::sub_14266d500(struct s_1400016d0_33 *a2)
{
    int32_t v1, v5;
    void *v2, *v8;
    uint64_t v3;
    struct s_142971270_0 *v4;
    int64_t v6, v7;

    v1 = this->f0x98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 24;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
        v2 = ((char *)(v2)) + 16;
    }
    v4 = (struct s_142971270_0 *)sub_144fa1860(a2->f0x9c_32);
    sub_142971270(v4, ((void *)(this->f0xa0_64)));
    v5 = this->f0x98_32 - 1;
    if (v5 <= (int32_t)v3) {
        v6 = (uint32_t)v5;
    } else {
        v7 = (uint32_t)v3;
        do {
            v8 = ((char *)(v2)) + 16;
            v7 = v7 + 1;
            sub_145302dc0(v2, ((struct s_1400016d0_33 *)(*(uint64_u *)v8)));
            *(uint64_u *)(((char *)(v2)) + 8) = *(uint64_u *)(((char *)(v2)) + 24);
            v6 = (int64_t)(int32_t)this->f0x98_32 - 1;
            v2 = v8;
        } while (v7 < v6);
    }
    this->f0x98_32 = v6;
    return;
}

void sub_14266d5a0(struct s_14266d5e0_0 *a1, struct s_140872980_1 *a2, struct s_14266d5a0_2 *a3)
{
    sub_14266d5e0(a1, a2);
    sub_145302dc0(a1, a3);
    sub_142971240(((struct s_142971240_0 *)(sub_144fa1860(a3->f0x9c_32))), a2); return;
}

void sub_14266d5e0(struct s_14266d5e0_0 *a1, void *a2)
{
    struct s_14266d5e0_32 *v1, *v2;
    uint32_t v3;
    struct s_142858260_0 *v4;

    v1 = (struct s_14266d5e0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142971270(((struct s_142971240_0 *)(sub_144fa1860(v1->f0x9c_32))), a2);
        if (a1->f0x0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_14266d5e0_32 *)a1->f0x0_64;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_1452dfd90(v2, a1);
            }
            a1->f0x0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = (struct s_142858260_0 *)sub_14266d670(v3);
        if (v4 != NULL) {
            sub_142858260(v4, a2);
        }
        a1->f0x8_32 = 0;
    }
    return;
}

void *sub_14266d670(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x830b8272)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void class_146207db0::sub_14266d6b0(uint32_t a2)
{
    if ((uint8_t)sub_14266d6f0(this, a2) != 0) {
        sub_14266d730(this, a2);
    }
    sub_14266d7e0(((struct s_14012fcd0_2 *)(((char *)((void *)this)) + 8)), ((struct s_1400016d0_33 *)(this->f0xa0_64)), a2); return;
}

int8_t sub_14266d6f0(struct s_14266d6f0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x98_32;
    if (v1 >= 1) {
        if (a1->f0x20_32 == a2) {
            return 1;
        }
        v2 = (int64_t)v1 - 1;
        v3 = 0;
        v4 = ((char *)((void *)a1)) + 48;
        for (;;) {
            if (v2 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint32_u *)v4 == a2) break;
            v4 = ((char *)(v4)) + 16;
        }
        return v3 < (uint64_t)v1;
    }
    return 0;
}

void sub_14266d730(struct s_14266d730_0 *a1, uint32_t a2)
{
    int32_t v1, v7;
    struct s_14266d730_32 *v2, *v3;
    uint64_t v4;
    int64_t v5, v8;
    struct s_142858260_0 *v6;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_14266d730_32 *)(((char *)((void *)a1)) + 24));
    v3 = v2;
    v4 = 0;
    for (;;) {
        if (v3->f0x8_32 == a2) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return;
        }
        v3 = ((struct s_14266d730_32 *)(((char *)((void *)v3)) + 16));
    }
    v5 = (uint32_t)v4;
    v6 = (struct s_142858260_0 *)sub_14266d670(*(uint32_u *)(((char *)((void *)v2)) + (v5 << 4) + 8));
    if (v6 != NULL) {
        sub_142858260(v6, ((void *)(a1->f0xa0_64)));
    }
    v7 = a1->f0x98_32 - 1;
    if (v7 <= (int32_t)v4) {
        v8 = (uint32_t)v7;
    } else {
        do {
            v5 = v5 + 1;
            sub_145302dc0(v3, ((struct s_1400016d0_33 *)(v3->f0x10_64)));
            v3->f0x8_64 = v3->f0x18_64;
            v8 = (int64_t)(int32_t)a1->f0x98_32 - 1;
            v3 = ((struct s_14266d730_32 *)(((char *)((void *)v3)) + 16));
        } while (v5 < v8);
    }
    a1->f0x98_32 = v8;
    return;
}

void sub_14266d7e0(struct s_14266d7e0_0 *a1, struct s_140872980_1 *a2, uint32_t a3)
{
    struct s_142858140_0 *v1;

    sub_14266d5e0(a1, a2);
    a1->f0x8_32 = a3;
    v1 = (struct s_142858140_0 *)sub_14266d670(a3);
    if (v1 == NULL) {
        return;
    }
    sub_142858140(v1, a2); return;
}

uint64_t sub_14266d820(uint64_t a1, uint32_t a2)
{
    struct s_14266d820_32 *v1;

    if (a1 != 0) {
        return a1;
    }
    if (a2 != 0) {
        v1 = (struct s_14266d820_32 *)sub_14266d670(a2);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)))));
        }
    }
    a1 = 0;
    return a1;
}

void class_146207db0::sub_14266d850(struct s_1400016d0_33 *a2)
{
    void *v1, *v5, *v9;
    uint8_t v2;
    bool v3;
    int32_t v4, v8;
    uint64_t v6, v7;
    struct s_1450cb0e0_0 *v10;
    struct s_142971240_0 *v11;
    uint8_t local_30[16];

    v1 = (void *)this->f0x8_64;
    v2 = v1 == NULL;
    v3 = this->f0x10_32 == 0;
    if (v1 == a2) {
        return;
    }
    if ((v2 & v3) != 0) {
        return;
    }
    v4 = this->f0x98_32;
    if (v4 == 8) {
        return;
    }
    v5 = ((char *)((void *)this)) + 24;
    if (v4 >= 1) {
        v6 = (uint64_t)(uint32_t)v4 << 4;
        v7 = 0;
        do {
            if (*(uint64_u *)(((char *)(v5)) + v7) == (uint64_t)a2) {
                return;
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    *(ptr_u *)local_30 = a2;
    sub_1450caf90(a2, local_30);
    *(uint32_u *)&local_30[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_30[12] = 0;
    }
    v8 = this->f0x98_32;
    v9 = ((char *)(v5)) + ((int64_t)v8 << 4);
    this->f0x98_32 = v8 + 1;
    if ((void *)v9 != local_30) {
        sub_145302dc0(v9, ((struct s_1400016d0_33 *)(*(uint64_u *)local_30)));
    }
    *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)&local_30[8];
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_30));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_30);
    }
    v11 = (struct s_142971240_0 *)sub_144fa1860(a2->f0x9c_32);
    sub_142971240(v11, ((struct s_1400016d0_33 *)(this->f0xa0_64)));
    return;
}

void sub_14266d980(struct s_14266d980_0 *a1)
{
    void *v1;
    int64_t v2;
    struct s_14266d980_32 *v3;
    struct s_142971270_0 *v4;
    uint32_t v5;
    struct s_142858260_0 *v6;

    if ((int32_t)a1->f0x98_32 < 1) {
        a1->f0x98_32 = 0;
        return;
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = 0;
    do {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v1)) - 8)));
        if (v3 != NULL) {
            v4 = (struct s_142971270_0 *)sub_144fa1860(v3->f0x9c_32);
            sub_142971270(v4, ((void *)(a1->f0xa0_64)));
        }
        v5 = *(uint32_u *)v1;
        if (v5 == 0) goto continue_b7;
        v6 = (struct s_142858260_0 *)sub_14266d670(v5);
        if (v6 != NULL) {
            sub_142858260(v6, ((void *)(a1->f0xa0_64)));
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
    } while (v2 < (int32_t)a1->f0x98_32);
    a1->f0x98_32 = 0;
    return;
}

int8_t sub_14266da00(struct s_14266da00_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = ~a1->f0x24_32 & a2;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return 1;
        }
        v3 = (int64_t)v1 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 52;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((~*(uint32_u *)v5 & a2) == 0) break;
            v5 = ((char *)(v5)) + 16;
        }
        return v4 < (uint64_t)v1;
    }
    return 0;
}

void sub_14266da50(uint32_t a1)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_14591efb0_0 *v5;
    struct s_14591efb0_0 *v6;
    struct s_14591efb0_0 *v7;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d54e8));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5528));
    *(uint64_u *)&g_1476d54e8 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5530));
    *(uint64_u *)&g_1476d5528 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
    *(uint64_u *)&g_1476d5530 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945388));
    *(uint64_u *)&g_14a951bc0 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14591efb0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
    *(uint64_u *)&g_14a945388 = 0;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14591efb0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4bbff0));
    *(uint64_u *)&g_14ab7f680 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14591efb0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    *(uint64_u *)&g_14a4bbff0 = 0;
    return;
}

int8_t sub_14266dba0(void)
{
    sub_145b4d5d0(2);
    return 1;
}

int8_t sub_14266dbc0(void)
{
    return *(uint16_u *)&g_149096d18 != 0;
}

void sub_14266dbd0(void *a1)
{
    void *v1;
    struct s_14266dbd0_32 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14266dbd0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 == NULL) {
        return;
    }
    sub_14266d5e0(((struct s_14012fcd0_2 *)(((char *)((void *)v2)) + 8)), ((void *)(v2->f0xa0_64)));
    sub_14266dc90(((uint64_t)(a1))); return;
}

void sub_14266dc20(struct s_14266dc20_0 *a1)
{
    uint16_t v1, v4;
    void *v2, *v6;
    uint64_t v3, v5;

    if (__builtin_expect(!!(a1->f0x30_32 == 0), 1)) {
        return;
    }
    v1 = *(uint16_u *)&g_14aaf3f70;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaf3f68;
    v3 = 8;
    v4 = v1;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v2)) + v3;
        if (*(uint64_u *)v6 == (uint64_t)a1) {
            sub_140872980(v6, 0);
            v4 = *(uint16_u *)&g_14aaf3f70;
            v2 = *(ptr_u *)&g_14aaf3f68;
        }
        v5 = v5 + 1;
        v3 = v3 + 16;
        if (v5 >= v4) break;
    }
    return;
}

void sub_14266dc90(uint64_t a1)
{
    void *v1;
    struct s_14266dc90_32 *v2;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_14266dc90_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 != NULL) {
        sub_14266d980(((struct s_140245e50_0 *)(v2)));
        if (v2->f0x8_64 == 0 && v2->f0x10_32 == 0) {
            sub_141013170(sub_144e3bfa0(((void *)(a1))), v2); return;
        }
    }
    return;
}

int32_t sub_14266dcf0(struct s_14266dcf0_0 *a1, struct s_14266dcf0_1 *a2)
{
    uint64_t rbp;
    void *v1, *v4;
    uint64_t v2, v6;
    bool v3;
    uint32_t v5;
    uint128_t local_38;

    v1 = (void *)a1->f0xa0_64;
    v2 = a2->f0x10_64;
    v3 = v2 == 0;
    if (__builtin_expect(!!(!v3 && a1->f0x8_64 != v2), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (a2->f0x28_8 != 0) {
            return rbp;
        }
        if ((uint8_t)sub_14266d4b0(((struct class_146207db0 *)(a1)), ((void *)(v2))) == 0) {
            return rbp;
        }
    }
    v4 = (void *)a2->f0x20_64;
    if (v4 != NULL) {
        if (a2->f0x28_8 != 1) {
            v5 = *(uint32_u *)v4;
            if (v3) {
                v6 = sub_14266da00(((struct s_14266da00_0 *)(a1)), v5);
            } else {
                v6 = sub_14266d3f0(((struct s_140183fc0_32 *)(a1)), v5, v2);
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 == 0) {
                return rbp;
            }
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((~a1->f0x14_32 & *(uint32_u *)v4) != 0), 0)) {
                return rbp;
            }
        }
    }
    local_38 = *(uint128_t *)a2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_38)   == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    a2->f0x18_64 = (uint64_t)v1;
    rbp = 0;
    return rbp;
}

int32_t sub_14266dda0(struct s_14266dda0_0 *a1, struct s_14266dda0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x30_32 == a2->f0x10_32) {
        local_28 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_28)   != 0) {
            a2->f0x18_64 = (uint64_t)a1;
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_14266ddf0(void *a1, uint32_t a2)
{
    struct s_14266ddf0_32 *v1;
    uint32_t v2, v3, v5, v9, v10, v12, v15, v16, v18, v21, v22, v24;
    void *v4, *v11, *v17, *v23;
    uint64_t v6, v7, v13, v19, v25;
    struct s_14266ddf0_33 *v8;
    struct s_14266ddf0_34 *v14;
    struct s_14266ddf0_35 *v20;
    uint8_t local_38[32];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a951bc0));
    *(uint128_t *)local_38 = *(uint128_t *)a1;
    *(uint32_u *)&local_38[16] = a2;
    *(uint64_u *)&local_38[24] = 0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        for (;;) {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0xffffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                v6 = sub_14266dda0(((struct s_140006000_32 *)(((char *)(v4)) + v5 * v1->f0x8_32)), ((struct s_14266dda0_1 *)(local_38)));
                if (v3 == 0 || (uint8_t)v6 == 0) break;
            } else if (v3 == 0) break;
            v3 = v3 - 1;
        }
        v7 = *(uint64_u *)&local_38[24];
        if (v7 != 0) {
            return v7;
        }
    }
    v8 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a945388));
    v9 = v8->f0xc_32;
    if (v9 != 0) {
        v10 = v9 - 1;
        for (;;) {
            v11 = (void *)v8->f0x0_64;
            v12 = v10 & 0xffffff;
            if (((v11 == NULL) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2)) & v8->f0x30_32) != 0)) == 0) {
                v13 = sub_14266dda0(((struct s_140006000_32 *)(((char *)(v11)) + v12 * v8->f0x8_32)), ((struct s_14266dda0_1 *)(local_38)));
                if (v10 == 0 || (uint8_t)v13 == 0) break;
            } else if (v10 == 0) break;
            v10 = v10 - 1;
        }
        v7 = *(uint64_u *)&local_38[24];
        if (v7 != 0) {
            return v7;
        }
    }
    v14 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14ab7f680));
    v15 = v14->f0xc_32;
    if (v15 != 0) {
        v16 = v15 - 1;
        for (;;) {
            v17 = (void *)v14->f0x0_64;
            v18 = v16 & 0xffffff;
            if (((v17 == NULL) | ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v18 << 2)) & v14->f0x30_32) != 0)) == 0) {
                v19 = sub_14266dda0(((struct s_140006000_32 *)(((char *)(v17)) + v18 * v14->f0x8_32)), ((struct s_14266dda0_1 *)(local_38)));
                if (v16 == 0 || (uint8_t)v19 == 0) break;
            } else if (v16 == 0) break;
            v16 = v16 - 1;
        }
        v7 = *(uint64_u *)&local_38[24];
        if (v7 != 0) {
            return v7;
        }
    }
    v20 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a4bbff0));
    v21 = v20->f0xc_32;
    if (v21 == 0) {
        return 0;
    }
    v22 = v21 - 1;
    for (;;) {
        v23 = (void *)v20->f0x0_64;
        v24 = v22 & 0xffffff;
        if (((v23 == NULL) | ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v24 << 2)) & v20->f0x30_32) != 0)) == 0) {
            v25 = sub_14266dda0(((struct s_140006000_32 *)(((char *)(v23)) + v24 * v20->f0x8_32)), ((struct s_14266dda0_1 *)(local_38)));
            if (v22 == 0 || (uint8_t)v25 == 0) break;
        } else if (v22 == 0) break;
        v22 = v22 - 1;
    }
    return *(uint64_u *)&local_38[24];
}

int8_t sub_14266dfc0(struct s_14266dfc0_0 *a1, struct s_14266dfc0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_28;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = ~a1->f0x8_32 & *(uint32_u *)v2;
        if (v3 != 0) {
            return 1;
        }
    }
    local_28 = *(uint128_t *)a2;
    v4 = VCALL(v1, 22)(v1, &local_28);
    if ((uint8_t)v4 == 0) {
        return 1;
    }
    a2->f0x18_64 = (uint64_t)v1;
    return 0;
}

int32_t sub_14266e010(struct s_141029680_1 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_38);
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)sub_141029680(local_38, a1, a3, (a4 & 0xffffffffffffff00) | 1);
    if (v2 != NULL) {
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, local_48);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, local_48)   != 0), 0)) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_14266e0a0(uint64_t a1)
{
    void *v1;
    struct s_14266e0a0_32 *v2;
    uint32_t v3;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_14266e0a0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1476d54fc);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_32;
    }
    return v3;
}

uint64_t sub_14266e0d0(uint64_t a1)
{
    void *v1;
    struct s_14266e0d0_32 *v2;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_14266e0d0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 == NULL) {
        return 0;
    }
    return sub_14266d820(v2->f0x8_64, v2->f0x10_32);
}

uint64_t sub_14266e110(void *a1)
{
    void *v1;
    struct s_14266e110_32 *v2;
    uint64_t v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14266e110_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x8_64;
    }
    return v3;
}

int32_t sub_14266e140(void *a1)
{
    void *v1;
    struct s_14266e140_32 *v2;
    uint32_t v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14266e140_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_32;
    }
    return v3;
}

int32_t sub_14266e170(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_14266d6f0_0 *v2;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_14266d6f0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 == NULL) {
        return 0;
    }
    return sub_14266d6f0(v2, a2);
}

void sub_14266e1b0(uint64_t a1, struct s_14266d500_1 *a2, uint8_t a3)
{
    void *v1, *v11;
    struct class_146207db0 *v2;
    struct s_14266e1b0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct class_146207db0 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 != NULL) {
        if (a3 == 0) {
            ((struct class_146207db0 *)(v2))->sub_14266d850(a2); return;
        }
        ((struct class_146207db0 *)(v2))->sub_14266d470(a2); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5528));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = ((struct class_146207db0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            ((struct class_146207db0 *)(v2))->ctor(a1);
            sub_145290d80(sub_144e3bfa0(((void *)(a1))), v2);
            if (a3 == 0) {
                ((struct class_146207db0 *)(v2))->sub_14266d850(a2); return;
            }
            ((struct class_146207db0 *)(v2))->sub_14266d470(a2); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_146207db0 *class_146207db0::ctor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146207db0_vtbl *)((void *)&g_146207db0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x24_32 = 0;
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x34_32 = 0;
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x44_32 = 0;
    }
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x54_32 = 0;
    }
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x64_32 = 0;
    }
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x74_32 = 0;
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x84_32 = 0;
    }
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x94_32 = 0;
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = a2;
    return this;
}

struct class_146207db0 *class_146207db0::vf0(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_14266e530_32 *v10;
    int32_t v11, v13, v14, v15, v17;
    uint64_t v12, v16, v18;
    bool v19;

    this->vt = ((struct class_146207db0_vtbl *)((void *)&g_146207db0));
    this->f0x98_32 = 0;
    v1 = (struct s_1450cb0e0_0 *)this->f0x88_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 136);
    }
    this->f0x88_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 104);
    }
    this->f0x68_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 88);
    }
    this->f0x58_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5528));
    v11 = ((uint64_t)this - v10->f0x0_64) / v10->f0x8_32;
    v12 = v10->f0x20_64;
    v13 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7fe0000) | v11) + 0x20000;
    v14 = (v13 & 0x7fe0000) != 0 ? v13 : (v11 & 0x1ffff) | 0x20000;
    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    v17 = v14 & 0x7fe0000;
    v16 = v14 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v12 & 0x1ffff) | v17;
        v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v16) + 0x100000000);
        v19 = v12 == v18;
        if (v12 != v18) {
            v12 = v19 ? v12 : v18;
        } else {
            break;
        }
    }
    if (v10->f0x18_64 != 0) {
        sub_140189080(v10, this);
    }
    return this;
}

int32_t class_146207db0__vf1(void)
{
    return *(uint32_u *)&g_147bba034;
}

void sub_14266e720(uint64_t a1, uint32_t a2)
{
    void *v1, *v11;
    struct class_146207db0 *v2;
    struct s_14266e720_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct class_146207db0 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 != NULL) {
        ((struct class_146207db0 *)(v2))->sub_14266d6b0(a2); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5528));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = ((struct class_146207db0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            ((struct class_146207db0 *)(v2))->ctor(a1);
            sub_145290d80(sub_144e3bfa0(((void *)(a1))), v2);
            ((struct class_146207db0 *)(v2))->sub_14266d6b0(a2); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_14266e7f0(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_14266e7f0_32 *v2;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_14266e7f0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147bba034);
    if (v2 == NULL) {
        return;
    }
    sub_14266d730(v2, a2);
    if (v2->f0x98_32 == 0 && v2->f0x8_64 == 0 && v2->f0x10_32 == 0) {
        sub_141013170(sub_144e3bfa0(((void *)(a1))), v2); return;
    }
    return;
}

int8_t sub_14266e860(struct s_14266e860_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = a1->f0x30_32 != a2;
    if (!v1) {
        *(ptr_u *)&g_1476d5570 = a1;
    }
    return v1;
}

void *sub_14266e880(uint32_t a1)
{
    struct s_14266e880_32 *v1;
    uint32_t v2, v3, v4, v6, v10, v11, v12, v14, v17, v18, v19, v21, v24, v25, v26, v28;
    void *v5, *v8, *v13, *v20, *v27;
    uint64_t v7, v15, v22, v29;
    struct s_14266e880_33 *v9;
    struct s_14266e880_34 *v16;
    struct s_14266e880_35 *v23;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a951bc0));
    *(uint64_u *)&g_1476d5570 = 0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (__builtin_expect(!!(((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
                v7 = sub_14266e860(((struct s_140052c00_37 *)(((char *)(v5)) + v6 * v1->f0x8_32)), a1);
                if (v3 == 1 || (uint8_t)v7 == 0) break;
                v3 = v4;
            } else {
                if (v3 == 1) break;
                v3 = v4;
            }
        }
        v8 = *(ptr_u *)&g_1476d5570;
        if (v8 != NULL) {
            return v8;
        }
    }
    v9 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a945388));
    v10 = v9->f0xc_32;
    if (v10 != 0) {
        v11 = v10;
        for (;;) {
            v12 = v11 - 1;
            v13 = (void *)v9->f0x0_64;
            v14 = v12 & 0xffffff;
            if (__builtin_expect(!!(((v13 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v14 << 2)) & v9->f0x30_32) != 0)) == 0), 0)) {
                v15 = sub_14266e860(((struct s_140052c00_37 *)(((char *)(v13)) + v14 * v9->f0x8_32)), a1);
                if (v11 == 1 || (uint8_t)v15 == 0) break;
                v11 = v12;
            } else {
                if (v11 == 1) break;
                v11 = v12;
            }
        }
        v8 = *(ptr_u *)&g_1476d5570;
        if (v8 != NULL) {
            return v8;
        }
    }
    v16 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14ab7f680));
    v17 = v16->f0xc_32;
    if (v17 != 0) {
        v18 = v17;
        for (;;) {
            v19 = v18 - 1;
            v20 = (void *)v16->f0x0_64;
            v21 = v19 & 0xffffff;
            if (__builtin_expect(!!(((v20 == NULL) | ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v21 << 2)) & v16->f0x30_32) != 0)) == 0), 0)) {
                v22 = sub_14266e860(((struct s_140052c00_37 *)(((char *)(v20)) + v21 * v16->f0x8_32)), a1);
                if (v18 == 1 || (uint8_t)v22 == 0) break;
                v18 = v19;
            } else {
                if (v18 == 1) break;
                v18 = v19;
            }
        }
        v8 = *(ptr_u *)&g_1476d5570;
        if (v8 != NULL) {
            return v8;
        }
    }
    v23 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a4bbff0));
    v24 = v23->f0xc_32;
    if (v24 == 0) {
        return NULL;
    }
    v25 = v24;
    for (;;) {
        v26 = v25 - 1;
        v27 = (void *)v23->f0x0_64;
        v28 = v26 & 0xffffff;
        if (__builtin_expect(!!(((v27 == NULL) | ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v28 << 2)) & v23->f0x30_32) != 0)) == 0), 0)) {
            v29 = sub_14266e860(((struct s_140052c00_37 *)(((char *)(v27)) + v28 * v23->f0x8_32)), a1);
            if (v25 == 1 || (uint8_t)v29 == 0) break;
            v25 = v26;
        } else {
            if (v25 == 1) break;
            v25 = v26;
        }
    }
    return *(ptr_u *)&g_1476d5570;
}

void sub_14266ea20(uint32_t a1, struct s_14266ea20_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14266dc20(a2);
    a2->f0x30_32 = a1;
    sub_14266ea60(a2); return;
}

void sub_14266ea60(struct s_14266ea60_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14aaf3f70;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaf3f68;
    v3 = 8;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = ((char *)(v2)) + v3;
        if (*(uint32_u *)(((char *)(v6)) - 8) == a1->f0x30_32) {
            sub_140872980(v6, a1);
            v5 = *(uint16_u *)&g_14aaf3f70;
            v2 = *(ptr_u *)&g_14aaf3f68;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
        if (v4 >= v5) break;
    }
    return;
}
