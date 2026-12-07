#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf0f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/stats/stats_14034d810.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"
#include "americas/src/sub_story/game/task/ai_140ee1a20.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/scene/scene_141555780.h"
#include "americas/src/sub_story/game/scene/scene_141d987d0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143efdad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145c3ea20.h"

uint64_t sub_143cf0f00(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146c30998)));
}

void sub_143cf0f10(void)
{
    ((struct class_1465608e0 *)((struct class_1465608e0 *)&g_1492e0fb8))->dtor(); return;
}

void sub_143cf0f20(void)
{
    sub_14019a120(((struct s_14019a120_0 *)(&g_1492e10a0))); return;
}

void sub_143cf0f30(void)
{
    sub_14019a120(((struct s_14019a120_0 *)(&g_1492e10b0))); return;
}

void sub_143cf0f40(void)
{
    sub_14019a120(((struct s_14019a120_0 *)(&g_1492e10c0))); return;
}

void sub_143cf0f50(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492e11b8));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_1492e11b8);
    }
    *(uint64_u *)&g_1492e11b8 = 0;
    return;
}

void sub_143cf0f80(void)
{
    ((struct class_146559a90 *)((struct class_146559a90 *)&g_1492e1238))->dtor(); return;
}

struct class_146546770 *sub_143cf0f90(uint64_t a1, uint64_t a2)
{
    struct class_146546770 *v1;

    v1 = (struct class_146546770 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465467e0 *)((struct class_1465467e0 *)v1))->ctor(a2);
        v1->vt = ((struct class_146546770_vtbl *)((void *)&g_146546770));
    }
    return v1;
}

void sub_143cf0fd0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492e1334 = 0;
    v1 = *(uint64_u *)&g_1492e1338;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1492e1340)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492e1330 = 8;
    *(uint64_u *)&g_1492e1338 = 0;
    return;
}

void sub_143cf1020(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492e1620))->dtor(); return;
}

int8_t sub_143cf1030(void)
{
    uint64_t v1;
    uint8_t local_c[4];

    do {
        v1 = sub_143cf1060(local_c);
    } while ((uint8_t)v1 != 0);
    *(uint64_u *)&g_1492e1708 = 0;
    return v1;
}

int8_t sub_143cf1060(void *a1)
{
    uint64_t rdx;
    uint16_t v1, v2, v5, v11, v14, v16, v17;
    uint32_t v3, v6, v12, v18, v20;
    void *v4, *v13, *v15, *v19;
    uint64_t v7, v8, v9, v21, v22, v23;
    bool v10, v24;

    v1 = *(uint16_u *)&g_1492e171a;
    if (v1 != 0xffff) {
        *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_1492e1708 + v1 * *(uint32_u *)&g_1492e1714);
        v2 = *(uint16_u *)&g_1492e171a;
        v3 = *(uint32_u *)&g_1492e1714;
        v4 = *(ptr_u *)&g_1492e1708;
        v5 = *(uint16_u *)(*(uint64_u *)&g_1492e1720 + ((uint64_t)v2 << 1));
        v6 = v2 * v3;
        v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
        v8 = *(uint64_u *)&g_1492e1700;
        for (;;) {
            *(uint16_u *)(((char *)(v4)) + v6) = (uint16_t)(v8 >> 32);
            v9 = atomic_cas64((uint64_t)&g_1492e1700, v8, (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (v10) {
                *(uint16_u *)&g_1492e171a = v5;
                return 1;
            }
        }
    }
    v11 = atomic_xchg16((uint64_t)&g_1492e1718, 0xffff);
    v12 = (rdx & 0xffffffffffff0000) | v11;
    if (v11 != 0xffff) {
        v13 = *(ptr_u *)&g_1492e1720;
        v14 = 0xffff;
        for (;;) {
            v15 = ((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 1);
            *(uint16_u *)v15 = v14;
            v16 = *(uint16_u *)v15;
            if (v16 != 0xffff) {
                v14 = v12;
                v12 = v16;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1492e171a = v12;
        *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_1492e1708 + (uint16_t)v12 * *(uint32_u *)&g_1492e1714);
        v17 = *(uint16_u *)&g_1492e171a;
        v18 = *(uint32_u *)&g_1492e1714;
        v19 = *(ptr_u *)&g_1492e1708;
        v5 = *(uint16_u *)(*(uint64_u *)&g_1492e1720 + ((uint64_t)v17 << 1));
        v20 = v17 * v18;
        v21 = (uint64_t)(uint16_t)(v20 / v18) << 32;
        v22 = *(uint64_u *)&g_1492e1700;
        for (;;) {
            *(uint16_u *)(((char *)(v19)) + v20) = (uint16_t)(v22 >> 32);
            v23 = atomic_cas64((uint64_t)&g_1492e1700, v22, (uint32_t)(v22 + 1) | v21 | ((v22 & 0xffff000000000000) + 0x1000000000000));
            v24 = v22 == v23;
            v8 = v24 ? v22 : v23;
            if (v22 == v23) {
                *(uint16_u *)&g_1492e171a = v5;
                return 1;
            }
            v22 = v8;
        }
    }
    return 0;
}

void sub_143cf11f0(uint64_t a1, struct class_1465459e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465459e0 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_143cf1200(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c30ff0));
}

void sub_143cf1210(uint64_t a1, struct s_143cf1210_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    struct s_143cf1210_32 *v4, *v6;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143cf1210_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            do {
                v5 = v4->f0x10_64;
                v6 = (struct s_143cf1210_32 *)v4->f0x18_64;
                v4->f0xc_32 = 0;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v6;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a2->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_143cf1290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c30f00));
}

struct class_14659e650 *sub_143cf12a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c30e38));
}

