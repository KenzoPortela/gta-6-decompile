#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145bf4820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_14027aa70.h"
#include "americas/src/sub_story/game/system/system_1405f23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd4d50.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141defe60.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/task/ai_142373b30.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/physics/physics_142375730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/task/ai_145c17070.h"

void sub_145bf4820(struct s_145bf4820_0 *a1)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4;
    void *v5;
    struct s_141defe60_0 *v7;

    *(uint32_u *)&g_149ff0078 = a1->f0x20_32;
    *(uint64_u *)&g_149ff007c = a1->f0x24_64;
    *(uint32_u *)&g_149ff0084 = a1->f0x2c_32;
    v1 = sub_1450cd090(a1->f0x30_32);
    *(uint64_u *)&g_14a01ad70 = v1;
    if (v1 == 0) {
        *(uint64_u *)&g_14a01ad70 = *(uint64_u *)&g_14a958670;
    }
    *(uint32_u *)&g_149ff0088 = a1->f0x34_32;
    v2 = sub_1450cd090(a1->f0x38_32);
    *(uint64_u *)&g_14a01ad80 = v2;
    if (v2 == 0) {
        *(uint64_u *)&g_14a01ad80 = *(uint64_u *)&g_14a958678;
    }
    *(uint64_u *)&g_149ff0050 = a1->f0x3c_64;
    *(uint32_u *)&g_149ff0058 = a1->f0x44_32;
    v3 = sub_1450cd090(a1->f0x48_32);
    *(uint64_u *)&g_14a01ad88 = v3;
    if (v3 == 0) {
        *(uint64_u *)&g_14a01ad88 = *(uint64_u *)&g_14a92da38;
    }
    *(uint64_u *)&g_149ff0070 = a1->f0x4c_64;
    if ((void *)a1 != &g_149ff00b8) {
        *(uint32_u *)&g_149ff00bc = 0;
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 2;
            sub_1418d8b20(&g_149ff00b8, v4);
            memcpy(*(uint64_u *)&g_149ff00c0, v5, v6);
            *(uint32_u *)&g_149ff00bc = v4;
        }
    }
    sub_145bf49d0((void *)a1 + 16);
    sub_141defe60(&g_149ff00f0, (void *)a1 + 84, 43);
    if (*(uint64_u *)&g_149ff82c0 == 0) {
        v7 = (struct s_141defe60_0 *)sub_144f97130(0x81d0);
        sub_145c17740(v7);
        *(ptr_u *)&g_149ff82c0 = v7;
        sub_141defe60(v7, (void *)a1 + 120, 29);
    }
    sub_145bf4ae0();
    sub_145bf4bb0(); return;
}

void sub_145bf49d0(struct s_145bf49d0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v7, *v8;
    uint64_t v5, v6;
    uint128_t v9;

    if ((void *)a1 == &g_149ff00d8) {
        return;
    }
    *(uint32_u *)&g_149ff00dc = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    sub_145bf4a70(v1);
    v3 = *(ptr_u *)&g_149ff00e0;
    v4 = v2 + 20;
    v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v6 = 0;
    do {
        v7 = v3 + v6;
        if (v7 != NULL) {
            v8 = v4 + v6;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 - 12);
            *(uint64_u *)v7 = *(uint64_u *)(v8 - 20);
            *(uint64_u *)(v7 + 12) = *(uint64_u *)(v8 - 8);
            v9 = *(uint128_u *)v8;
            *(uint128_u *)(v7 + 32) = *(uint128_u *)(v8 + 12);
            *(uint128_u *)(v7 + 20) = v9;
        }
        v6 = v6 + 48;
    } while (v5 != v6);
    *(uint32_u *)&g_149ff00dc = v1;
    return;
}

