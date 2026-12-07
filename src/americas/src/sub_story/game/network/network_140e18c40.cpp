#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140450a70.h"
#include "americas/src/sub_story/game/scene/scene_1404ab480.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/script/script_1408813d0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65d00.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18bf0.h"
#include "americas/src/sub_story/game/system/system_140fac430.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/physics/physics_14300d840.h"
#include "americas/src/sub_story/game/peds/peds_1432073a0.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_143aa5900.h"
#include "americas/src/sub_story/game/peds/peds_143aa5910.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int32_t sub_140e18c40(struct s_140e18c40_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    float v3, v6, v7;
    uint128_t v4;
    struct s_140e18c40_32 *v5;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint8_t local_58[12];

    if (__builtin_expect(!!((uint8_t)sub_140e18df0(((struct s_1400016d0_33 *)(a1)), local_5c) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (v2 == 0) {
            v3 = 0.0f;
        } else {
            local_60 = 0;
            sub_14027f120(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xa37825c1, &local_60);
            v3 = as_f32(local_60);
        }
        sub_140e18d60();
        ((void (*)(FD_ANYARGS))sub_140e18d30)(a1, 0,   &v4);
        sub_145384e50(local_58, ((struct s_1400016d0_33 *)(a1)));
        v5 = (struct s_140e18c40_32 *)sub_140450a70();
        v6 = v5->f0xb4_f32 - *(float_u *)&local_58[8];
        v7 = v3 + as_f32((uint32_t)sub_140e18da0(((struct s_1400016d0_33 *)(a1))));
        if (__builtin_expect(!!(v7 > v6 || v7 > as_f32((uint32_t)v4)), 0)) {
            v1 = v7 > *(float_u *)&g_147647c7c;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_140e18d30(struct s_1406e6040_0 *a1, uint64_t a2)
{
    uint64_t local_18;
    uint32_t local_10;

    sub_1406e6040(a1);
    local_18 = 0x3f19999a3f4ccccd;
    local_10 = 0x3f0ccccd;
    return;
}

void sub_140e18d60(void)
{
    *(v256_t *)&g_147647c60 = *(v256_t *)&g_14615dea0;
    *(uint32_u *)&g_147647c98 = 0x3da3d70a;
    *(uint64_u *)&g_147647c80 = 0x3fa000003f333333;
    *(uint64_u *)(((char *)((void *)&g_147647c80)) + 8) = 0x3f8666663fa00000;
    *(uint64_u *)&g_147647c90 = 0x3ecccccd3dcccccd;
    return;
}

float sub_140e18da0(struct s_140e18da0_0 *a1)
{
    uint32_t v1;
    struct s_140e18da0_32 *v2;
    struct s_1406ffce0_0 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140e18da0_32 *)sub_1450bd950(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_1406ffce0_0 *)v2->f0x2148_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)(((char *)(sub_1406ffce0(v3))) + 8);
            }
        }
    }
    return as_f32(v1);
}

int8_t sub_140e18df0(struct s_140e18df0_0 *a1, void *a2)
{
    bool v1;
    uint32_t v2;
    struct s_140e18df0_32 *v3;
    struct s_140066b50_0 *v4;
    uint8_t v5, v7;
    struct s_140e18df0_33 *v6;
    float v8;
    uint128_t v9, v11, v12;
    uint64_t v10;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint32_u *)a2 = 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140e18df0_32 *)sub_144d9f7c0(v2);
    v4 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140e19000(v2) != 0) {
        v5 = 1;
    } else {
        v5 = (uint8_t)sub_140e19180(a1->f0x9c_32);
    }
    if ((uint8_t)sub_140e190c0(a1->f0x9c_32) == 0) {
        if ((v5 | (uint8_t)sub_140e18f40(a1->f0x9c_32)) != 1) {
            return 0;
        }
    }
    v6 = (struct s_140e18df0_33 *)v3->f0x1eb0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v7 = 0;
    } else {
        v8 = *(float_u *)(((char *)(sub_145073c10())) + 408);
        if (!(v8 > -1.0f)) {
            v9 = 0xbfc90fdb;
        } else if (!(1.0f > v8)) {
            v9 = 0x3fc90fdb;
        } else {
            v9 = asinf(v8);
        }
        v10 = sub_140e1c1a0(a1, v4, v9);
        v11 = sub_140e19240((uint8_t)v10);
        v12 = sub_140e19aa0(a1->f0x9c_32, v9, v6->f0x3f0_32, v11);
        v7 = (as_f32((uint32_t)v12) > 0.0f) & (uint8_t)v10;
        if (!v1) {
            *(uint32_u *)a2 = v12;
        }
    }
    return v7;
}

int8_t sub_140e18f40(uint32_t a1)
{
    void *v1, *v3, *v5;
    struct s_140e18f40_32 *v2;
    uint32_t v4, v6, v9, v10;
    uint64_t v7, v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e18f40_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0xd809f78b;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149fefb00;
    v6 = v4 - 1;
    v7 = v6 & 0xd809f78b;
    for (;;) {
        v8 = v7 << 3;
        v9 = *(uint32_u *)(((char *)(v5)) + v8);
        if (v9 == 0xd809f78b) break;
        if (v9 == 0) {
            return 0;
        }
        v7 = (uint32_t)((v8 + 8) >> 3) & v6;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    v10 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
    if ((int32_t)v10 >= 0) {
        return (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1;
    }
    return 0;
}

int8_t sub_140e19000(uint32_t a1)
{
    void *v1, *v3, *v6;
    struct s_140e19000_32 *v2;
    uint32_t v4, v5, v7, v10, v11;
    uint64_t v8, v9;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e19000_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(((char *)(v3)) + 4);
    if (v4 != 9 && v4 != 5) {
        return 0;
    }
    v5 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x5c66421b;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149fefb00;
    v7 = v5 - 1;
    v8 = v7 & 0x5c66421b;
    for (;;) {
        v9 = v8 << 3;
        v10 = *(uint32_u *)(((char *)(v6)) + v9);
        if (v10 == 0) break;
        if (v10 != 0x5c66421b) goto continue_140e1906a;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
        v11 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
        if ((int32_t)v11 < 0) break;
        return (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1;
    continue_140e1906a:
        v8 = (uint32_t)((v9 + 8) >> 3) & v7;
    }
    return 0;
}

int8_t sub_140e190c0(uint32_t a1)
{
    void *v1, *v3, *v5;
    struct s_140e190c0_32 *v2;
    uint32_t v4, v6, v9, v10;
    uint64_t v7, v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140e190c0_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(((char *)(v3)) + 4) != 9) {
        return 0;
    }
    v4 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0xd809f78b;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149fefb00;
    v6 = v4 - 1;
    v7 = v6 & 0xd809f78b;
    for (;;) {
        v8 = v7 << 3;
        v9 = *(uint32_u *)(((char *)(v5)) + v8);
        if (v9 == 0xd809f78b) break;
        if (v9 == 0) {
            return 0;
        }
        v7 = (uint32_t)((v8 + 8) >> 3) & v6;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    v10 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
    if ((int32_t)v10 >= 0) {
        return (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1;
    }
    return 0;
}

int8_t sub_140e19180(uint32_t a1)
{
    void *v1, *v3, *v5;
    struct s_140e19180_32 *v2;
    uint32_t v4, v6, v9, v10;
    uint64_t v7, v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140e19180_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x5c66421b;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149fefb00;
    v6 = v4 - 1;
    v7 = v6 & 0x5c66421b;
    for (;;) {
        v8 = v7 << 3;
        v9 = *(uint32_u *)(((char *)(v5)) + v8);
        if (v9 == 0) break;
        if (v9 != 0x5c66421b) goto continue_140e191eb;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
        v10 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
        if ((int32_t)v10 < 0) break;
        return (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1;
    continue_140e191eb:
        v7 = (uint32_t)((v8 + 8) >> 3) & v6;
    }
    return 0;
}

float sub_140e19240(uint8_t a1)
{
    if (a1 != 0) {
        return 1.0f;
    }
    return 0.0f;
}

int8_t sub_140e19260(struct s_140e19260_0 *a1)
{
    uint32_t v1, v5, v8, v10, v11;
    uint64_t v2, v14, v15;
    struct s_140e19260_32 *v3;
    struct s_140140130_0 *v4;
    struct s_140e19260_33 *v6;
    struct s_140e19260_34 *v7;
    struct s_140e19260_35 *v9;
    void *v12;
    struct s_140e19260_36 *v13;
    uint32_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140e19260_32 *)sub_144d9f7c0(v1);
    v4 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
    v5 = v3->f0x14_32;
    if ((uint8_t)sub_140140130(v4, 0x785a7465, &local_38) != 0) {
        v5 = local_38;
    }
    if (v3->f0x40_8 != 0) {
        v5 = v3->f0x18_32;
    }
    if (v5 != 0) {
        return 0;
    }
    v6 = (struct s_140e19260_33 *)sub_1450e1520(a1->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v7 = (struct s_140e19260_34 *)v6->f0x88_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x18_32;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return 0;
    }
    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = (struct s_140e19260_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
            if (v13 != NULL) {
                ((struct class_146300e48 *)((struct class_146300e48 *)&local_38))->ctor_5();
                v14 = sub_1450e1330(((void *)(v13->f0x28_64)), 223);
                v15 = sub_14550c740(v13, ((struct s_140050480_35 *)(&local_38)));
                return (uint8_t)v15 & (uint8_t)v14;
            }
        }
    }
    return 0;
}

struct class_146300e48 *class_146300e48::ctor_5(uint64_t x1)
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 24;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_140e193b0(void *a1, struct s_1404f7250_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;
    uint128_t local_98;
    uint128_t local_88;

    sub_1404f7250(a2, &local_88, &local_98, 0, 0);
    v1 = *(uint32_u *)&g_149a62a08;
    v2 = v_fsub32x4(local_98, local_88);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = (uint128_t)as_u32(*(float_u *)&g_149a62a08 * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v21 = v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v22 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
    v23 = v_fadd32x4(v21, v22);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v22, v21), v23, 0, 4, 1, 5), v_shuffle32x4(v7, v23, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

int32_t sub_140e195d0(struct s_140e195d0_0 *a1, struct s_1404b8f60_0 *a2, struct s_140e195d0_2 *a3)
{
    uint64_t v1, v2, v24, v32;
    struct s_140e195d0_32 *v3;
    struct s_140e195d0_33 *v4;
    uint32_t v5, v7, v11, v14;
    void *v6, *v8;
    struct s_140e195d0_35 *v9;
    struct s_140e195d0_37 *v10;
    int16_t v12, v13, v22, v23;
    struct s_140e195d0_38 *v15;
    struct s_140e195d0_40 *v16;
    uint8_t v17;
    uint128_t v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62;

    v1 = *(uint32_u *)&g_149a62944;
    *(uint128_t *)a3 = 0;
    v2 = sub_1404b8f60(a2, v1, a3);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_140e195d0_32 *)sub_1450bd950(a1->f0x9c_32);
    v2 = (uint32_t)v2;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_140e195d0_33 *)v3->f0x2148_64;
    v5 = v4->f0x35a20_32;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = (uint16_t)v5;
    v8 = ((char *)(v6)) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(((char *)(v8)) + 8) != (uint16_t)(v5 >> 16)) {
        return v2;
    }
    v9 = ((struct s_140e195d0_35 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return v2;
    }
    v10 = ((struct s_140039400_35 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
    if (v10 == NULL) {
        return v2;
    }
    if (v10->f0x10_8 != 6) {
        v11 = v5;
    } else {
        v12 = v4->f0x35a24_16;
        if (v12 != 0xfffe) {
            v13 = (uint16_t)sub_1403dc2f0(v9, v12);
            if (v13 == 0xffff || v13 >= v10->f0x9a_16 || *(uint64_u *)(v10->f0x70_64 + ((uint64_t)v13 << 3)) == 0) {
                return v2;
            }
            v14 = v4->f0x35a20_32;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(((char *)(v6)) + ((uint32_t)(uint16_t)v14 << 4) + 8) != (uint16_t)(v14 >> 16)) {
                v11 = v14;
                goto L_b18;
            }
            v7 = (uint16_t)v14;
            v11 = v14;
        } else {
            v11 = v5;
        }
    }
    v15 = ((struct s_140e195d0_38 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 4))));
    if (v15 != NULL) {
        v16 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            v17 = v11 == 0;
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0;
        } else {
            v17 = 1;
            if (v16->f0x10_8 != 6) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            } else {
                v22 = v4->f0x35a24_16;
                if (v22 == 0xfffe) {
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = u128(0x3f800000, 0x0);
                    v21 = 0;
                } else {
                    v23 = (uint16_t)sub_1403dc2f0(v15, v22);
                    if (v23 == 0xffff) {
                        v17 = 0;
                        v18 = 0x3f800000;
                        v19 = 0x3f80000000000000;
                        v20 = u128(0x3f800000, 0x0);
                        v21 = 0;
                    } else if (v23 >= v16->f0x9a_16) {
                        v17 = 0;
                        v18 = 0x3f800000;
                        v19 = 0x3f80000000000000;
                        v20 = u128(0x3f800000, 0x0);
                        v21 = 0;
                    } else {
                        v24 = v16->f0x78_64 + ((uint32_t)v23 << 6);
                        v18 = *(uint128_t *)v24;
                        v19 = *(uint128_t *)(v24 + 16);
                        v20 = *(uint128_t *)(v24 + 32);
                        v21 = *(uint128_t *)(v24 + 48);
                    }
                }
            }
        }
        if (v17 == 0) {
            return v2;
        }
        v25 = *(uint128_t *)(((char *)((void *)v15)) + 128);
        v26 = *(uint128_t *)(((char *)((void *)v15)) + 80);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v25);
        v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
        v31 = v_fround_rtz32x4(v_fmul32x4(v28, v30));
        v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = ((uint128_t)v32 << 64) | v32;
        v34 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v33, 0, 1, 2, 4);
        v35 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 96), 4, 5, 6, 3);
        v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
        v41 = rcpps(v40);
        v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
        v43 = v_fmul32x4(v18, v42);
        v44 = v_fmul32x4(v19, v42);
        v45 = v_fmul32x4(v42, v20);
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v44;
        v48 = (uint32_t)v45;
        v49 = (uint32_t)v21;
        v50 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 112), 4, 5, 6, 3);
        v51 = v_fmuladd32x4(v50, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34)));
        v52 = v_shuffle32x4(v51, v33, 0, 1, 2, 4);
        v53 = v_fround_rtz32x4(v_fmul32x4(v52, v30));
        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
        v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v34), 0, 1, 2, 7);
        v56 = v_fmuladd32x4(v50, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26)));
        v57 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
        v58 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
        v59 = a3->f0x4_32;
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = a3->f0x0_32;
        v62 = a3->f0x8_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v55))));
        return v2;
    }
