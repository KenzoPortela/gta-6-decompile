#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_145098280.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525bb80.h"
#include "americas/src/sub_story/game/physics/physics_14525bbe0.h"
#include "americas/src/sub_story/game/physics/physics_14525bc80.h"
#include "americas/src/sub_story/game/physics/physics_14525bd60.h"
#include "americas/src/sub_story/game/physics/physics_14525c1f0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14079e990(void)
{
    sub_14079e9b0(0);
    return 1;
}

void sub_14079e9b0(uint8_t a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    sub_1450cd760();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_14525bd60(*(uint64_u *)v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cdf00(*(uint64_u *)v2);
    sub_14079f1a0(a1);
    sub_1450cdcb0();
    sub_1450cc930();
    sub_1450ccb10();
    sub_1450cc660();
    sub_1450cfe60(1);
    sub_14525bbe0();
    sub_14525bb80(*(uint64_u *)&g_14a02cf00);
    sub_1450ccd40();
    sub_140206a40();
    sub_1453c8f20();
    local_28 = 0;
    sub_14525c1f0(&local_28);
    sub_14525bb30();
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d422d8 + 40));
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)&g_148d422b8 + 40), *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40));
    sub_1450cc3c0(1);
    sub_145098230();
    sub_145098200();
    sub_1450ccb70();
    sub_140206ea0(1);
    sub_1450982b0();
    sub_1453c8610();
    sub_145098280();
    sub_1450d1dd0();
    sub_1450d7cd0();
    sub_1451a5ad0();
    sub_1450cd9c0();
    sub_1453c8610();
    sub_1450cc520();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cd6d0(*(uint64_u *)v2);
    sub_14525bc80();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_14079ed20(*(uint64_u *)v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cc360(*(uint64_u *)v2);
    sub_1450ce3f0();
    sub_14079eee0();
    sub_1450cc430();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    sub_1450d05f0(3);
    sub_1450ccc50();
    sub_1450ccca0();
    sub_1450cccf0();
    sub_1450ce210();
    sub_140206440(0);
    sub_14079ec70();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14041cd20(*(uint64_u *)v2);
    sub_1450cd150(); return;
}

void sub_14079ec70(void)
{
    uint16_t v1, v2, v3;
    uint64_t v4;
    struct s_140004430_0 *v5;

    v1 = *(uint16_u *)&g_148d3bc42;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint16_u *)&g_148d3bc42;
        if (v2 == 0) {
            return;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = (uint32_t)v3 >> 2;
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_144d9dcc0(v5, v3, *(uint64_u *)&g_148d3bbf8, 260, 0, 42);
    sub_144d9dcb0(v5, v3, 0);
    *(uint16_u *)((void *)v5 + (v4 << 1) + 0x6200) = 0;
    return;
}

