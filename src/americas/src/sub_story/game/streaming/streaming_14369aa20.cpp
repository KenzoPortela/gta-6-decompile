#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bba0.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/stats/stats_141ab4a40.h"
#include "americas/src/sub_story/game/system/system_141fa3e70.h"
#include "americas/src/sub_story/game/system/system_141fa42b0.h"
#include "americas/src/sub_story/game/task/ai_142705fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

struct class_1464eb270 *sub_14369aa20(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct s_14369aa20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464eb270 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1464eb270 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464eb270 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1464eb800 *sub_14369aac0(uint64_t a1, uint64_t a2, struct s_145072400_1 *a3)
{
    struct s_14369aac0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464eb800 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1464eb800 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464eb800 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_14648d780__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x6fb75677);
}

void *class_14648d780__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6fb75677;
    return a2;
}

uint64_t class_14648d780::vf8()
{
    return sub_14369ac70(this->f0xa0_32);
}

void class_1464eb800__vf12(uint64_t a1, struct s_14369aba0_1 *a2)
{
    struct s_1414029f0_0 *v1;
    struct s_1414029f0_2 *v2;

    v1 = (struct s_1414029f0_0 *)sub_144f200a0(a2->f0x58_32);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    sub_1414029f0(v1, 104, v2); return;
}

void sub_14369abe0(struct s_14369abe0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_146253ae0 *)((struct class_146253ae0 *)local_d0))->ctor(a1->f0x0_64, a1->f0x8_8, a1->f0x10_64);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_14369ac30(void *a1, void *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        *(ptr_u *)a1 = v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, a1);
        }
        *(uint128_u *)(((char *)(a1)) + 8) = *(uint128_u *)(((char *)(a2)) + 8);
    }
    return;
}

uint64_t sub_14369ac70(uint32_t a1)
{
    sub_145373ee0(&g_148efdb70, ((void *)("(0x%08x)")), a1);
    return (uint64_t)&g_148efdb70;
}

int32_t sub_14369aca0(void *a1)
{
    return sub_140bd3130(((uint64_t)a1 & 0xffffffffffff0000) | 79, *(uint32_u *)a1);
}

void sub_14369acb0(struct s_14369acb0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11, v12;
    uint64_t v2, v14;
    struct s_14369acb0_32 *v3;
    void *v6, *v13;
    struct s_14369acb0_33 *v7;
    struct s_14369acb0_34 *v9;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14369acb0_33 *)sub_14179bba0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        v8 = a1->f0x158_32;
        if (v8 == 0x1ffff) {
            return;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if (__builtin_expect(!!((v8 ^ v11) <= 0x1ffff && (v12 = v9->f0x30_32, (v11 & v12) == v12)), 0)) {
            v13 = (void *)v9->f0x0_64;
            if (v13 != NULL) {
                v14 = (uint64_t)v13 + v10 * v9->f0x8_32 + 9;
                if (*(uint8_t *)v14 == 1) {
                    *(uint8_t *)v14 = 0;
                }
            }
        }
        a1->f0x158_32 = 0x1ffff;
    } else {
        v7->f0x20_32 = 0;
    }
    return;
}

void sub_14369adc0(struct s_14369adc0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11, v12;
    uint64_t v2, v7, v14;
    struct s_14369adc0_32 *v3;
    void *v6, *v13;
    struct s_14369adc0_33 *v9;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((uint64_t)(sub_14179bba0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156))));
    if (v7 != 0) {
        sub_1403c9020(((struct s_140008d40_0 *)(v7 + 40))); return;
    }
    v8 = a1->f0x158_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if (__builtin_expect(!!((v8 ^ v11) <= 0x1ffff && (v12 = v9->f0x30_32, (v11 & v12) == v12)), 0)) {
        v13 = (void *)v9->f0x0_64;
        if (v13 != NULL) {
            v14 = (uint64_t)v13 + v10 * v9->f0x8_32 + 9;
            if (*(uint8_t *)v14 == 1) {
                *(uint8_t *)v14 = 0;
            }
        }
    }
    a1->f0x158_32 = 0x1ffff;
    return;
}

struct s_14369aed0_0 *sub_14369aed0(struct s_14369aed0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x30_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    return a1;
}

void sub_14369aef0(struct s_14369aef0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7;
    uint8_t v3, v4;
    struct class_1462b03e0 *v8;
    uint128_t local_118;
    uint8_t local_108[240];

    v2 = a1->f0x40_32;
    v1 = a1->f0x2c_32;
    v4 = a1->f0x30_8;
    v3 = a1->f0x31_8;
    v6 = a1->f0x24_32;
    v5 = a1->f0x28_32;
    v7 = a1->f0x20_32;
    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_14624bdc0 *)((struct class_14624bdc0 *)local_108))->ctor(((struct s_14003d350_38 *)(a1->f0x0_64)), &local_118, v7, v6, v5, v1, v4, v3, v2);
    v8 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v8->vt->vf1(v8, local_108, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    return;
}

int32_t sub_14369af80(void *a1)
{
    return sub_140bd3130(((uint64_t)a1 & 0xffffffffffff0000) | 75, *(uint32_u *)a1);
}

struct class_1464ec6d0 *sub_14369af90(void)
{
    struct class_1464ec6d0 *v1;