L_b18:
    if (v11 == 0) {
        v55 = 0;
        v56 = 0x3f800000;
        v57 = 0x3f80000000000000;
        v58 = u128(0x3f800000, 0x0);
        v59 = a3->f0x4_32;
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = a3->f0x0_32;
        v62 = a3->f0x8_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v55))));
    }
    return v2;
}

float sub_140e19aa0(uint32_t a1, float a2, float a3, float a4)
{
    uint64_t v1;
    float v2, v3, v5;
    uint128_t v4;

    v1 = ((uint64_t)(sub_1450bd950(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0.0f;
    } else {
        v3 = a2 * 57.295776f;
        v4 = sub_1405f9740(((struct s_1405f8a70_0 *)(v1 + 32)));
        if (!(0.0f >= a3)) {
            if (v3 > -4.5f) {
                return 0.0f * a4;
            }
        } else if (!(-9.0f > v3)) {
            return 0.0f * a4;
        }
        v5 = f32_fma(a2, 0.93927497f, 1.1475409f);
        v2 = as_f32((uint32_t)v4) * as_f32((uint32_t)v_select32x4(insert128(0x3f707453, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v5)), 0, 32)));
    }
    return v2 * a4;
}

void sub_140e19b70(struct s_140e19b70_0 *a1, void *a2)
{
    struct s_140e19b70_32 *v1;
    uint32_t v2, v8, v9, v21, v50;
    struct s_140e19b70_33 *v3;
    uint64_t v4, v5, v10, v13, v37, v47, v51;
    struct s_140140130_0 *v6;
    struct s_140e19b70_34 *v7;
    struct s_145419390_1 *v11, *v14;
    struct s_145419390_0 *v12, *v15;
    void *v16, *v22;
    uint128_t v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v41, v42, v43, v44, v45;
    struct s_140e19b70_37 *v38;
    uint8_t v39, v40, v46, v49, v52;
    struct s_140e19b70_38 *v48;
    v256_t v53;
    uint8_t local_b71;
    uint64_t local_b70;
    uint8_t local_b68[16];
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint128_t local_b08;
    uint8_t local_af8[2644];

    sub_140e1a120(a1);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    local_b70 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140e19b70_33 *)sub_1450bd950(v2);
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    v5 = sub_144e6ea40(v2);
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v5)));
    }
    if (v3 == NULL || v4 == 0 || v6 == NULL) {
        return;
    }
    v7 = (struct s_140e19b70_34 *)v3->f0x2148_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint64_t)v7 + 0x308d0 == (uint64_t)a1), 0)) {
        v8 = a1->f0x4_32;
    } else {
        a1->f0x4_32 = 0;
        v9 = v7->f0x308d4_32;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 4;
            if (__builtin_expect(!!(a1->f0x0_32 < v9), 0)) {
                a1->f0x0_32 = v9;
            }
            v11 = ((struct s_1402b1050_0 *)(((char *)((void *)v7)) + 0x308e0));
            v12 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 16));
            v13 = v10 + ((uint64_t)v9 << 6);
            do {
                v14 = ((struct s_1402b1050_0 *)(((char *)((void *)v11)) + 80));
                v15 = ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 80));
                sub_145419390(v12, v11);
                v11 = v14;
                v12 = v15;
                v13 = v13 - 80;
            } while (v13 != 0);
            a1->f0x4_32 = v9;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 2576) = *(uint128_t *)(((char *)((void *)v7)) + 0x312e0);
        a1->f0xa20_64 = v7->f0x312f0_64;
        a1->f0xa28_8 = v7->f0x312f8_8;
        v8 = v9;
    }
    a1->f0xa50_32 = v7->f0x31320_32;
    v16 = ((char *)((void *)a1)) + 2608;
    *(v256_u *)v16 = *(v256_u *)(((char *)((void *)v7)) + 0x31300);
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return;
    }
    v17 = *(uint128_t *)(local_b70 + 16);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (__builtin_expect(!!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), 0)) {
        return;
    }
    v20 = v_shuffle64x2(v17, v17, 1, 2);
    if (__builtin_expect(!!(*(uint8_t *)(local_b70 + 36) == 1), 1)) {
        *(uint64_u *)local_af8 = 0;
        *(uint16_u *)&local_af8[8] = 0;
        *(uint32_u *)&local_af8[12] = 0xffffffff;
        *(uint64_u *)&local_af8[24] = 0xffffffff00000000;
        *(uint64_u *)&local_af8[16] = 0;
        sub_140e16cb0(((struct s_140e16cb0_0 *)(local_af8)), v1);
        *(uint8_t *)&local_af8[22] = (uint8_t)sub_140e175c0(v1);
        *(uint32_u *)&local_af8[16] = *(uint32_u *)(local_b70 + 32);
        if (__builtin_expect(!!((uint8_t)sub_140140130(v6, 0xda4046ea, local_b68) == 0), 1)) {
            v21 = 0xffffffff;
        } else {
            v21 = *(uint32_u *)local_b68;
        }
        *(uint32_u *)&local_af8[28] = v21;
        local_b71 = (uint8_t)sub_140e18630(v1, ((struct s_140e16be0_1 *)(local_af8)));
        *(uint128_t *)local_b68 = 0;
        sub_1451ba8a0(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 16)), &local_b08, local_b68);
        v22 = ((char *)((void *)a1)) + (uint64_t)(a1->f0x4_32 - 1) * 80 + 16;
        *(uint64_u *)local_b68 = 0x3f8000003f800000;
        *(uint64_u *)&local_b68[8] = 0x3f8000003f800000;
        sub_1451ba8a0(((struct s_1402b1050_0 *)(v22)), &local_b18, local_b68);
        sub_144f7ac60(&local_b28);
        v23 = local_b08;
        v24 = local_b28;
        v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        *(uint128_t *)local_b68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        sub_144f7ac60(&local_b48);
        v30 = local_b18;
        v31 = local_b48;
        v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        local_b38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
        v37 = sub_1434a5810(v1);
        v38 = (struct s_140e19b70_37 *)local_b70;
        v39 = local_b71;
        v40 = (uint8_t)v37 == 1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e1c510)(v1, local_b68, 1, v39, v40, v38->f0x20_32, 0xffffffff,   &v41);
        v42 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42), as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)))), 0, 32);
        ((__regs_t (*)(FD_ANYARGS))sub_140e1c510)(v1, &local_b38, 1, v39, v40, v38->f0x20_32, 0xffffffff,   &v44);
        v17 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v38)) + 16), v43, 0, 4, 2, 3);
        v20 = insert128(v44, as_u32(f32_max_x86(as_f32((uint32_t)v44), as_f32((uint32_t)v20))), 0, 32);
    }
    v45 = v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3400000034000000, 0x3400000034000000));
    v46 = movemask64x2(v_shuffle32x4(v45, v45, 0, 0, 5, 5));
    if (__builtin_expect(!!((v46 & 1) != 0), 0)) {
        if (v46 >> 1 != 0) {
            if (1.1920929e-7f > as_f32((uint32_t)(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1434a5830(v1) == 0), 0)) {
        v47 = sub_140e19260(((struct class_1462e6510 *)(v1)));
        v48 = (struct s_140e19b70_38 *)local_b70;
        v49 = (uint8_t)v47 ^ 1;
        v50 = v48->f0x28_32;
        local_b58 = v_shuffle32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v20, 0, 4, 2, 3);
        sub_14349aa10(a1, ((struct s_1400262f0_0 *)(((char *)((void *)v7)) + 0x31330)), v48->f0x10_32, ((struct s_140089a50_32 *)(&local_b58)), v49 & (uint8_t)v50, v49 & (uint8_t)((v50 & 2) >> 1));
    } else {
        sub_1434a5860(((struct s_140513ef0_32 *)(local_af8)), v1, ((struct s_140005a50_0 *)(local_b70 + 16)));
        if ((void *)local_af8 != a1) {
            a1->f0x0_64 = 32;
            sub_1434a58a0(a1, local_af8);
            v52 = *(uint8_t *)&local_af8[2600];
            v51 = *(uint64_u *)&local_af8[2592];
            *(uint128_t *)(((char *)((void *)a1)) + 2576) = *(uint128_t *)&local_af8[2576];
            a1->f0xa20_64 = v51;
            a1->f0xa28_8 = v52;
        }
        v53 = *(v256_u *)&local_af8[2608];
        a1->f0xa50_32 = *(uint32_u *)&local_af8[2640];
        *(v256_u *)v16 = v53;
    }
    return;
}

struct s_140e1a120_0 *sub_140e1a120(struct s_140e1a120_0 *a1)
{
    a1->f0x0_64 = 32;
    *(uint128_t *)(((char *)((void *)a1)) + 2576) = 0;
    a1->f0xa20_64 = 0x3f00000000000000;
    a1->f0xa28_8 = 2;
    a1->f0xa30_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2624) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2632) = 0x7f8000007f800000;
    a1->f0xa50_32 = 0xbf800000;
    return a1;
}