void sub_145bf4a70(uint32_t a1)
{
    uint64_t v1, v2, v3;

    if (*(uint32_u *)&g_149ff00d8 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_149ff00e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1;
    *(uint64_u *)&g_149ff00e0 = 0;
    *(uint32_u *)&g_149ff00d8 = 0;
    v3 = sub_144d9c140(4, (v2 << 4) + (v2 << 5));
    *(uint64_u *)&g_149ff00e0 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_149ff00d8 = a1;
    return;
}

void sub_145bf4ae0(void)
{
    uint64_t v1, v7, v8, v10;
    uint8_t v2, v4;
    uint32_t v3, v9;
    bool v5, v6;
    struct s_145bf4ae0_32 *v11;
    struct s_145bf4ae0_33 *v12;

    v1 = *(uint64_u *)&g_149ff82c0;
    v2 = *(uint8_t *)&g_149ff00ea;
    v3 = *(uint32_u *)&g_149ff00ec;
    v4 = *(uint8_t *)&g_149ff0004;
    v5 = *(uint8_t *)&g_149feffb0 != 0;
    v6 = v1 == 0;
    v7 = v6 ? (uint64_t)&g_149ff00f0 : v1;
    if (v6) {
        v8 = 0;
        v9 = 3;
    } else {
        v10 = (uint8_t)sub_140b108e0();
        v9 = (uint8_t)sub_140b108c0() + (v10 << 1);
        v8 = (uint64_t)&g_149ff00f0;
    }
    v11 = *(ptr_u *)&g_14751f5b0;
    if (v11 == NULL) {
        v12 = (struct s_145bf4ae0_33 *)sub_144f97130(32);
        if (v12 != NULL) {
            v12->f0x0_64 = v7;
            v12->f0x8_64 = v8;
            v12->f0x10_8 = v2;
            v12->f0x14_32 = v9;
            v12->f0x18_32 = v3;
            v12->f0x1c_8 = v5;
            v12->f0x1d_8 = v4;
        }
        *(ptr_u *)&g_14751f5b0 = v12;
    } else {
        v11->f0x0_64 = v7;
        v11->f0x8_64 = v8;
        v11->f0x10_8 = v2;
        v11->f0x14_32 = v9;
        v11->f0x18_32 = v3;
        v11->f0x1c_8 = v5;
        v11->f0x1d_8 = v4;
    }
    return;
}

void sub_145bf4bb0(void)
{
    uint64_t v1, v2;
    void *v3;

    *(uint16_u *)&g_14751f5f0 = (uint16_t)sub_1408e8930(0xc5774a20, 0);
    *(uint16_u *)&g_14751f5f2 = (uint16_t)sub_1408e8930(0xccd70cde, 0);
    *(uint16_u *)&g_14751f5f4 = (uint16_t)sub_1408e8930(0x684d8d30, 0);
    *(uint16_u *)&g_14751f5f6 = (uint16_t)sub_1408e8930(0x1a594eff, 0);
    *(uint16_u *)&g_14751f5f8 = (uint16_t)sub_1408e8930(0x89c421d6, 0);
    *(uint16_u *)&g_14751f5fa = (uint16_t)sub_1408e8930(0x9b033d40, 0);
    *(uint16_u *)&g_14751f5fc = (uint16_t)sub_1408e8930(0xc7aaa1f4, 0);
    *(uint16_u *)&g_14751f5fe = (uint16_t)sub_1408e8930(0x9f89b68b, 0);
    *(uint16_u *)&g_14751f600 = (uint16_t)sub_1408e8930(0xc219cbe5, 0);
    *(uint16_u *)&g_14751f602 = (uint16_t)sub_1408e8930(0xc27867a7, 1);
    *(uint16_u *)&g_14751f604 = (uint16_t)sub_1408e8930(0x73a1c9fb, 1);
    *(uint16_u *)&g_14751f606 = (uint16_t)sub_1408e8930(0xcd931066, 0);
    *(uint16_u *)&g_14751f608 = (uint16_t)sub_1408e8930(0x955b40aa, 0);
    *(uint16_u *)&g_14751f60a = (uint16_t)sub_1408e8930(0x760e9661, 0);
    *(uint16_u *)&g_14751f60c = (uint16_t)sub_1408e8930(0x8137782c, 0);
    *(uint16_u *)&g_14751f60e = (uint16_t)sub_1408e8930(0xacaf2d8e, 0);
    *(uint16_u *)&g_14751f612 = (uint16_t)sub_1408e8930(0x42f965, 0);
    *(uint16_u *)&g_14751f614 = (uint16_t)sub_1408e8930(0xc0d184ed, 0);
    *(uint16_u *)&g_14751f610 = (uint16_t)sub_1408e8930(0x9203d99, 0);
    *(uint16_u *)&g_14751f616 = (uint16_t)sub_1408e8930(0xd5b1b159, 1);
    *(uint16_u *)&g_14751f61a = (uint16_t)sub_1408e8930(0x4203d1a, 1);
    *(uint16_u *)&g_14751f622 = (uint16_t)sub_1408e8930(0x1215e3fa, 1);
    *(uint16_u *)&g_14751f618 = (uint16_t)sub_1408e8930(0xcd6de4fe, 1);
    *(uint16_u *)&g_14751f61c = (uint16_t)sub_1408e8930(0x2cf64931, 1);
    *(uint16_u *)&g_14751f61e = (uint16_t)sub_1408e8930(0x9b0a10d7, 1);
    *(uint16_u *)&g_14751f620 = (uint16_t)sub_1408e8930(0xd2b09e12, 1);
    *(uint16_u *)&g_14751f624 = (uint16_t)sub_1408e8930(0x38825adf, 0);
    *(uint16_u *)&g_14751f626 = (uint16_t)sub_1408e8930(0x3ba64a7a, 0);
    *(uint16_u *)&g_14751f628 = (uint16_t)sub_1408e8930(0x8bff1fcd, 1);
    *(uint16_u *)&g_14751f62a = (uint16_t)sub_1408e8930(0xd7242595, 0);
    *(uint16_u *)&g_14751f62c = (uint16_t)sub_1408e8930(0xd1a25e8c, 0);
    *(uint16_u *)&g_14751f62e = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    v1 = sub_1408e8930(0x92cb9c23, 0);
    v2 = *(uint64_u *)&g_14751f638;
    *(uint16_u *)&g_14751f630 = v1;
    if (v2 == 0) {
        v3 = (void *)sub_144f97130(16);
        if (v3 != NULL) {
            sub_1407cc710(v3);
            sub_1407cc710(v3 + 8);
        }
        *(ptr_u *)&g_14751f638 = v3;
        sub_1415ddf70(v3, 0x45aab47f, 1, 2);
        sub_1415ddf70(v3 + 8, 0x7a3a9243, 2, 1);
    }
    sub_145bf4ea0(); return;
}

void sub_145bf4ea0(void)
{
    struct s_145bf4ea0_33 *v1;
    struct s_145bf4ea0_34 *v2;
    struct s_145bf4ea0_35 *v3;
    uint128_t v4;
    uint32_t v5, v6, v7, v8;
    uint16_t v9, v10;
    struct s_145bf4ea0_36 *v11;
    uint64_t v12, v14, v17, v18;
    uint8_t v13;
    struct s_141647630_2 *v15;
    struct s_141647220_0 *v16;
    struct s_141647630_2 *v19;
    struct s_141647220_0 *v20;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[28];
    uint8_t local_4e[14];

    if (*(uint64_u *)&g_14751f5c0 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14751f5b0;
    v2 = (struct s_145bf4ea0_34 *)v1->f0x0_64;
    v3 = (struct s_145bf4ea0_35 *)v1->f0x8_64;
    v4 = v2->f0x18_64;
    v5 = v2->f0x20_32;
    if (v3 == NULL) {
        v6 = v5;
    } else {
        v7 = v3->f0x20_32;
        v4 = v_umax32x4(v4, (uint128_t)v3->f0x18_64);
        v6 = v5 <= v7 ? v7 : v5;
    }
    v8 = v6 + 2;
    v9 = (uint32_t)(v4 >> 32) + 2;
    v10 = (uint32_t)v4 + 2;
    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_14501f4a0(local_4e, 34, v10, v9, 1, 0, 255, v8, 3);
    *(uint128_t *)local_78 = 0;
    local_80 = 0xc62e44a48f9d1cea;
    *(uint128_u *)local_90 = 0;
    v12 = sub_141defed0(21, 130, &local_80, local_4e, 2, 136, local_78, *(uint64_u *)local_90, *(uint64_u *)&local_90[8]);
    v13 = v11->f0x1440_8;
    *(uint64_u *)&g_14751f5c0 = v12;
    if (v13 != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v14 = sub_1400063f0();
        v11->f0x1438_64 = v14;
    } else {
        v14 = v11->f0x1438_64;
    }
    if (v14 != -1) {
        v15 = *(ptr_u *)&g_14751f5e0;
        v16 = *(ptr_u *)&g_14751f5c0;
        *(uint64_u *)local_78 = 2;
        *(uint64_u *)&local_78[8] = 15;
        *(uint32_u *)&local_78[16] = 4095;
        *(uint64_u *)&local_78[20] = 0;
        *(uint64_u *)&g_14751f5e0 = sub_141647220(v16, local_78, v15);
    }
    sub_14501f4a0(local_4e, 34, v10, v9, 1, 0, 255, v8, 3);
    v17 = *(uint64_u *)&g_14751f5d0;
    *(uint128_t *)local_78 = 0;
    local_80 = 0xc62e44a48f9d1cea;
    *(uint64_u *)&g_14751f5d0 = sub_141defed0(21, 130, &local_80, local_4e, 2, 136, local_78, 0, v17);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v18 = sub_1400063f0();
        v11->f0x1438_64 = v18;
    } else {
        v18 = v11->f0x1438_64;
    }
    if (v18 != -1) {
        v19 = *(ptr_u *)&g_14751f5e8;
        v20 = *(ptr_u *)&g_14751f5d0;
        *(uint64_u *)local_78 = 2;
        *(uint64_u *)&local_78[8] = 15;
        *(uint32_u *)&local_78[16] = 4095;
        *(uint64_u *)&local_78[20] = 0;
        *(uint64_u *)&g_14751f5e8 = sub_141647220(v20, local_78, v19);
    }
    return;
}