void sub_14079ed20(struct s_14079ed20_0 *a1)
{
    struct s_14079ed20_32 *v1, *v2, *v4, *v9, *v11, *v21, *v23;
    uint16_t v3, v10, v16, v22;
    uint64_t v5, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26;
    struct s_14079ed20_33 *v6, *v15, *v17;

    v1 = *(ptr_u *)&g_148406220;
    v2 = *(ptr_u *)&g_148406210;
    v3 = *(uint16_u *)&g_148406204;
    v4 = v1 == NULL ? v2 : v1;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_64;
    }
    v6 = *(ptr_u *)&g_14a92da38;
    if (v3 != 0) {
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)a1 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v5) {
            *(uint64_u *)v8 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(a1, v3, 0);
            *(uint16_u *)((void *)a1 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = *(ptr_u *)&g_148406228;
    v10 = *(uint16_u *)&g_148406206;
    v11 = v9 == NULL ? v2 : v9;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0;
    } else {
        v12 = v11->f0x28_64;
    }
    if (v10 != 0) {
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)a1 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(a1, v10, 0);
            *(uint16_u *)((void *)a1 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(ptr_u *)&g_148406230;
    v16 = *(uint16_u *)&g_148406208;
    v17 = v15 != NULL ? v15 : v6;
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v18 = 0;
    } else {
        v18 = v17->f0x28_64;
    }
    if (v16 != 0) {
        v19 = (uint32_t)v16 >> 2;
        v20 = (uint64_t)a1 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v18) {
            *(uint64_u *)v20 = v18;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(a1, v16, 0);
            *(uint16_u *)((void *)a1 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(ptr_u *)&g_148406238;
    v22 = *(uint16_u *)&g_14840620a;
    v23 = v21 != NULL ? v21 : v2;
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        v24 = 0;
    } else {
        v24 = v23->f0x28_64;
    }
    if (v22 != 0) {
        v25 = (uint32_t)v22 >> 2;
        v26 = (uint64_t)a1 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v24) {
            *(uint64_u *)v26 = v24;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(a1, v22, 0);
            *(uint16_u *)((void *)a1 + (v25 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_14079eee0(void)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v4, v7, v8, v9, v12, v14, v15, v16, v19, v22, v23, v24, v27, v29, v30;
    struct s_14079eee0_35 *v3, *v13;
    uint16_t v5, v11, v20, v26;
    struct s_14079eee0_36 *v6;
    struct s_14079eee0_38 *v10;
    struct s_14079eee0_40 *v17, *v28;
    struct s_144e6cf90_0 *v18;
    struct s_14079eee0_42 *v21;
    struct s_14079eee0_44 *v25;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_148406370;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = sub_144e6cf90(v1);
    v5 = *(uint16_u *)&g_1484063c4;
    v6 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)v4 << 3));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else {
        v7 = v6->f0x28_64;
    }
    if (v5 != 0) {
        v8 = (uint32_t)v5 >> 2;
        v9 = (uint64_t)v3 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v3, v5, 0);
            *(uint16_u *)((void *)v3 + (v8 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_148406378;
    v11 = *(uint16_u *)&g_1484063ca;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v12 = 0;
    } else {
        v12 = v10->f0x28_64;
    }
    if (v11 != 0) {
        v13 = *(ptr_u *)v2;
        v14 = (uint32_t)v11 >> 2;
        v15 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v13, v11, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v17 = *(ptr_u *)v16;
    if (v17 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v17 = *(ptr_u *)v16;
    }
    v18 = *(ptr_u *)&g_148406370;
    v19 = sub_144e6cf90(v18);
    v20 = *(uint16_u *)&g_1484063c4;
    v21 = *(ptr_u *)((void *)v18 + ((uint64_t)(uint32_t)v19 << 3));
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = v21->f0x28_64;
    }
    if (v20 != 0) {
        v23 = (uint32_t)v20 >> 2;
        v24 = (uint64_t)v17 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v22) {
            *(uint64_u *)v24 = v22;
            v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144e2f870(v17, v20, 0);
            *(uint16_u *)((void *)v17 + (v23 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)&g_148406378;
    v26 = *(uint16_u *)&g_1484063ca;
    if (v25 == NULL) {
        v27 = 0;
    } else {
        v27 = v25->f0x28_64;
    }
    if (v26 != 0) {
        v28 = *(ptr_u *)v16;
        v29 = (uint32_t)v26 >> 2;
        v30 = (uint64_t)v28 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != v27) {
            *(uint64_u *)v30 = v27;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144e2f870(v28, v26, 0);
            *(uint16_u *)((void *)v28 + (v29 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_14079f1a0(uint8_t a1)
{
    struct s_14079f1a0_35 *v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v12, v13, v14, v16, v17;
    uint16_t v3, v8, v11, v15;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)sub_1453c8ec0() == 0) {
        return;
    }
    v2 = (uint64_t)*(uint32_u *)&g_14876a128 << 3;
    if (*(uint64_u *)(g_14876a3b0 + v2) != 0) {
        if (a1 != 0) {
            v3 = *(uint16_u *)&g_14876a7b4;
            if (v3 == 0) {
                v4 = sub_1453c8ed0();
            } else {
                v5 = (uint32_t)v3 >> 2;
                v6 = *(uint64_u *)(*(uint64_u *)(g_14876a490 + v2) + 40);
                v7 = (uint64_t)v1 + (v5 << 3) + 64;
                if (*(uint64_u *)v7 == v6) {
                    v4 = sub_1453c8ed0();
                } else {
                    *(uint64_u *)v7 = v6;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
                    sub_144d9dcb0(v1, v3, 0);
                    *(uint16_u *)((void *)v1 + (v5 << 1) + 0x6200) = 0;
                    v4 = sub_1453c8ed0();
                }
            }
        } else {
            v8 = *(uint16_u *)&g_14876a7b4;
            if (v8 == 0) {
                v4 = 0;
            } else {
                v9 = (uint32_t)v8 >> 2;
                v10 = (uint64_t)v1 + (v9 << 3) + 64;
                if (*(uint64_u *)v10 == 0) {
                    v4 = 0;
                } else {
                    *(uint64_u *)v10 = 0;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
                    sub_144d9dcb0(v1, v8, 0);
                    *(uint16_u *)((void *)v1 + (v9 << 1) + 0x6200) = 0;
                    v4 = 0;
                }
            }
        }
        v11 = *(uint16_u *)&g_14876a7b6;
        if (v11 != 0) {
            v12 = (uint32_t)v11 >> 2;
            v13 = (uint64_t)v1 + (v12 << 3) + 64;
            if (*(uint64_u *)v13 != v4) {
                *(uint64_u *)v13 = v4;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
                sub_144d9dcb0(v1, v11, 0);
                *(uint16_u *)((void *)v1 + (v12 << 1) + 0x6200) = 0;
            }
        }
    }
    if (a1 != 0) {
        v14 = *(uint64_u *)(*(uint64_u *)&g_14876a4e8 + 40);
    } else {
        v14 = 0;
    }
    v15 = *(uint16_u *)&g_14876a7bc;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = (uint64_t)v1 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v14) {
            *(uint64_u *)v17 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v1, v15, 0);
            *(uint16_u *)((void *)v1 + (v16 << 1) + 0x6200) = 0;
        }
    }
    return;
}