uint128_t sub_140e1a180(struct s_140e1a180_0 *a1, uint64_t a2, struct s_140e1ab80_3 *a3, uint128_t a4)
{
    uint32_t v1, v10, v13, v14, v16, v50, v52, v76, v92;
    struct s_140e1a180_32 *v2;
    struct s_140e1a180_33 *v3;
    struct s_140e1a180_34 *v4;
    uint64_t v5, v6, v19, v44, v55, v68;
    void *v7, *v9;
    uint128_t v8, v11, v18, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v51, v58, v59, v60, v64, v66, v67, v70, v72,
        v73, v74, v77, v78, v79, v80, v81, v84, v86, v87, v88, v89, v90, v91, v93;
    struct s_140140130_0 *v12;
    struct s_140e1a180_35 *v15;
    bool v17, v54, v69, v75;
    float v21, v23, v53, v56, v57, v61, v62, v63, v65, v71, v82, v83, v85, v94;
    struct s_140140130_0 *v22;
    struct s_140e1a180_36 *v33;
    uint8_t local_2f1;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint8_t local_2dc[12];
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint8_t local_2b4[12];
    uint8_t local_2a8[16];
    uint8_t local_298[48];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[144];
    uint8_t local_108[20];

    *(uint32_u *)local_2dc = a4;
    local_2d0 = (uint64_t)a1;
    v1 = a1->f0x9c_32;
    v2 = (struct s_140e1a180_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_140e1a180_33 *)sub_1450bd950(v1);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140e1a180_34 *)v3->f0x2148_64;
    }
    v5 = sub_144e6ea40(v1);
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144e6e9f0(((void *)(v5)))));
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_2dc[4] = a2;
    *(uint64_u *)&local_2b4[4] = v6;
    if (v4 == NULL) {
        return 0;
    }
    v7 = *(ptr_u *)&local_2dc[4];
    local_208 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    *(uint64_u *)local_298 = 0x7f8000007f800000;
    *(uint64_u *)&local_298[8] = 0x7f8000007f800000;
    local_268 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_218 = *(uint128_t *)v7;
    sub_140e1ab80(a1, &local_218, &local_208, a3);
    sub_140e1acf0(a1, &local_208, &local_268, local_298, ((uint64_t)(a3)), 1, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_208 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v8 = *(uint128_t *)local_298;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_268 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if (0.0f > as_f32((uint32_t)a4)) {
        *(uint32_u *)local_2dc = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = ((char *)((void *)v4)) + 0x308d0;
    sub_140e1ab80(a1, &local_218, local_2a8, ((struct s_140513ef0_32 *)(v9)));
    *(ptr_u *)&local_298[24] = v9;
    sub_140e1acf0(a1, local_2a8, &local_228, &local_238, ((uint64_t)(v9)), 1, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_238 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)local_298 = local_238;
        v8 = *(uint128_t *)local_298;
    }
    *(uint128_t *)local_198 = 0;
    *(uint32_u *)&local_198[16] = 0;
    local_1b8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1452444e0(local_198, &local_1b8);
    v10 = *(uint32_u *)&local_198[16];
    local_1c8 = *(uint128_t *)local_198;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1c8, v10, 1,   &v11);
    v12 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_2b4[4]));
    local_2e0 = v11;
    v13 = v2->f0x14_32;
    if ((uint8_t)sub_1401ff310(v12, 0x785a7465) != 0) {
        v13 = (uint32_t)sub_1402648b0(v12, 0x785a7465);
    }
    if ((uint8_t)sub_140140130(v12, 0xd75c2cf4, local_198) == 0) {
        v14 = 0xffffffff;
    } else {
        v14 = *(uint32_u *)local_198;
    }
    v15 = (struct s_140e1a180_35 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v15 == NULL) {
        v16 = 1;
    } else {
        v16 = v15->f0x17e8_32;
    }
    v17 = v14 != -1;
    if (v17) {
        v16 = (uint32_t)-(int32_t)(v14 == 0) | 1;
    }
    local_2e4 = v16;
    v18 = sub_140e18da0(a1);
    v19 = sub_140e1ac80(a1, v18, 0, 0);
    ((void (*)(FD_ANYARGS))sub_140e1acb0)(a1,   &v20);
    if ((uint8_t)v19 != 0) {
        v21 = as_f32((uint32_t)v20);
    } else {
        v21 = -0.05f;
    }
    v22 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_2b4[4]));
    *(uint64_u *)&local_298[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_298[40] = 0x7fffffff7fffffff;
    if (v13 == 0) {
        v21 = 0.07f;
    }
    v23 = v21 + *(float_u *)&g_149a62960;
    v24 = sub_140e1bb80(a1, v13, 0, 0);
    v25 = local_228;
    *(uint32_u *)local_2b4 = v24;
    v26 = *(uint32_u *)local_2a8;
    v27 = *(uint32_u *)&local_2a8[4];
    v28 = *(uint32_u *)&local_2a8[8];
    local_2b8 = 0x3e19999a;
    local_2bc = 0xbdcccccd;
    local_2c0 = 0x3ee66666;
    v29 = *(uint128_t *)local_2a8;
    local_2c4 = as_u32(0.6f - v21);
    local_1d8 = v25;
    sub_1452445a0(local_198, &local_1d8);
    v30 = *(uint128_t *)local_198;
    v31 = *(uint128_t *)&local_198[32];
    v32 = *(uint128_t *)&local_198[16];
    v33 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_2dc[4]));
    v34 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
    v36 = v_shuffle32x4(v35, v34, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v35, v34, 2, 6, 3, 7);
    v38 = v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v39 = v33->f0x0_32;
    v40 = v33->f0x4_32;
    v41 = v33->f0x8_32;
    local_2e8 = 0xc0490fdb;
    local_2ec = 0x40490fdb;
    v42 = v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v26, v26, 0, 0, 0, 0))))))));
    local_248 = v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v29)));
    local_2c8 = (uint32_t)sub_140e1beb0(v4->f0x308d4_32, v4->f0x31330_32, ((void *)(v4->f0x31338_64)), 96);
    local_2f1 = (uint8_t)sub_140e18bf0(v3->f0x8_64, ((struct s_1405f3a40_33 *)(v3->f0x2148_64)));
    v43 = *(uint128_t *)(((char *)((void *)a3)) + 2624);
    local_2f0 = 0xffffffff;
    local_258 = v43;
    if ((uint8_t)sub_140140130(v22, 0xbbe1b626, local_198) != 0) {
        local_2f0 = *(uint32_u *)local_198;
    }
    if (v17) {
        local_2f0 = v14;
    }
    *(ptr_u *)local_198 = &local_2c8;
    *(ptr_u *)&local_198[8] = &local_2f1;
    *(ptr_u *)&local_198[16] = &local_2f0;
    *(ptr_u *)&local_198[24] = &local_2d0;
    *(ptr_u *)&local_198[32] = local_2b4;
    *(ptr_u *)&local_198[40] = &local_2e4;
    *(ptr_u *)&local_198[48] = &local_2c0;
    *(ptr_u *)&local_198[56] = &local_2bc;
    *(ptr_u *)&local_198[64] = local_2dc;
    *(ptr_u *)&local_198[72] = &local_2b8;
    *(ptr_u *)&local_198[80] = &local_208;
    *(ptr_u *)&local_198[88] = &local_268;
    v44 = *(uint64_u *)&local_298[24];
    *(ptr_u *)&local_198[96] = local_298;
    *(uint64_u *)&local_198[104] = v44;
    *(ptr_u *)&local_198[112] = &local_2c4;
    *(ptr_u *)&local_198[120] = &local_258;
    *(ptr_u *)&local_198[128] = &local_248;
    *(ptr_u *)&local_198[136] = &local_2e0;
    sub_140e1b7c0(((struct s_140e1b7c0_0 *)(local_198)), 0, &local_2ec);
    sub_140e1b7c0(((struct s_140e1b7c0_0 *)(local_198)), 1, &local_2e8);
    sub_140e193b0(local_1a8, ((struct s_1400016d0_33 *)(local_2d0)));
    *(uint32_u *)&local_1a8[8] = 0;
    v45 = *(uint128_t *)local_1a8;
    *(uint32_u *)&local_108[16] = 0;
    *(uint128_t *)local_108 = 0;
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    local_1e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
    sub_1452444e0(local_108, &local_1e8);
    v50 = *(uint32_u *)&local_108[16];
    local_1f8 = *(uint128_t *)local_108;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1f8, v50, 1,   &v51);
    v52 = local_2e4;
    *(uint32_u *)&local_2dc[4] = v51;
    v53 = *(float_u *)local_2dc;
    v54 = v52 == 1;
    v55 = (uint32_t)v54 << 2;
    v56 = *(float_u *)(g_146167260 + v55);
    v57 = *(float_u *)(g_146167268 + v55);
    if (!v54) {
        v53 = as_f32(as_u32(v53) ^ 0x80000000);
    }
    v58 = (uint128_t)as_u32(f32_max_x86(v56, as_f32(local_2e8)) - v53);
    v59 = (uint128_t)as_u32(f32_min_x86(v57, as_f32(local_2ec)) + v53);
    if (v54) {
        v60 = v58;
    } else {
        v60 = v59;
    }
    v61 = as_f32(local_2e0);
    if (!v54) {
        v59 = v58;
    }
    v62 = v61 + *(float_u *)(g_146167270 + v55);
    v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62), 0x40490fdb, 0xc0490fdb));
    v64 = fmodf(v63 + v62, 6.2831855f);
    v65 = as_f32((uint32_t)v64) - v63;
    v66 = insert128(v64, as_u32(v65), 0, 32);
    v67 = insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32);
    v68 = sub_140e19260(((struct class_1462e6510 *)(local_2d0)));
    v69 = (uint8_t)sub_140e1b6e0(((struct s_1400016d0_33 *)(local_2d0))) != 0;
    if (v69) {
        v70 = 0x3f19999a;
    } else {
        v70 = 0;
    }
    v71 = as_f32((uint32_t)v60) + v61;
    v72 = insert128(v60, as_u32(v71), 0, 32);
    v73 = insert128(v59, as_u32(as_f32((uint32_t)v59) + v61), 0, 32);
    v74 = v_select32x4(v67, 0x40490fdb, v66);
    v75 = (uint8_t)v68 != 0;
    if (v75) {
        v70 = 0x3f19999a;
    }
    v76 = local_2e4;
    v77 = v_fsub32x4(v_shuffle32x4(v73, v74, 0, 4, 2, 3), v_shuffle32x4(v74, v72, 0, 4, -1, -1));
    v78 = v_select32x4(v_fcmp_ole32x4(0, v77), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v79 = v_fadd32x4(v78, v77);
    v80 = fmodf(v_shuffle32x4(v79, v79, 1, 1, 3, 3), 6.2831855f);
    v81 = fmodf(v79, 6.2831855f);
    v82 = *(float_u *)&local_2dc[4] - v71;
    v83 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v82), 0x40490fdb, 0xc0490fdb));
    v84 = fmodf(v83 + v82, 6.2831855f);
    v85 = as_f32((uint32_t)v84) - v83;
    v86 = v_fsub32x4(v_shuffle32x4(v81, v80, 0, 4, 2, 3), v78);
    v87 = v_select32x4(v_fcmp_ole32x4(v86, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v86);
    v88 = v_select32x4(insert128(v84, (uint32_t)-(int32_t)(v85 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v84, as_u32(v85), 0, 32));
    v89 = v_fcmp_ole32x4(0, v87);
    if (v76 != 1) {
        v90 = v_select32x4(v89, v87, v_fadd32x4(v87, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        v91 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v88)), v88, insert128(v88, as_u32(as_f32((uint32_t)v88) + 6.2831855f), 0, 32));
    } else {
        v90 = v_select32x4(v89, v_fadd32x4(v87, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v87);
        v91 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v88)), insert128(v88, as_u32(as_f32((uint32_t)v88) + -6.2831855f), 0, 32), v88);
    }
    v92 = *(uint128_t *)&local_298[32];
    v93 = v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v94 = as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 3, 3) & 0x7fffffff);
    if (v94 > as_f32((uint32_t)v93)) {
        return v70;
    }
    if (v75) {
        v70 = 0x3f19999a;
    } else {
        v70 = v_select32x4(insert128(v93, (uint32_t)-(int32_t)(as_f32((uint32_t)v93) < v94 + as_f32((uint32_t)v90 & v92)), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    if (v69) {
        v70 = 0x3f19999a;
    }
    return v70;
}

void sub_140e1ab80(struct s_140e1ab80_0 *a1, void *a2, void *a3, struct s_140e1ab80_3 *a4)
{
    struct s_140e1ab80_32 *v1;
    void *v2, *v5;
    struct s_140e1ab80_3 *v3;
    uint128_t v4;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    *(uint64_u *)a3 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f8000007f800000;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140e1ab80_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140e1ab80_3 *)(a4 != NULL ? (uint64_t)a4 : (uint64_t)v2 + 0x308d0);
    if (__builtin_expect(!!(v3->f0x4_32 != 0), 0)) {
        local_58 = 0;
        local_5c = 0xffffffff;
        local_60 = 0x3f800000;
        local_48 = *(uint128_t *)a2;
        if (__builtin_expect(!!((uint8_t)sub_144e2e750(v3, &local_48, &local_58, &local_60, ((uint64_t)(&local_5c))) == 0), 1)) {
            return;
        }
        v4 = local_58;
    } else {
        v5 = ((char *)(v2)) + 0x35740;
        sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
            return;
        }
        sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
        v4 = *(uint128_t *)v5;
    }
    *(uint128_t *)a3 = v4;
    return;
}