struct s_143cf12f0_0 *sub_143cf12b0(void)
{
    struct s_143cf12f0_0 *v1;

    v1 = (struct s_143cf12f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_143cf12f0(v1);
    }
    return v1;
}

void sub_143cf12e0(uint64_t a1, struct s_143cf12f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143cf12f0(a2); return;
}

struct s_143cf12f0_0 *sub_143cf12f0(struct s_143cf12f0_0 *a1)
{
    sub_1407cc710(a1);
    sub_1407cc710(((char *)((void *)a1)) + 8);
    a1->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    return a1;
}

struct class_14659e650 *sub_143cf1320(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c30d38));
}

struct class_1465467e0 *class_1465467e0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465467e0_vtbl *)((void *)&g_1465467e0));
    this->f0x8_64 = a2;
    return this;
}

uint64_t sub_143cf1350(struct s_143cf1350_0 *a1, void *a2)
{
    struct s_143cf1350_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_143cf1350_33 *v14, *v15;
    struct s_143cf1350_34 *v20;
    struct s_143cf1350_35 *v24;

    v1 = (struct s_143cf1350_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_143cf1350_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_143cf1350_33 *)v14->f0x18_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x18_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_143cf1350_34 *)sub_144f97130(32);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        *(uint128_u *)(((char *)((void *)v20)) + 8) = 0;
        v20->f0x18_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_143cf1350_32 *)a1->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_143cf1350_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_143cf1350_35 *)v24->f0x18_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 8;
    }
    return v23;
}

uint64_t class_1465467e0::vf5()
{
    uint64_t rax;
    struct s_143cf1500_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8, v10;
    struct s_143cf1500_33 *v9, *v11;

    v1 = (struct s_143cf1500_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_143cf1500_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b7;
        do {
            v10 = v9->f0x10_64;
            v11 = (struct s_143cf1500_33 *)v9->f0x18_64;
            v9->f0xc_32 = 0;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
            v7 = v7 - 1;
            v9 = v11;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b7:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t class_146546770::vf6(void *a2)
{
    struct s_143cf15a0_32 *v1;
    int32_t v2, v3;
    void *v4;
    struct s_143cf15a0_33 *v5, *v6, *v7;
    uint64_t v8;

    v1 = (struct s_143cf15a0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_143cf15a0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_143cf15a0_33 *)v6->f0x18_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_143cf15a0_33 *)v5->f0x18_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 24;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x18_64;
    v8 = v5->f0x10_64;
    v5->f0xc_32 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

uint64_t sub_143cf1630(uint32_t a1)
{
    return sub_140f3f510(a1);
}

struct class_146546140 *sub_143cf1640(void)
{
    struct class_146546140 *v1;

    v1 = (struct class_146546140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465608e0 *)((struct class_1465608e0 *)v1))->ctor();
        v1->vt = ((struct class_146546140_vtbl *)((void *)&g_146546140));
    }
    return v1;
}

void sub_143cf1680(uint64_t a1, struct class_146546140 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465608e0 *)((struct class_1465608e0 *)a2))->ctor();
        a2->vt = ((struct class_146546140_vtbl *)((void *)&g_146546140));
    }
    return;
}