    v1 = (struct class_1464ec6d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1464ec6d0_vtbl *)((void *)&g_1464ec6d0));
    }
    return v1;
}

void sub_14369afd0(uint64_t a1, struct class_1464ec6d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1464ec6d0_vtbl *)((void *)&g_1464ec6d0));
    }
    return;
}

int8_t class_1464ec6d0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x4d8e7859);
}

void *class_1464ec6d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4d8e7859;
    return a2;
}

int8_t class_1464ec6d0::vf4()
{
    uint8_t v1;
    struct s_14369b020_32 *v2;

    if ((uint8_t)sub_1417cb960(this) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14369b020_32 *)this->f0x10_64;
        v1 = v2->f0x78_32 == 1;
    }
    return v1;
}

struct class_14659e650 *class_1464ec6d0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b84d38));
}

struct class_1464ec670 *sub_14369b060(void)
{
    struct class_1464ec670 *v1;

    v1 = (struct class_1464ec670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1464ec670_vtbl *)((void *)&g_1464ec670));
    }
    return v1;
}

void sub_14369b0a0(uint64_t a1, struct class_1464ec670 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1464ec670_vtbl *)((void *)&g_1464ec670));
    }
    return;
}

int8_t class_1464ec670__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x4a974a2b);
}

void *class_1464ec670__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4a974a2b;
    return a2;
}

int32_t class_1464ec670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401af390_1 *v1;
    struct s_1401af390_0 *v2;
    struct s_14369b0f0_32 *v3;
    uint8_t v4;

    v1 = (struct s_1401af390_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401af390_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_14369b0f0_32 *)sub_14369b1d0(((struct s_14369b1d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x1a_8 != 1) {
        if (this->f0x18_8 == 1) {
            if ((uint32_t)sub_1401b0df0(v2, v1, 0) != 1) {
                return 0;
            }
            if ((uint32_t)sub_1401af390(v2, v1, 0) != 1) {
                return 0;
            }
            a2 = NULL;
        }
        if (this->f0x19_8 == 1) {
            if ((uint32_t)sub_1401b0a70(v2, v1, 0) != 1) {
                return 0;
            }
            a2 = NULL;
        }
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    v4 = v3->f0x180_64;
    if ((v4 & 2) == 0 || this->f0x18_8 == 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | (((v4 & 4) == 0) | (this->f0x19_8 ^ 1));
    }
    return 0;
}

struct class_14659e650 *class_1464ec670__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b84d08));
}

void *sub_14369b1d0(struct s_14369b1d0_0 *a1, struct s_145224ba0_1 *a2)
{
    void *v1, *v7;
    uint64_t v2, v8;
    uint32_t v3, v6;
    struct s_14369b1d0_33 *v4;
    struct s_14369b1d0_32 *v5;
    uint8_t local_68[72];

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
    v2 = sub_140b62870(((struct s_1401013c0_1 *)(local_68)));
    v3 = a1->f0x1a18_32;
    if (v3 == 0) {
        v4 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v4;
    }
    v5 = ((struct s_14369b1d0_32 *)(*(ptr_u *)(a1->f0x1a10_64 + ((uint64_t)((uint32_t)v2 % v3) << 3))));
    if (v5 == NULL) {
        v4 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v4;
    }
    while ((uint32_t)v2 != v5->f0x0_32) {
        v5 = (struct s_14369b1d0_32 *)v5->f0x38_64;
        if (v5 == NULL) {
            v4 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v4;
        }
    }
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        v4 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v4;
    }
    v7 = (void *)v5->f0x10_64;
    v8 = 0;
    do {
        v4 = ((struct s_1401aded0_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
        if (v4 != NULL && v4->f0xa0_32 == 0x40d33625) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v4;
        }
        v8 = v8 + 1;
    } while (v6 != v8);
    v4 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v4;
}

void sub_14369b280(uint64_t a1, struct class_1464ec610 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1464ec610_vtbl *)((void *)&g_1464ec610));
        a2->f0x10_32 = 0;
    }
    return;
}

int8_t class_1464ec610__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xe7493859);
}

void *class_1464ec610__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe7493859;
    return a2;
}

int8_t class_1464ec610::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_14369b2d0_32 *v2;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14369b2d0_32 *)sub_140d23170(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), this->f0x10_32, ((void *)(v1)));
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, 0xed54a967);
        if ((uint8_t)v3 != 0 && (v2->f0xbec_8 & 4) != 0) {
            if (v2->f0x78_32 != 1) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_1464ec5b0 *sub_14369b330(void)
{
    struct class_1464ec5b0 *v1;

    v1 = (struct class_1464ec5b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1464ec5b0_vtbl *)((void *)&g_1464ec5b0));
    }
    return v1;
}

void sub_14369b370(uint64_t a1, struct class_1464ec5b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1464ec5b0_vtbl *)((void *)&g_1464ec5b0));
    }
    return;
}

int8_t class_1464ec5b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xc30b317b);
}

void *class_1464ec5b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc30b317b;
    return a2;
}

struct class_14659e650 *class_1464ec5b0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b84b60));
}

struct class_1464eb270 *class_1464eb270::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xd92081a2, a2, a3);
    this->vt = ((struct class_1464eb270_vtbl *)((void *)&g_1464eb270));
    return this;
}