int8_t sub_140e1ac80(struct s_1406ffe30_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    bool v1;

    v1 = (uint32_t)sub_1406ffe30(a1, a4 == 0 ? (uint32_t)a3 : 2, a2) == 2;
    return v1;
}

void sub_140e1acb0(struct s_1452c44c0_0 *a1)
{
    struct s_140066b50_0 *v1;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140066b50(v1, 0x1611454f2) != 0) {
            return;
        }
    }
    return;
}

uint64_t sub_140e1acf0(struct s_140e1acf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    struct s_140e1acf0_32 *v1;
    struct s_140e1acf0_33 *v2;
    void *v3, *v6, *v11, *v14, *v15, *v33, *v38, *v52;
    uint64_t v4, v7, v9, v34, v35;
    struct s_140e1acf0_34 *v5;
    uint128_t v8, v10, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55, v56, v57, v58, v59, v60;
    uint32_t v12, v24, v53;
    uint8_t v13, v25, v54;
    bool v36;
    float v37, v39, v40;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint8_t local_1c8[4];
    uint8_t local_1c4[4];
    uint8_t local_1c0[4];
    uint8_t local_1bc[4];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_140e1acf0_32 *)a5;
    *(uint64_u *)a3 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)a4 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a4)) + 8) = 0x7f8000007f800000;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140e1acf0_33 *)sub_1450bd950(a1->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = (void *)v2->f0x2148_64;
        if (v3 == NULL) {
            return (uint64_t)v2;
        }
        v1 = ((struct s_140513ef0_32 *)(((char *)(v3)) + 0x308d0));
    }
    if (a7 != 0) {
        v4 = sub_144e6ea40(a1->f0x9c_32);
        if (v4 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x50a7be76) != 0), 0)) {
                v5 = (struct s_140e1acf0_34 *)sub_1453932c0(a1);
                if (v5 != NULL) {
                    if ((uint8_t)sub_1434aab30(((struct s_1400016d0_33 *)(v5->f0x10_64)), v5->f0xd0_32, 1) != 0) {
                        v6 = ((char *)((void *)v5)) + 2080;
                        v2 = (struct s_140e1acf0_33 *)sub_140066dc0(((struct s_140066dc0_0 *)(v6)));
                        *(uint128_t *)a4 = *(uint128_t *)v6;
                        v7 = (uint64_t)local_88;
                        v8 = *(uint128_t *)a4;
                        goto L_b8;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v1->f0x4_32 != 0), 0)) {
        if (__builtin_expect(!!(0.01f > as_f32((uint32_t)sub_140e1b3f0(v1))), 0)) {
            v9 = sub_1453932c0(a1);
            if (v9 == 0) {
                v10 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v11 = (void *)(v9 + 2080);
                sub_140066dc0(((struct s_140066dc0_0 *)(v11)));
                v10 = *(uint128_t *)v11;
            }
            v12 = movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v13 = ~(uint8_t)v12;
            if (__builtin_expect(!!((v13 & 7) != 0), 0)) {
                v2 = (struct s_140e1acf0_33 *)sub_1450bd950(a1->f0x9c_32);
                if (v2 != NULL) {
                    v14 = (void *)v2->f0x2148_64;
                    if (v14 != NULL) {
                        v15 = ((char *)(v14)) + 0x357a0;
                        v2 = (struct s_140e1acf0_33 *)sub_140066dc0(((struct s_140066dc0_0 *)(v15)));
                        v10 = *(uint128_t *)v15;
                    }
                }
            } else {
                v2 = (struct s_140e1acf0_33 *)(((uint64_t)v12 & 0xffffffffffffff00) | v13);
            }
            sub_144f7ac60(&local_a8);
            v16 = local_a8;
            v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            *(uint128_t *)a4 = v10;
            return (uint64_t)v2;
        }
        local_b8 = 0;
        local_1dc = 0xffffffff;
        local_1e0 = 0x3f800000;
        local_c8 = *(uint128_t *)a2;
        v2 = (struct s_140e1acf0_33 *)sub_144e2e750(v1, &local_c8, &local_b8, &local_1e0, ((uint64_t)(&local_1dc)));
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v22 = local_1e0;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = local_1dc;
        v25 = a6;
        local_1d8 = v23;
        v2 = (struct s_140e1acf0_33 *)sub_1451ba8a0(((struct s_1402b1050_0 *)(((char *)((void *)v1)) + (uint64_t)v24 * 80 + 16)), &local_178, &local_1d8);
        *(uint128_t *)a3 = local_178;
        sub_144f7ac60(&local_d8);
        v26 = *(uint128_t *)a3;
        v27 = local_d8;
        v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7)));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
        if (__builtin_expect(!!(v25 == 0), 0)) {
            return (uint64_t)v2;
        }
        v2 = (struct s_140e1acf0_33 *)sub_144e2ed90(v1, v24, v23, 0.15f, ((uint64_t)(&local_178)), ((uint64_t)(&local_198)), ((uint64_t)(local_1bc)), ((uint64_t)(local_1c4)));
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_140e1acf0_33 *)sub_144e2ed90(v1, v24, v23, -0.15f, ((uint64_t)(&local_188)), ((uint64_t)(&local_1a8)), ((uint64_t)(local_1c0)), ((uint64_t)(local_1c8)));
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v33 = ((char *)((void *)v1)) + 16;
        local_e8 = local_188;
        v34 = sub_140e1b420(v1, &local_e8, 0.15f);
        local_f8 = local_178;
        v35 = sub_140e1b4e0(v1, &local_f8, 0.15f);
        v36 = (uint8_t)v34 == 0;
        if (!v36) {
            local_1d8 = 0;
            sub_1451ba8a0(((struct s_1402b1050_0 *)(v33)), &local_1b8, &local_1d8);
            local_1a8 = local_1b8;
        }
        if ((uint8_t)v35 == 0) {
            v37 = 0.15f;
        } else {
            v38 = ((char *)(v33)) + (uint64_t)(v1->f0x4_32 - 1) * 80;
            local_1d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1451ba8a0(((struct s_1402b1050_0 *)(v38)), &local_1b8, &local_1d8);
            local_198 = local_1b8;
            v37 = 0.6f;
        }
        if (v36) {
            v39 = 0.15f;
        } else {
            v39 = 0.6f;
        }
        v40 = v39 + 0.25f;
        v41 = *(uint128_t *)a3;
        local_128 = local_1a8;
        local_138 = v41;
        v42 = (uint128_t)as_u32(1.0f - v39 / v40);
        local_118 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        sub_145180510(&local_1d8, &local_118, &local_128, &local_138);
        v43 = local_1d8;
        local_158 = local_198;
        v44 = (uint128_t)as_u32(1.0f - v37 / (v37 + v40));
        local_148 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        local_168 = v43;
        v2 = (struct s_140e1acf0_33 *)sub_145180510(&local_1b8, &local_148, &local_158, &local_168);
        *(uint128_t *)a3 = local_1b8;
        sub_144f7ac60(&local_108);
        v45 = *(uint128_t *)a3;
        v46 = local_108;
        v47 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_shuffle32x4(v45, v45, 1, 2, 4, 7)));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
        return (uint64_t)v2;
    }
    v2 = (struct s_140e1acf0_33 *)sub_1450bd950(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v52 = ((char *)((void *)v2)) + 4512;
    sub_140066dc0(((struct s_140066dc0_0 *)(v52)));
    v53 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v54 = ~(uint8_t)v53;
    if ((v54 & 7) != 0) {
        return ((uint64_t)v53 & 0xffffffffffffff00) | v54;
    }
    v2 = (struct s_140e1acf0_33 *)sub_140066dc0(((struct s_140066dc0_0 *)(v52)));
    *(uint128_t *)a4 = *(uint128_t *)v52;
    v7 = (uint64_t)local_98;
    v8 = *(uint128_t *)a4;
L_b8:
    sub_144f7ac60(((void *)(v7)));
    v55 = *(uint128_t *)v7;
    v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    return (uint64_t)v2;
}

float sub_140e1b3f0(struct s_140e1b3f0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v3 = as_u32(as_f32(v3) + *(float_u *)(((char *)((void *)a1)) + v4 + 80));
            v4 = v4 + 80;
            if (v2 == v4) {
                return as_f32(v3);
            }
        }
    }
    return 0.0f;
}

int8_t sub_140e1b420(struct s_140e1b420_0 *a1, void *a2, float a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_40 = 0xffffffff;
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_28 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_144e2e750(a1, &local_28, &local_38, &local_3c, ((uint64_t)(&local_40))) == 0), 1)) {
        return 0;
    }
    v1 = local_40;
    if (v1 < 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || a1->f0xa30_8 != 0) {
        v2 = 0;
    } else {
        v3 = sub_140e1b5a0(a1, 0.0f, (float)v1 + as_f32(local_3c));
        v2 = a3 >= as_f32((uint32_t)v3);
    }
    return v2;
}

int8_t sub_140e1b4e0(struct s_140e1b4e0_0 *a1, void *a2, float a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_40 = 0xffffffff;
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_28 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_144e2e750(a1, &local_28, &local_38, &local_3c, ((uint64_t)(&local_40))) == 0), 1)) {
        return 0;
    }
    v1 = local_40;
    if (v1 < 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || a1->f0xa30_8 != 0) {
        v2 = 0;
    } else {
        v3 = sub_140e1b5a0(a1, (float)v1 + as_f32(local_3c), (float)(int32_t)a1->f0x4_32);
        v2 = a3 >= as_f32((uint32_t)v3);
    }
    return v2;
}

