#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141df02d0.h"
#include "americas/src/sub_story/game/network/network_141df0420.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465389f0 *sub_143c59490(uint64_t a1, uint64_t a2)
{
    struct class_1465389f0 *v1;

    v1 = (struct class_1465389f0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146538a60 *)((struct class_146538a60 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465389f0_vtbl *)((void *)&g_1465389f0));
    }
    return v1;
}

void sub_143c594d0(void)
{
    *(uint64_u *)&g_1492d85e8 = 625;
    return;
}

void sub_143c594e0(void)
{
    *(uint64_u *)&g_1492d9978 = 600;
    return;
}

void sub_143c594f0(void)
{
    *(uint64_u *)&g_1492dac40 = 600;
    return;
}

void sub_143c59500(void)
{
    *(uint64_u *)&g_1492daea0 = 25;
    return;
}

void sub_143c59510(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1492daffa != 0) {
        v1 = *(uint64_u *)&g_1492daff0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143c59530(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492db000))->dtor(); return;
}

void sub_143c59540(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_1492db018)));
    v1 = *(uint64_u *)&g_1492db020;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492db020 = 0;
    return;
}

uint64_t sub_143c59580(void)
{
    *(ptr_u *)&g_1492db028 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_1492db028)))));
}

void sub_143c59610(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02df20))->dtor(); return;
}

void sub_143c59620(void)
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
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db1c8));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_1492db1c8);
    }
    *(uint64_u *)&g_1492db1c8 = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db1c0));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &g_1492db1c0);
    }
    *(uint64_u *)&g_1492db1c0 = 0;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db1b8));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &g_1492db1b8);
    }
    *(uint64_u *)&g_1492db1b8 = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db1b0));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &g_1492db1b0);
    }
    *(uint64_u *)&g_1492db1b0 = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db1a8));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &g_1492db1a8);
    }
    *(uint64_u *)&g_1492db1a8 = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db1a0));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &g_1492db1a0);
    }
    *(uint64_u *)&g_1492db1a0 = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db198));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &g_1492db198);
    }
    *(uint64_u *)&g_1492db198 = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db190));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &g_1492db190);
    }
    *(uint64_u *)&g_1492db190 = 0;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db188));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &g_1492db188);
    }
    *(uint64_u *)&g_1492db188 = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db180));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &g_1492db180);
    }
    *(uint64_u *)&g_1492db180 = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db178));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &g_1492db178);
    }
    *(uint64_u *)&g_1492db178 = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db170));
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &g_1492db170);
    }
    *(uint64_u *)&g_1492db170 = 0;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db168));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &g_1492db168);
    }
    *(uint64_u *)&g_1492db168 = 0;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db160));
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &g_1492db160);
    }
    *(uint64_u *)&g_1492db160 = 0;
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db158));
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &g_1492db158);
    }
    *(uint64_u *)&g_1492db158 = 0;
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1492db150));
    if (v16 != NULL) {
        sub_1450cb0e0(v16, &g_1492db150);
    }
    *(uint64_u *)&g_1492db150 = 0;
    return;
}

void sub_143c59860(uint64_t a1, struct s_143c59870_0 *a2)
{
    sub_143c59870(a2); return;
}

void sub_143c59870(struct s_143c59870_0 *a1)
{
    uint64_t v1;
    struct s_143c59870_0 *v2;
    uint32_t v3;
    struct s_143c59900_0 *v4;
    int32_t v5;

    if (a1->f0x10_16 == 0) {
        if (a1->f0x12_16 != 0) {
            v1 = a1->f0x8_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = a1;
    v3 = 0;
    do {
        v4 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8)));
        if (v4 != NULL) {
            sub_143c59900(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
        }
        v5 = v3 + 1;
        if (v5 < v2->f0x10_16) {
            v3 = v5;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143c59900(struct s_143c59900_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_143c59970_0 *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_1412d9470_36 *)(*(ptr_u *)(a1->f0x8_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_143c59970(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            v4 = a1->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143c59970(struct s_143c59970_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x10_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 12);
            v4 = a1->f0x18_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143c599d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c29048));
}

void sub_143c599e0(uint64_t a1, struct s_143c59900_0 *a2)
{
    sub_143c59900(a2); return;
}

struct class_14659e650 *sub_143c599f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c28f28));
}

void sub_143c59a00(uint64_t a1, struct s_143c59970_0 *a2)
{
    sub_143c59970(a2); return;
}

struct class_14659e650 *sub_143c59a10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c28dd8));
}

struct class_14659e650 *sub_143c59a20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c28d18));
}

struct class_14659e650 *sub_143c59a30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c28be0));
}

struct class_146538850 *sub_143c59a40(void)
{
    struct class_146538850 *v1;

    v1 = (struct class_146538850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146538850 *)(v1))->ctor();
    }
    return v1;
}

void sub_143c59a70(uint64_t a1, struct class_146538850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146538850 *)(a2))->ctor(); return;
}

void sub_143c59a80(uint64_t a1, struct class_146538820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146538820 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_143c59a90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c28720));
}

void sub_143c59aa0(uint64_t a1, struct s_143c59aa0_1 *a2)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7, v11, v12;
    struct s_143c59aa0_32 *v4, *v5;
    struct s_143c59aa0_33 *v9, *v10;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143c59aa0_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b13;
            do {
                v5 = (struct s_143c59aa0_32 *)v4->f0x28_64;
                v6 = v4->f0x18_32;
                if (v6 != 0) {
                    v7 = 0;
                    v8 = v6;
                    do {
                        v9 = ((struct s_143c59aa0_33 *)(*(ptr_u *)(v4->f0x10_64 + (v7 << 3))));
                        if (v9 == NULL) goto continue_b8;
                        do {
                            v10 = (struct s_143c59aa0_33 *)v9->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                            v9 = v10;
                        } while (v9 != NULL);
                        v8 = v4->f0x18_32;
                    continue_b8:
                        v7 = v7 + 1;
                    } while (v7 < v8);
                }
                v11 = v4->f0x10_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b13:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v12 = a2->f0x0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_143c59b60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c28630));
}

struct s_143c59bb0_0 *sub_143c59b70(void)
{
    struct s_143c59bb0_0 *v1;

    v1 = (struct s_143c59bb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_143c59bb0(v1);
    }
    return v1;
}

void sub_143c59ba0(uint64_t a1, struct s_143c59bb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143c59bb0(a2); return;
}

struct s_143c59bb0_0 *sub_143c59bb0(struct s_143c59bb0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x1f_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_32 = 0;
    return a1;
}

struct class_146538a60 *class_146538a60::ctor(uint64_t a2)
{
    this->vt = ((struct class_146538a60_vtbl *)((void *)&g_146538a60));
    this->f0x8_64 = a2;
    return this;
}