float sub_140e1b5a0(struct s_140e1b5a0_0 *a1, float a2, float a3)
{
    int32_t v1;
    float v2, v3;
    struct s_144e2ce30_0 *v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t v7, v8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = a2;
        v3 = a3;
        v4 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 16));
        v5 = 0;
        v6 = 0;
        for (;;) {
            if (!(1.0f >= v2)) goto continue_b5;
            if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
                v7 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
                v8 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
                local_b8 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                local_c8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                sub_144e2ce30(v4, &local_a8, &local_b8, &local_c8);
                v5 = as_u32(as_f32(v5) + as_f32(local_a8));
            }
        continue_b5:
            v6 = v6 + 1;
            if (v6 >= (uint64_t)v1) {
                return as_f32(v5);
            }
            v2 = -1.0f + v2;
            v3 = -1.0f + v3;
            v4 = ((struct s_1402b1050_0 *)(((char *)((void *)v4)) + 80));
        }
    }
    return 0.0f;
}

int8_t sub_140e1b6e0(struct s_140e1b6e0_0 *a1)
{
    uint64_t v1, v6, v8, v9;
    struct s_140066b50_0 *v2;
    uint32_t v3, v7;
    struct s_140e1b6e0_32 *v4;
    struct s_140e1b6e0_33 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL) {
    L_b6:
        return 0;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((uint8_t)sub_140066b50(v2, 0x29ec6d42) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140140130(v2, 0xf6e740bf, &local_20) == 0), 1)) {
        v3 = 0xffffffff;
    } else {
        v3 = local_20;
    }
    if (v3 >= 2) {
        return 0;
    }
    v4 = (struct s_140e1b6e0_32 *)sub_140d2e5c0(a1->f0x30_8, a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140e1b6e0_33 *)sub_142b47480(v4->f0x308_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x238_64;
    if (v6 == 0) {
        return 0;
    }
    sub_140dcf0a0(&local_1c, ((void *)(v6)), a1);
    v7 = local_1c;
    if ((uint8_t)sub_140087aa0(v7) == 0) {
        return 0;
    }
    if (((uint8_t)v3 & 1) == 0) {
        v8 = sub_141315fd0(v7);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        if (v3 != 1) goto L_b6;
    }
    v9 = sub_140dcf0f0(v7);
    if ((uint8_t)v9 != 0) {
        return 1;
    }
    return 0;
}

void sub_140e1b7c0(struct s_140e1b7c0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v33;
    bool v2, v5;
    uint128_t v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v37;
    struct s_140e1b7c0_32 *v6;
    float v7, v8, v35, v36, v38;
    void *v9, *v20;
    uint128_t local_108;
    uint8_t local_f8[20];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & *(uint32_u *)a1->f0x0_64;
    if (*(uint8_t *)a1->f0x8_64 != 1) {
        if (v1 == 0) {
            return;
        }
    } else if (v1 == 0) {
        if (__builtin_expect(!!(*(uint32_u *)a1->f0x10_64 != a2), 1)) {
            return;
        }
    }
    v2 = a2 == 0;
    v3 = (uint32_t)-(int32_t)v2 | 1;
    v4 = sub_14154b500(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x18_64)));
    v5 = *(uint32_u *)a1->f0x28_64 == v3;
    if (*(uint8_t *)a1->f0x8_64 == 0) {
        v6 = (struct s_140e1b7c0_32 *)a1->f0x68_64;
        v7 = *(float_u *)(g_146167278 + ((uint64_t)v5 << 2)) + *(float_u *)a1->f0x20_64;
        v8 = as_f32((uint32_t)v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < *(float_u *)a1->f0x40_64), 0, 32), (uint128_t)as_u32(v7 + 0.15f), (uint128_t)as_u32(v7))) * as_f32((uint32_t)v4);
        if (v2) {
            v9 = ((char *)((void *)v6)) + 16;
            *(uint128_t *)local_f8 = 0;
            sub_144e2cfb0(((struct s_1402b1050_0 *)(v9)), &local_108, local_f8);
            v10 = local_108;
            *(uint128_t *)local_f8 = 0;
            sub_1451ba8a0(((struct s_1402b1050_0 *)(v9)), &local_98, local_f8);
            v11 = local_98;
            v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144f7ac60(&local_a8);
            v13 = local_a8;
            v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7))));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        } else {
            v20 = ((char *)((void *)v6)) + (uint64_t)(v6->f0x4_32 - 1) * 80 + 16;
            *(uint64_u *)local_f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_f8[8] = 0x3f8000003f800000;
            sub_144e2cfb0(((struct s_1402b1050_0 *)(v20)), &local_108, local_f8);
            v10 = local_108;
            *(uint64_u *)local_f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_f8[8] = 0x3f8000003f800000;
            sub_1451ba8a0(((struct s_1402b1050_0 *)(v20)), &local_108, local_f8);
            v12 = local_108;
            sub_144f7ac60(&local_b8);
            v21 = local_b8;
            v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
            v22 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v25, v_fneg32x4(v25));
        }
        v26 = *(uint32_u *)a1->f0x70_64;
        v27 = v_fmuladd32x4(v_fmul32x4(v19, v14), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v10), *(uint128_u *)a1->f0x80_64));
    } else {
        v27 = v_fsub32x4(*(uint128_t *)a1->f0x78_64, *(uint128_u *)a1->f0x80_64);
    }
    v28 = v_shuffle32x4(v27, 0, 0, 1, 6, 3);
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    local_c8 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    sub_1452444e0(local_f8, &local_c8);
    v33 = *(uint32_u *)&local_f8[16];
    local_d8 = *(uint128_t *)local_f8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v33, 1,   &v34);
    v35 = as_f32((uint32_t)v34) - *(float_u *)a1->f0x88_64;
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = as_f32((uint32_t)v37) - v36;
    *(uint32_u *)a3 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
    return;
}

float sub_140e1bb80(struct s_140e1bb80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140e1bb80_32 *v1;
    struct s_140e1bb80_33 *v2;
    struct s_140e1bb80_34 *v3;
    uint32_t v4, v7, v8, v16, v17, v22, v23, v24, v26, v28;
    struct s_140066b50_0 *v5;
    uint64_t v6, v12, v13, v14, v15, v19, v20, v21;
    float v9;
    uint8_t v10, v18, v27;
    struct s_140066b50_0 *v11;
    struct s_140e1bb80_35 *v25;
    uint128_t v29;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return as_f32((uint32_t)0);
    }
    v1 = (struct s_140e1bb80_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return as_f32((uint32_t)0);
    }
    v2 = (struct s_140e1bb80_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return as_f32((uint32_t)0);
    }
    v3 = (struct s_140e1bb80_34 *)sub_14077b010(((void *)(v2->f0x15348_64)), v2->f0x15350_16, 0xa12de3bc);
    if (v3 == NULL) {
        return as_f32((uint32_t)0);
    }
    if (__builtin_expect(!!(((uint8_t)a4 & 1) != 0), 0)) {
        v4 = (a4 >> 8) & 1;
        local_84 = v4;
    } else {
        v5 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            local_84 = 0;
        } else {
            v6 = ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v5, 0xbbd75a10, 188);
            local_84 = v6;
        }
    }
    v7 = (a3 >> 8) & 1;
    v8 = (uint8_t)sub_1408813d0(a1);
    v9 = a1->f0x5c_f32 + 1.0f;
    v10 = ((uint8_t)a3 & 1) != 0 ? v7 : v8;
    v11 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    v12 = sub_140066b50(v11, 0x75f0194a);
    local_80 = 0;
    local_7c = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v13 = sub_140066b50(v11, 0x171a1ab1d);
        v14 = sub_14027f120(v11, 0x11064cf60, &local_7c);
        v15 = sub_14027f120(v11, 0x15f153603, &local_80);
        v16 = (uint8_t)v13 == 0 ? (uint32_t)(uint8_t)v12 : (uint32_t)((uint8_t)v12 | 4);
        v17 = (uint8_t)v14 == 0 ? v16 : (uint32_t)(uint8_t)(v16 + 16);
        v18 = (v10 & 1) == 0 ? v17 : ((uint8_t)v15 == 0 ? v17 : (uint32_t)((uint8_t)v17 | 0x40));
    } else {
        v19 = sub_140066b50(v11, 0x1e8859436);
        v20 = sub_14027f120(v11, 0x17d3e006f, &local_7c);
        v21 = sub_14027f120(v11, 0x189253c4e, &local_80);
        v22 = (uint8_t)v19 == 0 ? (uint32_t)(uint8_t)v12 : (uint32_t)((uint8_t)v12 | 2);
        v23 = (uint8_t)v20 == 0 ? v22 : (uint32_t)(uint8_t)(v22 + 8);
        v24 = (v10 & 1) == 0 ? v23 : ((uint8_t)v21 == 0 ? v23 : (uint32_t)((uint8_t)v23 | 0x20));
        v18 = (uint8_t)v24 & 0xbf;
    }
    v25 = (struct s_140e1bb80_35 *)v3->f0x8_64;
    v26 = local_80;
    v27 = local_84;
    *(uint32_u *)local_68 = v25->f0x4c_32;
    *(uint32_u *)&local_68[4] = v25->f0x54_32;
    v28 = local_7c;
    *(uint32_u *)&local_68[8] = v28;
    *(uint32_u *)&local_68[12] = v26;
    *(uint32_u *)local_78 = v25->f0x48_32;
    *(uint32_u *)&local_78[4] = v25->f0x50_32;
    *(uint32_u *)&local_78[8] = v28;
    *(uint32_u *)&local_78[12] = v26;
    v29 = sub_140e1be40(a2, v9, v10 & 1, v27, v18, ((uint64_t)(local_68)), ((uint64_t)(local_78)));
    return as_f32((uint32_t)v29);
}

float sub_140e1be40(uint32_t a1, float a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140e1be40_32 *v1, *v2;
    uint8_t v3;
    float v4;

    v1 = (struct s_140e1be40_32 *)a7;
    v2 = (struct s_140e1be40_32 *)a6;
    v3 = a5;
    if (a1 == 1) {
        if (a4 != 0) {
            v2 = v1;
            return as_f32(v2->f0x4_32) * a2;
        }
        v4 = as_f32(v1->f0x0_32);
        if ((v3 & 5) == 0) {
            return v4 * a2;
        }
        if (((v3 >> 6) & a3) != 0) {
            v2 = v1;
            return as_f32(v2->f0xc_32) * a2;
        }
        if ((v3 & 0x10) == 0) {
            return v4 * a2;
        }
        v2 = v1;
        return as_f32(v2->f0x8_32) * a2;
    }
    if (a4 == 0) {
        v4 = as_f32(v2->f0x0_32);
        if ((v3 & 3) == 0) {
            return v4 * a2;
        }
        if (((v3 >> 5) & a3) == 0) {
            if ((v3 & 8) == 0) {
                return v4 * a2;
            }
            return as_f32(v2->f0x8_32) * a2;
        }
        return as_f32(v2->f0xc_32) * a2;
    }
    return as_f32(v2->f0x4_32) * a2;
}

int32_t sub_140e1beb0(uint32_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v26, v27, v28, v29, v30,
        v32, v33, v36, v37, v38, v39, v40, v41, v42, v45;
    bool v2;
    void *v8, *v23, *v34, *v49;
    uint128_t v9, v31, v35;
    uint64_t v17, v18, v20, v21, v22, v25, v43, v44, v46, v47, v48;
    float v24, v50;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 == 0;
        if (v2) {
            v3 = (uint32_t)a2 << 4;
            v4 = v3;
        } else {
            v5 = a2 - 1;
            v6 = 0;
            for (;;) {
                v7 = v6 & v5;
                v8 = ((char *)(a3)) + (uint64_t)v7 * 5136;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, 0));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + v12 * 320 + 16) == 0) {
                            v13 = v12 | (v7 << 4);
                            if (__builtin_expect(!!(v13 == -1), 1)) {
                                v3 = (uint32_t)a2 << 4;
                                v4 = v3;
                                goto L_b12;
                            }
                            v14 = (uint32_t)a2 << 4;
                            if (v13 == v14) {
                                v4 = v13;
                                v3 = v13;
                                goto L_b12;
                            }
                            v4 = v13;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a3)) + (uint64_t)(v4 >> 4) * 5136 + (v4 & 0xf)))) {
                                    v3 = v14;
                                    goto L_b12;
                                }
                                v15 = v4 + 1;
                                if (v14 == v15) {
                                    v3 = v14;
                                    v4 = v3;
                                    goto L_b12;
                                }
                                v4 = v15;
                            }
                        }
                        v16 = (v11 - 1) & v11;
                        if (v16 == 0) break;
                        v11 = v16;
                    }
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
            v3 = (uint32_t)a2 << 4;
            v4 = v3;
        }
    L_b12:
        v17 = (uint64_t)((uint32_t)a2 & 0xfffffff) * 5136;
        v18 = (uint64_t)(v4 >> 4) * 5136 + (v4 & 0xf) * 320;
        if (__builtin_expect(!!(v18 != v17), 0)) {
            v19 = *(uint32_u *)(((char *)(a3)) + (v18 + 16) + 20);
            if (v19 == 0) {
                v1 = 0;
            } else {
                v20 = (uint64_t)v19 << 5;
                v21 = (uint64_t)a3 + v18 + 72;
                v22 = 0;
                do {
                    v23 = (void *)(v21 + v22);
                    if (__builtin_expect(!!((*(uint32_u *)v23 & a4) != 0 && (v24 = *(float_u *)(((char *)(v23)) - 8), 1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24))), 1)) {
                        v1 = 1;
                        goto L_b13;
                    }
                    v22 = v22 + 32;
                } while (v20 != v22);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    L_b13:
        v25 = v17 + 16;
        if (!v2) {
            v26 = a1 - 1;
            v27 = (uint32_t)a2 - 1;
            v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = (uint8_t)v30 & 0x7f;
            v32 = v30 >> 7;
            for (;;) {
                v33 = v32 & v27;
                v34 = ((char *)(a3)) + (uint64_t)v33 * 5136;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    v37 = (uint16_t)v36;
                    for (;;) {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(((char *)(v34)) + v38 * 320 + 16) == v26) {
                            v39 = v38 | (v33 << 4);
                            if (v39 == -1) goto break_b22;
                            if (v39 == v3) goto break_b22;
                            v40 = v39;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(a3)) + (uint64_t)(v40 >> 4) * 5136 + (v40 & 0xf)))), 0)) {
                                    v3 = v40;
                                    goto break_b22;
                                }
                                v41 = v40 + 1;
                                v40 = v41;
                            } while (v3 != v40);
                            goto break_b22;
                        }
                        v42 = (v37 - 1) & v37;
                        if (v42 == 0) break;
                        v37 = v42;
                    }
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        }
    break_b22:
        v43 = (uint64_t)(v3 >> 4) * 5136 + (v3 & 0xf) * 320;
        v44 = v43 + 16;
        if (__builtin_expect(!!(v44 == v25), 1)) {
            return v1;
        }
        v45 = *(uint32_u *)(((char *)(a3)) + v44 + 20);
        if (v45 == 0) {
            return v1;
        }
        v46 = (uint64_t)v45 << 5;
        v47 = (uint64_t)a3 + v43 + 72;
        v48 = 0;
        do {
            v49 = (void *)(v47 + v48);
            if ((*(uint32_u *)v49 & a4) != 0 && (v50 = -1.0f + *(float_u *)(((char *)(v49)) - 8), 1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50))) {
                return v1 | 2;
            }
            v48 = v48 + 32;
        } while (v46 != v48);
    }
    return v1;
}

uint64_t sub_140e1c1a0(struct s_140e1c1a0_0 *a1, struct s_140066b50_0 *a2, float a3)
{
    uint64_t v1, v4, v6, v20, v21, v26, v29;
    uint32_t v2, v19;
    struct s_140e1c1a0_32 *v3;
    struct s_140e1c1a0_33 *v5;
    uint128_t v7, v8, v9, v10, v13, v14, v15, v22, v23;
    float v11, v12, v30;
    struct s_140e1c1a0_34 *v16;
    void *v17;
    struct s_140e1c1a0_35 *v18;
    struct s_140e1c1a0_36 *v24;
    uint8_t v25, v28, v31;
    bool v27;
    uint32_t local_c4;
    uint8_t local_c0[16];
    uint32_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_c0)), a1);
    v2 = a1->f0x9c_32;
    v3 = (struct s_140e1c1a0_32 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        v4 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_c0)));
    } else {
        v5 = (struct s_140e1c1a0_33 *)v3->f0x2148_64;
        if (v5 == NULL) {
            v4 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_c0)));
        } else {
            v6 = v5->f0x35990_64;
            if (__builtin_expect(!!(v6 - 1 < 0xfffffffffffffffe), 0)) {
                v4 = sub_1451f1f90(((struct s_14000cce0_39 *)(*(uint64_u *)local_c0)), ((void *)(*(uint64_u *)&local_c0[8])), v6);
            } else {
                v4 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_c0)));
            }
        }
    }
    if (v4 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_88);
    v7 = *(uint128_t *)v4;
    v8 = v_fsub32x4(*(uint128_t *)(v4 + 16), v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (!(v11 > 1.1920929e-7f)) {
        v12 = 0.0f;
        v13 = 0;
    } else {
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, v7), v8), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v13) / v11;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v8, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v16 = (struct s_140e1c1a0_34 *)sub_144d9f7c0(v2);
    if (v16 != NULL) {
        v17 = (void *)v16->f0x1f30_64;
        if (v17 != NULL) {
            v18 = (struct s_140e1c1a0_35 *)sub_144eda820(v2);
            if (__builtin_expect(!!(v18 == NULL), 0)) {
                v19 = 1;
            } else {
                v19 = (v18->f0x10_8 & 0x40) == 0;
            }
            v20 = v19;
            VCALL(v17, 7)(v17, local_98, v20, v13);
            VCALL(v17, 8)(v17, &local_a8, v20, 1);
            VCALL(v17, 16)(v17);
        }
    }
    sub_140e18d60();
    sub_1407002f0(a1);
    sub_1451fccf0(local_98);
    v21 = sub_140066b50(a2, 0x85f13c30);
    v22 = sub_1401ff510(a2, 0x77ce82b7);
    v23 = v_fcmp_uge32x4(v22, (uint128_t)*(uint32_u *)&g_147647c7c);
    v24 = (struct s_140e1c1a0_36 *)sub_1450bd950(a1->f0x9c_32);
    if ((uint8_t)sub_140e1c4e0(a1) != 0) {
        v25 = 0;
    } else if (v24 == NULL) {
        v25 = 1;
    } else {
        v25 = v24->f0x6c_f32 > *(float_u *)&g_147647c84;
    }
    local_c4 = (uint32_t)v_fcmp_uge32x4(0, v22) | (uint32_t)v23;
    local_a8 = 0;
    v26 = sub_140140130(a2, 0xb58b80d7, &local_a8);
    v27 = local_a8 == 0;
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(a2, 0x15abc0ac) != 0), 0)) {
        sub_1402648b0(a2, 0x15abc0ac);
    }
    v28 = (uint8_t)v26 & v27;
    v29 = sub_145384c10(a1, 0, 0);
    v30 = *(float_u *)&g_147647c60;
    if (v24 == NULL) {
        v31 = 1;
    } else {
        v31 = v24->f0x216_8 ^ 1;
    }
    v1 = (v29 & 0xffffffffffffff00) | ((!(v30 > a3) | v31 | ((((uint8_t)v21 | (uint8_t)v29) ^ 1) | v28 | v25 | (uint8_t)local_c4)) ^ 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t class_1461efe00::vf16()
{
    return this->f0x238_64;
}

int8_t sub_140e1c4e0(struct s_144efd1d0_0 *a1)
{
    struct s_144f515e0_0 *v1;
    struct s_140e1c4e0_32 *v2;

    v1 = (struct s_144f515e0_0 *)sub_140fac430(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140e1c4e0_32 *)sub_144f515e0(v1);
        if (v2->f0x30_8 == 2) {
            return v2->f0xfa_8 == 9;
        }
    }
    return 0;
}

__regs_t sub_140e1c510(struct s_140e1c510_0 *a1, void *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v10, v11, v12, v14, v15, v16, v30, v38, v63, v79, v82, v84, v85, v86, v96, v126, v132,
        v143, v165, v167;
    struct s_140e1c510_32 *v2;
    struct s_140e1c510_33 *v3;
    uint64_t v4, v8, v9, v17, v20, v29, v32, v61, v81, v133;
    struct s_140140130_0 *v5;
    bool v6, v13, v33, v98, v131, v138;
    struct s_140e1c510_34 *v7;
    struct s_1404b8f60_0 *v18;
    uint128_t v19, v21, v22, v23, v24, v26, v37, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v62, v70, v71, v76, v77, v78, v87, v88, v89, v90, v91, v92,
        v93, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v123, v124, v125, v127, v128, v136, v139, v140, v142, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v166, v168, v171, v173,
        v174, v177, v180, v182, v183, v184;
    void *v25, *v34, *v64, *v67, *v68, *v95, *v97, *v134;
    struct s_1401ff310_0 *v27;
    float v28, v31, v35, v36, v60, v74, v116, v117, v118, v119, v120, v121, v122, v135, v141, v146, v147,
        v169, v170, v172, v175, v176, v178, v179, v181;
    int8_t v39, v69, v80, v83, v94, v129, v137, v144, v145;
    int32_t v44;
    struct s_144e2cfb0_0 *v45;
    struct s_140e1c510_35 *v65;
    struct s_140e1c510_36 *v66;
    struct s_140e1ab80_3 *v72;
    struct s_140e1c510_37 *v73;
    struct s_140e1c510_38 *v75;
    struct s_140e1c510_39 *v130;
    uint8_t local_242;
    uint8_t local_241;
    uint32_t local_240;
    uint8_t local_23c[4];
    uint32_t local_238;
    uint8_t local_231;
    uint8_t local_230[4];
    uint32_t local_22c;
    uint8_t local_228[32];
    uint8_t local_208[16];
    uint8_t local_1f8[32];
    uint8_t local_1d8[48];
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e1c510_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_140e1c510_33 *)sub_1450bd950(v1);
    v4 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v4)));
    }
    v6 = v3 == NULL;
    if (__builtin_expect(!!(v6), 1)) {
        v7 = NULL;
    } else {
        v7 = (struct s_140e1c510_34 *)v3->f0x2148_64;
    }
    if (v6 || v2 == NULL) {
        return __regs(  (uint64_t)v5,   0);
    }
    if (__builtin_expect(!!(a3 == 0 || v5 == NULL || v7 == NULL), 1)) {
        return __regs(  (uint64_t)v5,   0);
    }
    local_240 = (uint32_t)sub_1402648b0(v5, 0xf6e740bf);
    v8 = sub_1402648b0(v5, 0xbbe1b626);
    *(ptr_u *)&local_228[24] = v5;
    v9 = sub_140140130(v5, 0xd75c2cf4, local_1d8);
    v10 = *(uint32_u *)local_1d8;
    v11 = a7;
    v12 = (uint8_t)v9 != 0 ? v10 : 0xffffffff;
    local_22c = v10;
    local_238 = v11;
    v13 = v12 != -1;
    v14 = a7;
    *(uint32_u *)local_23c = v13 ? v12 : (uint32_t)v8;
    if (__builtin_expect(!!(v14 > 1), 0)) {
        v15 = v13 ? v12 : local_240;
        v16 = v15 == -1 ? *(uint32_u *)local_23c : v15;
        local_241 = v16 == 0;
        local_238 = v16 != 0;
    } else {
        local_241 = (uint8_t)v11 ^ 1;
    }
    v17 = *(uint32_u *)&g_149a6294c;
    v18 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_228[24]));
    *(uint128_t *)local_1a8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1404b8f60(v18, v17, local_1a8) != 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_1a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 1)) {
        *(uint32_u *)&local_1a8[8] = 0;
        v19 = *(uint128_t *)local_1a8;
        v20 = (uint64_t)local_238 * 272;
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        *(uint128_t *)local_1a8 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19);
        v25 = ((char *)((void *)v7)) + v20;
        if ((uint8_t)sub_143aa5900(*(uint32_u *)(((char *)(v25)) + 0x33228), *(uint8_t *)(((char *)(v25)) + 0x33238)) != 0) {
            v5 = (struct s_140140130_0 *)sub_143aa5910(((struct s_143aa5910_0 *)(((char *)(v25)) + 0x33130)));
            if (__builtin_expect(!!((uint8_t)(uint64_t)v5 == 0), 1)) {
                return __regs(  (uint64_t)v5,   0);
            }
        }
    }
    local_242 = (uint8_t)sub_140e18bf0(v3->f0x8_64, ((struct s_1405f3a40_33 *)(v3->f0x2148_64)));
    ((float (*)(FD_ANYARGS))sub_14154b500)(a1,   &v26);
    v27 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_228[24]));
    local_240 = v2->f0x14_32;
    if ((uint8_t)sub_1401ff310(v27, 0x785a7465) != 0) {
        local_240 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_228[24])), 0x785a7465);
    }
    v28 = as_f32(a6);
    if (v2->f0x40_8 != 0) {
        local_240 = v2->f0x18_32;
    }
    v29 = sub_1408813d0(((struct s_1400016d0_33 *)(a1)));
    v30 = local_240;
    local_231 = v29;
    v31 = as_f32((uint32_t)sub_140e1bb80(((struct s_1400016d0_33 *)(a1)), v30, ((uint32_t)(uint8_t)v29 << 8) + 1, 0)) + 0.15f;
    v32 = (uint32_t)a5 << 4;
    v33 = local_242 == 0;
    v34 = (void *)(v33 ? v32 + 36 : 68);
    v35 = *(float_u *)(g_149a62940 + (uint64_t)v34);
    v36 = *(float_u *)(g_149a62940 + (v33 ? v32 | 0x2c : 76)) - v35;
    v37 = (uint128_t)as_u32(f32_fma(v36, v28, v35));
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e16e20)(a1, v34, &g_149a62840, v36) == 0), 1)) {
        v38 = local_238;
        local_198 = 0xffffffffffffffff;
        *(uint64_u *)local_188 = 0xffffffffffffffff;
        if ((uint8_t)sub_143ac9ee0(a1, v38, local_1f8, local_188, ((uint64_t)(&local_198))) == 0) {
            v39 = 1;
        } else {
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_f8, local_208);
            v40 = *(uint128_t *)local_1f8;
            v39 = 1;
            v41 = v_fsub32x4(*(uint128_t *)local_208, v40);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (0.43560004f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
                v44 = v7->f0x308d4_32;
                if (v44 >= 1) {
                    v45 = ((struct s_1402b1050_0 *)(((char *)((void *)v7)) + 0x308e0));
                    if ((local_241 & 1) == 0) {
                        v45 = ((struct s_1402b1050_0 *)(((char *)((void *)v45)) + (int64_t)v44 * 80 - 80));
                        *(uint64_u *)local_1d8 = 0x3f8000003f800000;
                        *(uint64_u *)&local_1d8[8] = 0x3f8000003f800000;
                        sub_1451ba8a0(v45, local_228, local_1d8);
                        v46 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v47 = *(uint128_t *)local_228;
                    } else {
                        *(uint128_t *)local_1d8 = 0;
                        sub_1451ba8a0(v45, local_228, local_1d8);
                        v46 = 0;
                        v47 = *(uint128_u *)local_228 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    *(uint128_t *)local_1d8 = v46;
                    sub_144e2cfb0(v45, local_228, local_1d8);
                    v48 = *(uint128_t *)local_228;
                    local_108 = v47;
                    sub_1452445a0(local_1d8, &local_108);
                    v49 = *(uint128_t *)local_1d8;
                    v50 = *(uint128_t *)&local_1d8[32];
                    v51 = *(uint128_t *)&local_1d8[16];
                    v52 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
                    v53 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
                    v54 = v_shuffle32x4(v52, v53, 0, 4, 1, 5);
                    v55 = v_shuffle32x4(v52, v53, 2, 6, 3, 7);
                    v56 = (uint32_t)v48;
                    v57 = v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v58 = (uint32_t)v40;
                    v59 = v_fmuladd32x4(v57, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v56, v56, 0, 0, 0, 0))))))));
                    v39 = 0;
                    v37 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
                }
            }
        }
        *(uint32_u *)local_230 = 0;
    } else {
        v60 = f32_min_x86(v31, as_f32((uint32_t)sub_143207cd0(a1)));
        if (__builtin_expect(!!(v60 >= 0.0f), 0)) {
            if (a5 == 0) {
                v61 = local_240 != 0;
                v62 = *(uint32_u *)(g_149a62a3c + (v61 << 3));
            } else {
                v61 = local_240 != 0;
                v62 = *(uint32_u *)(g_149a62a40 + (v61 << 3));
            }
            *(uint32_u *)local_230 = (v61 & 0xffffffffffffff00) | 1;
            v37 = insert128(v62, as_u32(f32_fma(as_f32((uint32_t)v26), as_f32((uint32_t)v62), v60)), 0, 32);
        } else {
            *(uint32_u *)local_230 = 0;
        }
        v63 = *(uint32_u *)local_230;
        v39 = (uint8_t)v63 ^ 1;
    }
    if (v39 != 0) {
        if (__builtin_expect(!!((int32_t)v7->f0x308d4_32 >= 1), 1)) {
            v64 = ((char *)((void *)v7)) + 0x356c8;
            v65 = (struct s_140e1c510_35 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v7)) + 0x356a0)));
            v66 = (struct s_140e1c510_36 *)sub_144eae720(((struct s_1400854e0_0 *)(v64)));
            v67 = ((char *)((void *)v7)) + 0x31a40;
            sub_140066dc0(((struct s_140066dc0_0 *)(v67)));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                if (v65 == NULL) {
                    *(uint64_u *)local_1f8 = 0x7f8000007f800000;
                    *(uint64_u *)&local_1f8[8] = 0x7f8000007f800000;
                } else {
                    sub_145337d80(((struct s_1400854e0_32 *)(v65->f0x0_64)), v65->f0x10_32, local_1f8, 0);
                }
            } else {
                sub_140066dc0(((struct s_140066dc0_0 *)(v67)));
                *(uint128_t *)local_1f8 = *(uint128_t *)v67;
            }
            v68 = ((char *)((void *)v7)) + 0x31b50;
            sub_140066dc0(((struct s_140066dc0_0 *)(v68)));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                if (v66 == NULL) {
                    *(uint64_u *)local_208 = 0x7f8000007f800000;
                    *(uint64_u *)&local_208[8] = 0x7f8000007f800000;
                } else {
                    sub_145337d80(((struct s_1400854e0_32 *)(v66->f0x0_64)), v66->f0x10_32, local_208, 0);
                }
            } else {
                sub_140066dc0(((struct s_140066dc0_0 *)(v68)));
                *(uint128_t *)local_208 = *(uint128_t *)v68;
            }
            v69 = local_242;
            *(ptr_u *)&local_1f8[24] = ((char *)((void *)v7)) + 0x308d0;
            if (v69 == 0) {
                v70 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v71 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                *(uint64_u *)local_1d8 = 0x7f8000007f800000;
                *(uint64_u *)&local_1d8[8] = 0x7f8000007f800000;
                *(uint64_u *)local_228 = 0x7f8000007f800000;
                *(uint64_u *)&local_228[8] = 0x7f8000007f800000;
                *(uint64_u *)local_188 = 0x7f8000007f800000;
                *(uint64_u *)&local_188[8] = 0x7f8000007f800000;
                local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_118, &local_198);
                v72 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_1f8[24]));
                sub_140e1ab80(((struct s_1400016d0_33 *)(a1)), &local_198, local_1d8, v72);
                sub_140e1acf0(((struct s_1400016d0_33 *)(a1)), local_1d8, local_228, local_188, ((uint64_t)(v72)), 1, 1);
                v71 = *(uint128_t *)local_1d8;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v70 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    v71 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v70 = *(uint128_t *)local_228;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
                        v70 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        v71 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v73 = (struct s_140e1c510_37 *)sub_144e63d10(a1->f0x9c_32);
                        if (v73 == NULL) {
                            v74 = 0.2f;
                        } else {
                            v75 = (struct s_140e1c510_38 *)v73->f0x928_64;
                            if (v75 == NULL || (uint8_t)(v75->f0xc_8 - 1) > 1) {
                                v74 = 0.2f;
                            } else {
                                v74 = v75->f0x70_f32;
                            }
                        }
                        v76 = (uint128_t)as_u32(f32_max_x86(v7->f0x31320_f32 - v74, 0.0f));
                        v77 = v_fmul32x4(v70, v_shuffle32x4(v76, v76, 0, 0, 0, 0));
                        *(uint128_t *)local_1f8 = v_fsub32x4(v71, v77);
                        *(uint128_t *)local_208 = v_fadd32x4(v71, v77);
                    }
                }
            }
            v78 = *(uint128_t *)local_1f8;
            v79 = movemask32x4(v_fcmp_olt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v80 = ~(uint8_t)v79;
            if ((v80 & 7) == 0) {
                v81 = ((uint64_t)v79 & 0xffffffffffffff00) | v80;
            } else {
                v82 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_208 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v83 = ~(uint8_t)v82;
                if ((v83 & 7) != 0) goto L_b84;
                v81 = ((uint64_t)v82 & 0xffffffffffffff00) | v83;
            }
            if (!v13) {
                v81 = sub_1402648b0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_228[24])), 0x42a542e0);
                local_22c = v81;
            }
            if (local_22c <= 1) {
                v84 = local_22c;
                if (v84 == *(uint32_u *)local_23c) {
                    v85 = *(uint32_u *)local_23c;
                    v86 = ((uint64_t)v85 & 0xffffffffffffff00) | ((uint8_t)v85 ^ 1);
                    goto L_b66;
                }
                v81 = v84;
            }
            local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_128, local_1d8);
            v87 = *(uint128_t *)local_1d8;
            v88 = v_fsub32x4(v87, v78);
            v89 = v_fsub32x4(v87, *(uint128_u *)local_208);
            v90 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v86 = (v81 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))));
        L_b66:
            v94 = local_242;
            *(uint32_u *)local_23c = v86;
            if (v94 == 0) {
                if ((*(uint8_t *)local_23c & 1) == 0) {
                    v95 = ((char *)((void *)v7)) + (uint64_t)(v7->f0x308d4_32 - 1) * 80 + 0x308e0;
                    *(uint64_u *)local_1d8 = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[8] = 0x3f8000003f800000;
                    sub_1451ba8a0(((struct s_1402b1050_0 *)(v95)), local_228, local_1d8);
                    v96 = v7->f0x308d4_32;
                    v70 = *(uint128_t *)local_228;
                    *(uint64_u *)local_1d8 = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[8] = 0x3f8000003f800000;
                    sub_144e2cfb0(((struct s_1402b1050_0 *)(((char *)((void *)v7)) + (uint64_t)(v96 - 1) * 80 + 0x308e0)), local_228, local_1d8);
                    v71 = *(uint128_t *)local_228;
                    v78 = *(uint128_t *)local_208;
                } else {
                    v97 = ((char *)((void *)v7)) + 0x308e0;
                    *(uint128_t *)local_1d8 = 0;
                    sub_1451ba8a0(((struct s_1402b1050_0 *)(v97)), local_228, local_1d8);
                    *(uint128_t *)local_1d8 = 0;
                    v70 = *(uint128_u *)local_228 ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_144e2cfb0(((struct s_1402b1050_0 *)(v97)), local_228, local_1d8);
                    v71 = *(uint128_t *)local_228;
                }
            } else {
                v98 = (*(uint8_t *)local_23c & 1) == 0;
                if (!v98) {
                    v70 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (__builtin_expect(!!(v98), 0)) {
                    v78 = *(uint128_t *)local_208;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v99 = v_shuffle32x4(v70, 0, 0, 1, 6, 3);
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = rsqrtps(v102);
                local_138 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v102), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99), 0x3f800000);
                sub_1452445a0(local_1d8, &local_138);
                v104 = *(uint128_t *)&local_1d8[16];
                v105 = *(uint128_t *)local_1d8;
                v106 = *(uint128_t *)&local_1d8[32];
                v107 = v_shuffle32x4(v105, v106, 0, 4, 1, 5);
                v108 = v_shuffle32x4(v104, 0, 0, 4, 1, 5);
                v109 = v_shuffle32x4(v107, v108, 0, 4, 1, 5);
                v110 = v_shuffle32x4(v107, v108, 2, 6, 3, 7);
                v111 = (uint32_t)v71;
                v112 = v_shuffle32x4(v_shuffle32x4(v105, v106, 2, 6, 3, 7), v_shuffle32x4(v104, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v113 = (uint32_t)v78;
                v114 = v_fmuladd32x4(v112, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v109), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v112, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v110, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v109, v_shuffle32x4(v111, v111, 0, 0, 0, 0))))))));
                v115 = v_shuffle32x4(v114, v114, 1, 1, 3, 3);
                if (__builtin_expect(!!(local_242 == 0 || v7->f0x31300_8 != 1), 0)) {
                    v116 = f32_min_x86(v31, as_f32((uint32_t)v115));
                    sub_14349a310(((struct s_140513ef0_32 *)(*(uint64_u *)&local_1f8[24])), v7, local_1d8, local_228);
                    if (local_242 == 0) {
                        if (*(uint8_t *)local_228 != 1) {
                            if (a5 == 0) {
                                v117 = *(float_u *)(g_149a62a0c + ((uint64_t)(local_240 != 0) << 3));
                                v37 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v26), v117, v116)));
                            } else {
                                v118 = *(float_u *)(g_149a62a10 + ((uint64_t)(local_240 != 0) << 3));
                                v37 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v26), v118, v116)));
                            }
                        } else {
                            v119 = *(float_u *)(g_149a62a24 + ((uint64_t)(local_240 != 0) << 2));
                            v37 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v26), v119, v116)));
                        }
                    } else {
                        v120 = *(float_u *)(g_149a62a1c + ((uint64_t)(local_240 != 0) << 2));
                        v37 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v26), v120, v116)));
                    }
                } else {
                    sub_14349a310(((struct s_140513ef0_32 *)(*(uint64_u *)&local_1f8[24])), v7, local_1d8, local_228);
                    v121 = as_f32((uint32_t)v115);
                    v122 = *(float_u *)(g_149a62a1c + ((uint64_t)(local_240 != 0) << 2));
                    v37 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v26), v122, v121)));
                }
            }
        }
    }
L_b84:
    if (local_240 != 1) {
        v123 = 0;
    } else {
        ((float (*)(FD_ANYARGS))sub_140e1bb80)(a1, 1, 0, 0,   &v124);
        ((float (*)(FD_ANYARGS))sub_140e1bb80)(a1, 0, 0, 0,   &v125);
        v123 = insert128(v124, as_u32(f32_max_x86(as_f32((uint32_t)v124) - as_f32((uint32_t)v125), 0.0f)), 0, 32);
    }
    if (local_231 != 0) {
        v126 = local_240;
        ((float (*)(FD_ANYARGS))sub_140e1bb80)(a1, v126, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0,   &v127);
        ((float (*)(FD_ANYARGS))sub_140e1bb80)(a1, v126, (__clobbered_r8 & 0xffffffffffff0000) | 257, 0,   &v128);
        v123 = insert128(v123, as_u32(as_f32((uint32_t)v123) + f32_max_x86(as_f32((uint32_t)v128) - as_f32((uint32_t)v127), 0.0f)), 0, 32);
    }
    v129 = (uint8_t)sub_14044d3a0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_228[24])), 0x85f13c30) ^ 1;
    v130 = (struct s_140e1c510_39 *)sub_145097580(a1->f0x9c_32, 0);
    v131 = v130 == NULL;
    if (__builtin_expect(!!((v131 | v129) == 0), 1)) {
        sub_14300d840(local_1d8, a1, sub_1401ec990(v130));
        v132 = *(uint32_u *)local_1d8;
        if ((uint8_t)sub_141347610(v132) == 0) {
            if (__builtin_expect(!!(local_238 == 0), 0)) {
                v133 = sub_141315fd0(v132);
            } else {
                v133 = sub_140dcf0f0(v132);
            }
            if ((uint8_t)v133 != 0) {
                v134 = (void *)sub_144f12500(a1->f0x9c_32);
                if (v134 != NULL) {
                    sub_1452d3dc0(v134, (uint8_t)(local_238 == 0 ? (uint32_t)7 : 13), local_1f8, local_208);
                    if (*(uint8_t *)local_208 != 12 && *(int8_t *)local_1f8 >= 2) {
                        if (a5 == 0) {
                            v135 = *(float_u *)(g_149a62a2c + ((uint64_t)(local_240 != 0) << 3));
                        } else {
                            v135 = *(float_u *)(g_149a62a30 + ((uint64_t)(local_240 != 0) << 3));
                        }
                        v37 = insert128(v37, as_u32(f32_fma(as_f32((uint32_t)v26), v135, as_f32((uint32_t)v37))), 0, 32);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140e19260(a1) != 0) {
        v136 = insert128(0x3e4ccccd, as_u32(f32_fma(as_f32((uint32_t)v26), 0.2f, as_f32((uint32_t)v37))), 0, 32);
    } else {
        v136 = v37;
    }
    if (local_238 != 0) {
        v136 = v37;
    }
    v137 = (uint8_t)sub_140e1b6e0(((struct s_1400016d0_33 *)(a1)));
    if (v137 != 0) {
        v136 = insert128(v136, as_u32(f32_fma(as_f32((uint32_t)v26), 0.3f, as_f32((uint32_t)v136))), 0, 32);
    }
    v138 = v137 != 0;
    if (v138) {
        v139 = 0x3f000000;
    } else {
        v139 = insert128(v123, as_u32(as_f32((uint32_t)v123) * as_f32((uint32_t)v26)), 0, 32);
    }
    ((void (*)(FD_ANYARGS))sub_143adda80)(v7, local_238,   &v5,   &v140);
    if (1.5f >= as_f32((uint32_t)v140)) {
        v141 = f32_fma(as_f32((uint32_t)v140), -6.666667f, 63.2f);
        v136 = insert128(0x3e888889, as_u32(f32_fma(as_f32((uint32_t)v140), 0.26666668f, 1.0f) * as_f32((uint32_t)v136)), 0, 32);
    } else {
        v141 = 43.2f;
    }
    if ((uint8_t)a4 != 0) {
        v142 = *(uint128_t *)local_1a8;
        v143 = movemask32x4(v_fcmp_olt32x4(v142 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v144 = ~(uint8_t)v143;
        if ((v144 & 7) != 0) {
            return __regs(  ((uint64_t)v143 & 0xffffffffffffff00) | v144,   v136);
        }
        if (v131) {
            v145 = 0;
        } else {
            v145 = sub_145050850(v130->f0x754_32, ((void *)(v130->f0x758_64)), 0x2fd10230) != 0;
        }
        if ((local_241 & 1) != 0) {
            v146 = -0.017453292f;
        } else {
            v146 = 0.017453292f;
        }
        v147 = v141 * v146;
        v148 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)&local_1d8[16] = 0;
        v149 = (uint128_t)as_u32(v147 * 0.63661975f);
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = (v150 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v152 = v_ftosi_rtz32x4(v_fadd32x4(v150, v151));
        v153 = v_sitof32x4(v152);
        v154 = v_fmuladd32x4(v153, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v153, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v147), (uint128_t)as_u32(v147), 0, 0, 0, 0)));
        v155 = v_fmul32x4(v154, v154);
        v156 = v_fmuladd32x4(v_fmul32x4(v155, v154), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v154);
        v157 = v152 & u128(0x100000001, 0x100000001);
        *(uint128_t *)local_1d8 = 0;
        v158 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v159 = v_select32x4(v_eq32x4(v157, 0), v156, v158);
        v160 = v_select32x4(v_sub32x4(0, v157), v156, v158);
        v161 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v152, v_eq32x4(v151, v151)) & u128(0x200000002, 0x200000002), 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000)), v148);
        v162 = v_fmul32x4(v_select32x4(v_eq32x4(v152 & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000)), v148);
        v163 = v_shuffle32x4(v161, v161, 1, 0, 7, 7);
        v164 = v_fadd32x4(v162, v163);
        local_148 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v163, v162), v164, 0, 4, 1, 5), v_shuffle32x4(v148, v164, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_1452444e0(local_1d8, &local_148);
        v165 = *(uint32_u *)&local_1d8[16];
        local_158 = *(uint128_t *)local_1d8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v165, 1,   &v166);
        *(uint32_u *)&local_1d8[16] = 0;
        *(uint128_t *)local_1d8 = 0;
        local_168 = v142;
        sub_1452444e0(local_1d8, &local_168);
        v167 = *(uint32_u *)&local_1d8[16];
        local_178 = *(uint128_t *)local_1d8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v167, 1,   &v168);
        v169 = as_f32((uint32_t)v168) - as_f32((uint32_t)v166);
        v170 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v169), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        ((float (*)(FD_ANYARGS))fmodf)(v170 + v169, 6.2831855f,   &v171);
        v172 = as_f32((uint32_t)v171) - v170;
        v173 = v_select32x4(insert128(v171, (uint32_t)-(int32_t)(v172 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v171, as_u32(v172), 0, 32));
        if ((local_241 & 1) == 0) {
            v174 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v173)), insert128(v173, as_u32(as_f32((uint32_t)v173) + -6.2831855f), 0, 32), v173);
        } else {
            v174 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v173)), v173, insert128(v173, as_u32(as_f32((uint32_t)v173) + 6.2831855f), 0, 32));
        }
        if (v138) {
            v175 = 80.0f;
        } else {
            v175 = 45.0f;
        }
        if (v138) {
            v176 = 25.0f;
        } else {
            v176 = 0.0f;
        }
        if (*(uint8_t *)local_230 != 0) {
            v175 = 60.0f;
        }
        v177 = v174 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (v145 != 0) {
            v175 = 60.0f;
        }
        v179 = (v141 + v175) * 0.017453292f;
        v178 = (v141 + v176) * 0.017453292f;
        if (!(v179 > v178)) {
            v180 = 0;
        } else {
            v181 = (as_f32((uint32_t)v177) - v178) / (v179 - v178);
            v180 = ~insert128(v177, (uint32_t)-(int32_t)(v181 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v181)), 0, 32);
        }
        v182 = v139 & insert128(v177, (uint32_t)-(int32_t)(as_f32((uint32_t)v177) < v179), 0, 32);
        v183 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v180)), 0, 32);
        if (*(uint8_t *)local_230 != 0) {
            v184 = 0x3f800000;
        } else {
            v184 = 0x3f333333;
        }
        v136 = insert128(v182, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32((uint32_t)v180)), 0, 32), v_select32x4(insert128(v180, (uint32_t)-(int32_t)(as_f32((uint32_t)v180) < 0.9999999f), 0, 32), v184, v183), v183)), f32_max_x86(as_f32((uint32_t)v182), as_f32((uint32_t)v136)) - as_f32((uint32_t)v182), as_f32((uint32_t)v182))), 0, 32);
        v5 = (struct s_140140130_0 *)__clobbered_rax;
    }
    return __regs(  (uint64_t)v5,   v136);
}
