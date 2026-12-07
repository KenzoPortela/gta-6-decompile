#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/system/system_14032a4b0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_140beb990.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_141029ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef050.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/task/ai_1416a2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0da0.h"
#include "americas/src/sub_story/game/network/network_141a602d0.h"
#include "americas/src/sub_story/game/script/script_141b10fa0.h"
#include "americas/src/sub_story/game/system/system_141f7a410.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f3c0.h"
#include "americas/src/sub_story/game/peds/peds_14249fe20.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_1424da5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e230.h"
#include "americas/src/sub_story/game/peds/peds_142d9e250.h"
#include "americas/src/sub_story/game/peds/peds_142d9e290.h"
#include "americas/src/sub_story/game/peds/peds_142d9e2d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e5e0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e730.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/peds/peds_144fded00.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451acd20.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7310.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_14530afd0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456a7bd0.h"
#include "americas/src/sub_story/game/system/system_1456a7be0.h"
#include "americas/src/sub_story/game/system/system_1456a7c40.h"
#include "americas/src/sub_story/game/audio/audio_145cadf80.h"
#include "americas/src/sub_story/game/system/system_145eb3c50.h"

void sub_14012d480(struct s_14012d480_0 *a1)
{
    struct s_14012d480_32 *v1;
    struct s_14012d480_33 *v2;
    struct s_14012d480_34 *v3;
    struct s_14012d480_35 *v4;

    if (a1->f0x40_64 == 0) {
        return;
    }
    if (a1->f0x20_16 == 0) {
        return;
    }
    if (a1->f0x28_8 == 0) {
        sub_1401303b0(a1); return;
    }
    sub_14012d760(a1);
    sub_14012d550(((void *)(a1->f0x18_64)), a1->f0x20_16);
    sub_14012d9c0(a1);
    v1 = (struct s_14012d480_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14012d480_33 *)a1->f0x40_64;
    v3 = (struct s_14012d480_34 *)sub_14012d970(v2->f0xc8_32);
    if (v3 != NULL) {
        v4 = (struct s_14012d480_35 *)v3->f0x50_64;
        if (__builtin_expect(!!(v4->f0x118_32 != 0 || v4->f0x120_32 != 0), 0)) {
            return;
        }
    }
    if (a1->f0x50_8 == 0 && v2->f0x48_64 == v1->f0xb0_64) {
        a1->f0x50_8 = 1;
        sub_1401307a0(v1, 0);
        v1 = (struct s_14012d480_32 *)a1->f0x48_64;
        v2 = (struct s_14012d480_33 *)a1->f0x40_64;
    }
    sub_14012d5b0(v2, ((struct s_14012d550_32 *)(v1->f0xb0_64))); return;
}

void sub_14012d550(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_14012d550_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 184;
    v2 = 0;
    do {
        v3 = ((struct s_14012d550_32 *)(*(ptr_u *)(((char *)(a1)) + v2 + 176)));
        if (v3->f0x18_64 != 0) {
            sub_144fde950(v3);
            sub_144fdeb30(v3->f0x6c_32, ((void *)(v3->f0x70_64)));
        }
        v2 = v2 + 184;
    } while (v1 != v2);
    return;
}

void sub_14012d5b0(struct s_14012d5b0_0 *a1, struct s_14012d5b0_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    struct s_14012d5b0_1 *v4;
    uint32_t local_28;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x0_32;
    v2 = (void *)a1->f0x48_64;
    if (v2 == NULL) {
        sub_1406f8830(((struct s_14012e600_0 *)(&local_28)));
        v3 = local_28;
    } else {
        v3 = *(uint32_u *)v2;
    }
    if (v3 != v1) {
        v4 = (struct s_14012d5b0_1 *)a1->f0x58_64;
        if (v4 == NULL || v4->f0x0_32 != v1) {
            sub_14012d660(a1);
            a1->f0x58_64 = (uint64_t)a2;
            a2->f0x20_64 = (uint64_t)a1;
            a1->f0x2d_8 = 0;
        }
    } else {
        sub_14012d660(a1);
    }
    return;
}

int8_t sub_14012d630(struct s_14012d630_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
        v1 = 1;
    } else if (a1->f0x0_32 == 0 || (a1->f0x28_8 & 1) != 0) {
        v1 = 0;
    } else {
        v2 = sub_14012eb70(a1);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_14012d660(struct s_14012d660_0 *a1)
{
    struct s_14012e520_0 *v1;
    struct s_14012d660_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct s_14012e520_0 *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a1->f0x60_8 != 1) {
        a1->f0x58_64 = 0;
        return;
    }
    sub_14012e520(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x60_8 = 0;
    a1->f0x58_64 = 0;
    return;
}

void sub_14012d760(struct s_14012d760_0 *a1)
{
    struct s_14012d760_33 *v1;
    struct s_14012d760_34 *v2, *v9;
    struct s_1414ddc10_0 *v3;
    struct s_1424d4c40_0 *v4;
    struct s_1424d4c40_1 *v5;
    void *v6;
    struct s_14012d760_35 *v7;
    uint32_t v8, v13;
    uint64_t v10;
    uint128_t v11, v12;
    uint8_t v14;
    uint32_t local_cc;
    uint8_t local_c8[44];
    uint8_t local_98[8];
    uint8_t local_88[28];
    uint128_t local_68;
    uint8_t local_58[32];

    if (__builtin_expect(!!(sub_14012d970(a1->f0x38_32) != 0), 1)) {
        return;
    }
    v1 = (struct s_14012d760_33 *)a1->f0x40_64;
    if (sub_14012eb00(v1->f0xc0_64, v1->f0xc8_32) != 0) {
        return;
    }
    v2 = (struct s_14012d760_34 *)a1->f0x10_64;
    v3 = (struct s_1414ddc10_0 *)v2->f0x80_64;
    if (v3 == NULL && (int32_t)v2->f0x4c_32 < 1) {
        return;
    }
    v4 = (struct s_1424d4c40_0 *)sub_144fdec40(((void *)(a1->f0x30_64)), a1->f0x38_32);
    if (v4 == NULL) {
        return;
    }
    if (a1->f0xd0_32 == 0) {
        v5 = (struct s_1424d4c40_1 *)sub_1424da570(a1);
        if (v5 != NULL) {
            sub_1424d4c40(v4, v5); return;
        }
    }
    if (v3 == NULL) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 96;
    if (a1->f0x80_8 != 1) {
        sub_1424da5f0(((struct s_1424da5f0_0 *)(local_98)));
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        sub_1406b6070(v3, &local_cc, ((struct s_1414ddc10_2 *)(local_58)), 0);
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        *(uint32_u *)local_98 = local_cc;
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_98[4] = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v9 = (struct s_14012d760_34 *)a1->f0x10_64;
        v10 = v9->f0x70_64;
        *(uint64_u *)&local_88[20] = v10;
        local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_68, local_88);
        ((void (*)(FD_ANYARGS))sub_1424d5010)(v9->f0x24_32,   &v11);
        *(uint32_u *)&local_88[16] = v11;
        v12 = *(uint128_t *)local_88;
        v13 = *(uint32_u *)&local_88[16];
        *(uint32_u *)&local_c8[32] = v13;
        *(uint64_u *)local_c8 = *(uint64_u *)local_98;
        *(uint128_t *)&local_c8[16] = v12;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_c8[36] = *(uint32_u *)&local_88[20];
            if (v14 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_c8[36] = v10;
        }
        *(uint32_u *)&local_c8[40] = *(uint32_u *)&local_88[24];
        sub_14311a340(((struct class_1463cd090 *)(v6)), ((struct s_1404f4210_35 *)(local_c8)));
    } else {
        sub_1453085a0(((struct s_14012eab0_0 *)(v6)));
        v5 = (struct s_1424d4c40_1 *)sub_140bc0170(a1->f0xc8_32);
        if (v5 != NULL) {
            sub_1424d4c40(v4, v5); return;
        }
    }
    return;
}

void *sub_14012d970(uint32_t a1)
{
    struct s_14012d970_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_14012d9c0(struct s_14012d9c0_0 *a1)
{
    struct s_14012d9c0_32 *v1, *v9;
    struct s_14012d9c0_34 *v2;
    uint8_t v3;
    struct s_1401307a0_0 *v4;
    struct s_14012d9c0_33 *v5;
    uint32_t v6;
    uint64_t v7, v8, v12;
    bool v10;
    int64_t v11;
    uint8_t local_1c9;
    uint8_t local_1c8[128];
    uint8_t local_128[258];

    if (a1->f0x28_8 != 1) {
        return;
    }
    local_1c9 = 0;
    v1 = (struct s_14012d9c0_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_14012d9c0_34 *)a1->f0x40_64;
        if (__builtin_expect(!!(v2->f0x62_8 == 1), 0)) {
            if (__builtin_expect(!!(v2->f0x63_8 != 0), 1)) {
                v3 = *(uint8_t *)(a1->f0x10_64 + 29);
            } else {
                v4 = (struct s_1401307a0_0 *)sub_1424d9360(a1, &local_1c9);
                if (v4 != NULL) {
                    v5 = (struct s_14012d9c0_33 *)a1->f0x10_64;
                    v6 = v5->f0x18_32;
                    if (v6 != 100) {
                        v7 = *(uint64_u *)&g_146df5b88;
                        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                        *(uint64_u *)&g_146df5b88 = v8;
                        if (v6 < (int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v8 & 0x7fff) * 0.0030517578f)) {
                            local_1c9 = 0;
                            sub_14012dd50(a1, 0xffffffff, 0, ((uint64_t)(&local_1c9)));
                            v9 = (struct s_14012d9c0_32 *)a1->f0x48_64;
                            v10 = v9 == NULL;
                            if ((((void *)v9 == v4) | v10) == 0) {
                                *(uint16_u *)(a1->f0x40_64 + 99) = 1;
                                return;
                            }
                            if (v10 && local_1c9 != 0) {
                                return;
                            }
                            sub_140bebd60(a1);
                            v5 = (struct s_14012d9c0_33 *)a1->f0x10_64;
                        }
                    }
                    *(uint16_u *)(a1->f0x40_64 + 99) = 257;
                    sub_140130420(a1, v4, v5->f0x1c_8);
                    return;
                }
                if (local_1c9 != 0) {
                    return;
                }
                *(uint16_u *)(a1->f0x40_64 + 99) = 1;
                v1 = (struct s_14012d9c0_32 *)a1->f0x48_64;
                v3 = *(uint8_t *)(a1->f0x10_64 + 29);
                if (v1 != NULL) goto L_b3;
            }
        } else {
            v3 = *(uint8_t *)(a1->f0x10_64 + 29);
        }
        local_1c9 = 0;
        sub_14012dd50(a1, 0xffffffff, v3, ((uint64_t)(&local_1c9)));
        if (local_1c9 != 0) {
            return;
        }
        if ((v3 | (a1->f0x48_64 != 0)) != 0) {
            return;
        }
        if (sub_14012d970(*(uint32_u *)(a1->f0x40_64 + 200)) == 0) {
            return;
        }
        sub_14012dd50(a1, 0xffffffff, 1, ((uint64_t)(&local_1c9)));
        return;
    }
    v3 = *(uint8_t *)(a1->f0x10_64 + 29);
L_b3:
    if ((uint8_t)sub_14012dc80(v1) == 0) {
        return;
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1c8))->ctor(((struct s_1453576a0_0 *)(local_128)));
    sub_144ed0120(local_128, 0, sub_144fdec40(((void *)(a1->f0x30_64)), a1->f0x38_32));
    ((struct class_146713e68 *)(local_1c8))->sub_14012e040(((struct s_140004850_16 *)(sub_14012e080(((struct s_1400016d0_33 *)(a1->f0x30_64)), a1->f0x38_32))));
    if ((uint8_t)sub_14058c900(((struct s_14012d480_32 *)(a1->f0x48_64)), ((struct s_1400704c0_1 *)(local_128))) != 0) {
        v11 = 0xffffffff;
    } else {
        v11 = *(uint32_u *)*(uint64_u *)(a1->f0x48_64 + 16);
    }
    sub_14012dd50(a1, v11, v3, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1c8[116] = 0;
    v12 = *(uint64_u *)&local_1c8[120];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}

int8_t sub_14012dc80(struct s_14012dca0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_14012dca0(a1) == 3;
    return v1;
}

int32_t sub_14012dca0(struct s_14012dca0_0 *a1)
{
    struct s_14012dca0_32 *v1;
    struct s_14012dca0_33 *v2;
    struct s_14012dca0_34 *v3;
    void *v4;
    uint64_t v5;
    float v6;
    uint32_t v7;
    uint8_t local_30[8];

    v1 = (struct s_14012dca0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 3;
    }
    v2 = (struct s_14012dca0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 3;
    }
    v3 = (struct s_14012dca0_34 *)v1->f0x40_64;
    if (v3 == NULL) {
        return 3;
    }
    v4 = (void *)v3->f0x48_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_1406f8830(((struct s_14012e600_0 *)(local_30)));
        v5 = *(uint32_u *)local_30;
    } else {
        v5 = *(uint64_u *)v4;
        *(uint64_u *)local_30 = v5;
    }
    if ((uint32_t)v5 == *(uint32_u *)a1->f0xb0_64) {
        if (v2->f0x44_8 != 0) {
            return 0;
        }
        if (v2->f0xa0_8 != 0) {
            return 2;
        }
    }
    v6 = v2->f0x38_f32;
    v7 = ((uint64_t)!(v6 > as_f32((uint32_t)sub_14058ca70(((struct s_140005a50_0 *)(a1))))) << 1) + 1;
    return v6 > 0.0f ? v7 : 3;
}

void sub_14012dd50(struct s_14012dda0_0 *a1, int32_t a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1;

    if (a2 <= 3) {
        v1 = 3;
        for (;;) {
            if ((((int32_t)v1 <= a2) | (uint8_t)sub_14012dda0(a1, (uint32_t)(v1 + 1), a3, a4)) != 1) {
                v1 = (uint32_t)v1 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

int32_t sub_14012dda0(struct s_14012dda0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v13, v14, v15, v18;
    int32_t v2, v3, v4;
    struct s_14012e0f0_0 *v11, *v16;
    void *v12, *v17;
    uint64_t local_1f0;
    uint8_t local_1e8[128];
    uint8_t local_148[258];

    v1 = a1->f0x10_64 + ((uint64_t)a2 << 2);
    v2 = *(uint32_u *)(v1 + 320);
    v3 = *(uint32_u *)(v1 + 296);
    v4 = v2 - v3;
    if (__builtin_expect(!!(v2 <= v3), 1)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    local_1f0 = a4;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_148)));
    sub_144ed0120(local_148, 0, sub_144fdec40(((void *)(a1->f0x30_64)), a1->f0x38_32));
    ((struct class_146713e68 *)(local_1e8))->sub_14012e040(((struct s_140004850_16 *)(sub_14012e080(((struct s_1400016d0_33 *)(a1->f0x30_64)), a1->f0x38_32))));
    if (*(uint8_t *)(a1->f0x10_64 + 20) == 1) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff));
    } else {
        v8 = 0;
    }
    if (a3 != 0) {
        v9 = (uint32_t)(v3 - v2);
        v10 = 1;
        v5 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
        for (;;) {
            v11 = (struct s_14012e0f0_0 *)((uint64_t)(uint32_t)(v8 + (uint32_t)v3) * 184 + a1->f0x18_64);
            v12 = (void *)a1->f0x48_64;
            if (__builtin_expect(!!(v12 == NULL || v11 != v12), 0)) {
                if ((uint8_t)sub_14012e020(v11, ((struct s_14004dc20_0 *)(local_148))) != 0) {
                    sub_140130420(a1, v11, 0);
                    break;
                }
            }
            v8 = (uint32_t)((int32_t)((uint32_t)v8 + 1) % v4);
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((int32_t)v10 < v4);
            v13 = (uint32_t)v10 + 1;
            if ((uint32_t)(v9 + v10 + 1) == 1) break;
            v10 = v13;
        }
    } else {
        v14 = (uint32_t)(v3 - v2);
        v5 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
        v15 = 1;
        for (;;) {
            v16 = (struct s_14012e0f0_0 *)((uint64_t)(uint32_t)(v8 + (uint32_t)v3) * 184 + a1->f0x18_64);
            v17 = (void *)a1->f0x48_64;
            if (v17 != NULL && v16 == v17) goto continue_b8;
            if ((uint8_t)sub_14012e020(v16, ((struct s_14004dc20_0 *)(local_148))) == 0) goto continue_b8;
            if ((uint8_t)sub_140130850(v16, ((void *)(local_1f0))) != 0) {
                sub_140130420(a1, v16, 0);
                break;
            }
        continue_b8:
            v8 = (uint32_t)((int32_t)((uint32_t)v8 + 1) % v4);
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((int32_t)v15 < v4);
            if ((uint32_t)(v14 + v15 + 1) != 1) {
                v15 = (uint32_t)v15 + 1;
            } else {
                break;
            }
        }
    }
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v18 = *(uint64_u *)&local_1e8[120];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_14012e020(struct s_14012e0f0_0 *a1, struct s_14004dc20_0 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_14012e0f0(a1, a2) > 9;
    return v1;
}

uint64_t class_146713e68::sub_14012e040(struct s_140004850_16 *a2)
{
    uint64_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x3fffff;
    } else {
        sub_144deca10(&local_14, a2->f0x5c_32);
        v1 = local_14;
    }
    this->f0x54_32 = v1;
    return v1;
}

void *sub_14012e080(struct s_14012e080_0 *a1, uint32_t a2)
{
    struct s_14012e080_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_14012e080_33 *v6;

    if (a1 == NULL) {
        if (a2 == 0x1ffff) {
            return NULL;
        }
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a2 ^ v3) > 0x1ffff) {
            return NULL;
        }
        v4 = v1->f0x30_32;
        if ((v3 & v4) != v4) {
            return NULL;
        }
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 56)));
            if (v6 != NULL) {
                return ((void *)(sub_14530b340(v6->f0x30_32)));
            }
        }
        return NULL;
    }
    return (void *)a1->f0x20_64;
}

int32_t sub_14012e0f0(struct s_14012e0f0_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_14012e0f0_32 *v1;
    struct s_14012e0f0_33 *v2;
    uint64_t v3;
    int32_t v4, v8, v9;
    struct s_14012e0f0_34 *v5;
    struct s_14012e0f0_35 *v6;
    uint32_t v7;
    uint8_t local_40[16];

    if (a1->f0x10_64 == 0) {
        return 0;
    }
    v1 = (struct s_14012e0f0_32 *)a1->f0xb0_64;
    if (v1->f0x0_32 == 0) {
        return 0;
    }
    if ((v1->f0x28_8 & 1) != 0) {
        return 0;
    }
    v2 = (struct s_14012e0f0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = 1;
    } else if ((uint8_t)sub_14012e220(a1) != 0) {
        v3 = 2;
    } else {
        v4 = v2->f0x10_32;
        if (__builtin_expect(!!(v4 < 1 || (int32_t)v2->f0x88_32 < v4), 1)) {
            v5 = (struct s_14012e0f0_34 *)sub_144fdec40(((void *)(v1->f0x8_64)), v1->f0x10_32);
            if (v5 == NULL) {
                v3 = sub_14012e250(((struct s_14012dca0_33 *)(a1->f0x10_64)), a2);
                return v3;
            }
            if (__builtin_expect(!!((uint8_t)sub_145226d60(v5->f0x9c_32) != 0), 1)) {
                v3 = sub_14012e250(((struct s_14012dca0_33 *)(a1->f0x10_64)), a2);
                return v3;
            }
            sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), v5);
            v6 = (struct s_14012e0f0_35 *)sub_145042180(((struct s_140d885d0_0 *)(local_40)));
            if (v6 != NULL) {
                v7 = v6->f0xc_32;
                if (__builtin_expect(!!(v7 >= 2), 1)) {
                    if (((uint64_t)(sub_144f92f40(v7, ((void *)(v6->f0x10_64)), v6->f0x1c_32))) != (uint64_t)v5) {
                        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
                        return 7;
                    }
                    v8 = v2->f0x20_32;
                    v9 = v2->f0x1c_32;
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
                    if ((int32_t)v7 < v9) {
                        return 8;
                    }
                    if ((int32_t)v7 <= v8) {
                        v3 = sub_14012e250(((struct s_14012dca0_33 *)(a1->f0x10_64)), a2);
                        return v3;
                    }
                    return 8;
                }
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
            v3 = sub_14012e250(((struct s_14012dca0_33 *)(a1->f0x10_64)), a2);
        } else {
            v3 = 3;
        }
    }
    return v3;
}

int8_t sub_14012e220(struct s_14012e220_0 *a1)
{
    uint128_t v1;
    struct s_14012e220_32 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x8_32 != 0), 0)) {
        v1 = sub_1424da360(a1);
        v2 = (struct s_14012e220_32 *)a1->f0x10_64;
        v3 = v2->f0x40_f32 > as_f32((uint32_t)v1);
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_14012e250(struct s_14012e250_0 *a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct class_146600350 *v2;
    struct class_146600350 *v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ebb7c0(((struct s_14007c4d0_32 *)(&local_28)), *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, 0);
    local_38 = local_28;
    if (__builtin_expect(!!((uint8_t)sub_14058ca40(a1->f0xc_32, ((void *)(a1->f0x10_64)), &local_38) == 0), 1)) {
        return 4;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x2c_32 > 0), 0)) {
        v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
        if (__builtin_expect(!!((uint8_t)sub_142d9e730(v1, a1->f0x2c_32, ((void *)(a1->f0x30_64))) == 0), 1)) {
            return 9;
        }
    }
    v2 = (struct class_146600350 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v2, ((struct s_1400704c0_1 *)(a2))) == 0), 1)) {
            return 5;
        }
    }
    v3 = (struct class_146600350 *)a1->f0x18_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v3, ((struct s_1400704c0_1 *)(a2))) == 0), 1)) {
            return 6;
        }
    }
    return 10;
}

void sub_14012e320(struct s_14012e320_0 *a1)
{
    struct s_14012e320_32 *v1, *v3;
    struct s_14012e460_0 *v2;
    struct s_14012e320_33 *v4;
    uint32_t v5, v6, v7, v9, v11;
    uint64_t v8, v10, v12;
    bool v13;

    v1 = (struct s_14012e320_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14012e460_0 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    sub_14012e4b0(a1->f0xc8_32);
    sub_14012e470(((struct s_14012e470_0 *)(a1)));
    a1->f0x41_8 = 0;
    a1->f0x44_32 = 0xffffffff;
    if (a1->f0xd0_64 == 0) {
        sub_14012e460(v2);
    }
    if (a1->f0x50_8 == 1) {
        v3 = (struct s_14012e320_32 *)a1->f0x48_64;
        if (v3 != NULL) {
            sub_14012e520(v3);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc8));
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
            v8 = v4->f0x20_64;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v10 = v7 & 0x1ffff;
            v11 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v8 : v12;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
                sub_140189080(v4, v3);
            }
        }
        a1->f0x50_8 = 0;
    }
    a1->f0x48_64 = 0;
    a1->f0x2d_8 = 0;
    return;
}

void sub_14012e460(struct s_14012e460_0 *a1)
{
    a1->f0x88_32 = a1->f0x88_32 - 1;
    return;
}

void sub_14012e470(struct s_14012e470_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x1c_64 = 0;
    sub_14012e770(((struct s_14012e770_0 *)(a1)));
    sub_14012e4a0(a1); return;
}

void sub_14012e4a0(void *a1)
{
    *(uint128_t *)(((char *)(a1)) + 176) = 0;
    return;
}

void sub_14012e4b0(uint32_t a1)
{
    struct s_14012e4b0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            sub_14012e500(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v6)) + 56))), ((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v6)) + 64)))); return;
        }
    }
    return;
}

void sub_14012e500(struct s_142855850_0 *a1, struct s_140beb420_0 *a2)
{
    if (a1 != NULL) {
        sub_142855850(a1); return;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_140beb420(a2); return;
    }
    return;
}

void sub_14012e520(struct s_14012e520_0 *a1)
{
    uint64_t v1, v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1450cb0e0_0 *v5;

    sub_14012e5e0(((struct s_1400778c0_32 *)(a1)));
    a1->f0x7c_32 = 0;
    v1 = a1->f0x80_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v2 = a1->f0x70_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452e2b10(v3, a1->f0x48_16);
    }
    a1->f0x50_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452e2b10(v4, a1->f0x30_16);
    }
    v5 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    a1->f0x38_64 = 0;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14012e5e0(struct s_14012e5e0_0 *a1)
{
    sub_1413b07c0(((struct s_14012d550_32 *)(a1)));
    sub_14012e600(((struct s_14012e600_0 *)(a1)));
    a1->f0x28_8 = 0;
    return;
}

void sub_14012e600(struct s_14012e600_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

void sub_14012e610(struct s_14012e610_0 *a1)
{
    struct s_14012e610_32 *v1;
    struct s_14012e610_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v10;
    struct s_14012e610_34 *v8;
    struct s_14012e610_36 *v9;

    v1 = (struct s_14012e610_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14012e610_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0xd0_64 == 0) {
        sub_14012e720(((struct s_140069d60_32 *)(v2)));
    }
    a1->f0x10_32 = 0xffffffff;
    v3 = a1->f0xc8_32;
    v4 = sub_14032a160(v3);
    v5 = sub_14032a110(v2, (uint32_t)v4, 1);
    v6 = a1->f0xc0_64;
    v7 = ((uint64_t)(sub_144fdec40(((void *)(v6)), v3)));
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (struct s_14012e610_34 *)sub_14012eb00(v6, v3);
        if (v8 != NULL) {
            if (sub_144eb3750(v8->f0x9c_32) == v7) {
                v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(*(uint64_u *)(v2->f0x78_64 + ((uint64_t)(uint32_t)v5 << 3)) + 88)));
                if ((uint8_t)sub_145309330(v9->f0xc_32, ((void *)(v9->f0x10_64))) == 0) {
                    v10 = sub_1456a7be0(v2, (uint32_t)v5);
                    if ((int32_t)v10 >= 0) {
                        sub_14012e7f0(a1, (uint32_t)v10);
                        sub_14012e770(((struct s_14012e770_0 *)(a1))); return;
                    }
                }
            }
        }
    }
    sub_14012e7f0(a1, (uint32_t)v5);
    sub_14012e730(((struct s_14012e770_0 *)(a1)));
    sub_14012e960(a1->f0xc8_32); return;
}

void sub_14012e720(struct s_14012e720_0 *a1)
{
    a1->f0x88_32 = a1->f0x88_32 + 1;
    return;
}

void sub_14012e730(struct s_14012e770_0 *a1)
{
    uint64_t v1;

    v1 = sub_1451e71e0(((struct class_1461f6560 *)(a1)));
    if (__builtin_expect(!!((uint32_t)v1 == -1), 0)) {
        v1 = sub_14032a4b0(((struct class_1461f6560 *)(a1)));
    }
    sub_14012e7f0(((struct class_1461f6560 *)(a1)), (uint32_t)v1);
    sub_14012e770(a1); return;
}

uint64_t sub_14012e770(struct s_14012e770_0 *a1)
{
    a1->f0x14_64 = 0xffffffff;
    return sub_14012e780(((struct class_1461f6560 *)(a1)), 0);
}

uint64_t sub_14012e780(struct s_14012e780_0 *a1, struct s_14012e780_1 *a2)
{
    struct s_14012e780_32 *v1;
    uint8_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a1->f0x2e_8 = 1;
        sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_28)));
        *(uint128_t *)(((char *)((void *)a1)) + 48) = local_28;
        v1 = (struct s_14012e780_32 *)sub_145309310(a1->f0x10_32, ((struct s_14012d550_32 *)(a1->f0x48_64)));
        if (v1 != NULL) {
            v1 = (struct s_14012e780_32 *)v1->f0x8_64;
            if (v1->f0x4c_8 == 1) {
                a1->f0x40_8 = 0;
                return (uint64_t)v1;
            }
        }
        v2 = a2->f0x50_8 >> 7;
        a1->f0x40_8 = v2;
        v1 = (struct s_14012e780_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    } else {
        a1->f0x2e_8 = 0;
        a1->f0x40_8 = 0;
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void sub_14012e7f0(struct s_14012e7f0_0 *a1, uint32_t a2)
{
    struct s_14012e7f0_32 *v1;
    struct s_14012e7f0_33 *v2;
    uint32_t v3, v4;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint32_t local_58;
    uint8_t local_38[32];

    if (__builtin_expect(!!(a1->f0x10_32 == a2), 1)) {
        return;
    }
    v1 = (struct s_14012e7f0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14012e7f0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x74_32 > a2) {
        a1->f0x10_32 = a2;
        sub_14012e8d0(v1, a1->f0xc8_32, ((struct s_14007c4d0_32 *)(local_68)), a2);
        sub_14012ea30(((struct s_14012ea30_0 *)(local_38)), ((struct s_14007c4d0_32 *)(local_68)));
        sub_145308e90(&local_6c, ((struct s_14012ea30_0 *)(local_38)));
        sub_144fde940(&local_58);
        a1->f0x20_32 = local_58;
        v3 = local_6c;
        if ((uint8_t)sub_1451e7310(v3, a1->f0x1c_32) != 0) {
            v4 = v3;
        } else {
            sub_14012e9d0(((struct s_14012ea30_0 *)(&local_58)), ((struct s_14007c4d0_32 *)(local_68)));
            sub_145308e90(&local_70, ((struct s_14012ea30_0 *)(&local_58)));
            v4 = local_70;
        }
        a1->f0x1c_32 = v4;
        sub_14012e770(((struct s_14012e770_0 *)(a1)));
        sub_14012e910(a1->f0xc8_32);
        a1->f0x2c_8 = 0;
    }
    return;
}

void sub_14012e8d0(struct s_14012e8d0_0 *a1, uint32_t a2, struct s_144e8fdd0_0 *a3, uint32_t a4)
{
    struct s_14012e8d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14012e8d0_32 *)a1->f0x18_64;
    v2 = sub_14032a160(a2);
    sub_14032a3d0(v1->f0x74_32, ((void *)(v1->f0x78_64)), a3, (uint32_t)v2, a4);
    return;
}

void sub_14012e910(uint32_t a1)
{
    struct s_14012e910_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_140130150_0 *v6;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((struct class_1462f8a10 *)(*(ptr_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 64)));
            if (v6 != NULL) {
                sub_140130150(v6); return;
            }
        }
    }
    return;
}

void sub_14012e960(uint32_t a1)
{
    struct s_14012e960_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    struct s_14012eab0_0 *v7;
    struct s_14012f780_0 *v8;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
    v7 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v6)) + 56)));
    v8 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v6)) + 64)));
    if (v7 != NULL) {
        sub_14012eab0(v7); return;
    }
    if (v8 == NULL) {
        return;
    }
    sub_14012f780(v8); return;
}

void sub_14012e9d0(struct s_1451ad0b0_0 *a1, struct s_144ebb890_0 *a2)
{
    uint64_t v1;

    *(v256_u *)a1 = *(v256_u *)&g_14ab5cdc0;
    v1 = sub_144ebb890(a2);
    if ((int32_t)v1 < (int32_t)sub_144ebb890(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)))) {
        sub_1451ad0a0(a1, 1);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)a2;
    return;
}

void sub_14012ea30(struct s_14012ea30_0 *a1, struct s_144ebb890_0 *a2)
{
    uint64_t v1;

    *(v256_u *)a1 = *(v256_u *)&g_14ab5cdc0;
    v1 = sub_144ebb890(a2);
    if (__builtin_expect(!!((int32_t)v1 > (int32_t)sub_144ebb890(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)))), 0)) {
        sub_1451ad0a0(a1, 0xffffffff);
        if ((uint8_t)sub_1451acd90(a1->f0x4_32, a1->f0x8_32, a1->f0xc_32) == 0) {
            sub_1451acd20(a1);
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)a2;
    return;
}

void sub_14012eab0(struct s_14012eab0_0 *a1)
{
    struct s_14012eab0_32 *v1;
    struct s_14012eab0_34 *v2;
    uint32_t v3;

    if (a1->f0xf0_32 != 6) {
        sub_1413b1110(a1);
    }
    v1 = (struct s_14012eab0_32 *)a1->f0x20_64;
    v2 = (struct s_14012eab0_34 *)sub_1401503e0(((struct s_14012d550_32 *)(*(uint64_u *)(v1->f0x28_64 + 72))));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x28_32;
        if (v3 != 0) {
            sub_1428556b0(((struct s_14011c5a0_0 *)(v1->f0x50_64)), v3, 0); return;
        }
    }
    return;
}

void *sub_14012eb00(uint64_t a1, uint32_t a2)
{
    struct s_14012eb00_32 *v1;
    struct s_14012eb00_34 *v2;
    void *v3;
    struct s_14012eb00_33 *v4;

    v1 = (struct s_14012eb00_32 *)sub_144fdec40(((void *)(a1)), a2);
    if (v1 == NULL) {
        v2 = (struct s_14012eb00_34 *)sub_14012d970(a2);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return sub_1407dddb0(((struct class_1462f8a10 *)(v2->f0x40_64)));
        }
    } else {
        v3 = (void *)sub_144fc0880(v1);
        if (v3 != NULL) {
            return v3;
        }
        v4 = (struct s_14012eb00_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v4 != NULL) {
            v3 = (void *)v4->f0x898_64;
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    return NULL;
}

uint64_t sub_14012eb70(struct s_14012eb70_0 *a1)
{
    uint64_t v1, v12, v13, v14, v17, v18, v19, v22, v23, v25, v26, v27, v28, v31, v39, v40, v45, v46,
        v47, v48, v51;
    struct s_14012eb70_32 *v2, *v4, *v41;
    struct s_14012eb70_33 *v3;
    uint32_t v5, v7, v10, v15, v21, v30, v35, v38, v43, v50, v54;
    struct s_14012eb70_34 *v6;
    struct s_14012f1e0_0 *v8;
    struct s_14012eb70_35 *v9;
    void *v11, *v16, *v20, *v32, *v33, *v36, *v37, *v52, *v53, *v55;
    struct s_14012eb70_36 *v24;
    bool v29, v49;
    struct s_14012eb70_39 *v34;
    struct s_14012eb70_37 *v42;
    struct s_14012eb70_38 *v44;
    uint8_t local_41;
    uint64_t local_40;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        return v1;
    }
    sub_14012f050(((struct s_1400554e0_0 *)(&local_40)), a1->f0x0_32);
    v2 = (struct s_14012eb70_32 *)sub_14012f060(local_40);
    a1->f0x18_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        local_41 = 0;
        v2 = (struct s_14012eb70_32 *)sub_14012f0c0(a1->f0x0_64, &local_41);
        a1->f0x18_64 = (uint64_t)v2;
        if (__builtin_expect(!!(local_41 == 1), 1)) {
            sub_1456a7bd0(a1);
            return 0;
        }
        if (v2 == NULL) {
            return 0;
        }
    }
    v2->f0x84_32 = v2->f0x84_32 + 1;
    if ((uint8_t)sub_14012f540(a1->f0x10_32, a1) == 0) {
        sub_1413b07c0(a1);
        sub_1456a7bd0(a1);
        return 0;
    }
    v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14763acb8));
    v4 = (struct s_14012eb70_32 *)a1->f0x18_64;
    v5 = v4->f0x64_32;
    if (v3->f0xc_32 - v3->f0x10_32 < v5) {
        sub_1413b07c0(a1);
        sub_1456a7bd0(a1);
        return 0;
    }
    v6 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14763acc0));
    v7 = v4->f0x74_32;
    if (v6->f0xc_32 - v6->f0x10_32 < v7) {
        sub_1413b07c0(a1);
        sub_1456a7bd0(a1);
        return 0;
    }
    v8 = (struct s_14012f1e0_0 *)sub_14012d970(a1->f0x10_32);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_14012eb70_35 *)sub_14012f1e0(v8);
        if (v9 != NULL) {
            if ((void *)v9 == a1) {
                sub_144fde950(a1);
                return a1->f0x18_64;
            }
            a1->f0x6c_32 = 0;
            v10 = v9->f0x6c_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x70_64;
                v12 = (uint64_t)v10 << 3;
                if (a1->f0x68_32 < v10) {
                    v13 = a1->f0x70_64;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    a1->f0x70_64 = 0;
                    a1->f0x68_32 = 0;
                    v14 = sub_144d9c140(8, v12);
                    a1->f0x70_64 = v14;
                    if (__builtin_expect(!!(v14 == 0), 1)) {
                        __trap("bp");
                    }
                    a1->f0x68_32 = v10;
                }
                memcpy(((void *)(a1->f0x70_64)), v11, v12);
                a1->f0x6c_32 = v10;
            }
            a1->f0x7c_32 = 0;
            v15 = v9->f0x7c_32;
            if (v15 == 0) {
                sub_144fde950(a1);
                return a1->f0x18_64;
            }
            v16 = (void *)v9->f0x80_64;
            v17 = (uint64_t)v15 << 3;
            if (a1->f0x78_32 < v15) {
                v18 = a1->f0x80_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x80_64 = 0;
                a1->f0x78_32 = 0;
                v19 = sub_144d9c140(8, v17);
                a1->f0x80_64 = v19;
                if (v19 == 0) {
                    __trap("bp");
                }
                a1->f0x78_32 = v15;
            }
            memcpy(((void *)(a1->f0x80_64)), v16, v17);
            a1->f0x7c_32 = v15;
            sub_144fde950(a1);
            return a1->f0x18_64;
        }
    }
    if (a1->f0x68_32 < v5) {
        v20 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v21 = a1->f0x6c_32;
        if (v21 != 0) {
            memcpy(v20, ((void *)(a1->f0x70_64)), (uint64_t)v21 << 3);
        }
        v22 = a1->f0x70_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x70_64 = (uint64_t)v20;
        a1->f0x68_32 = v5;
    }
    if (__builtin_expect(!!((int32_t)v5 >= 1), 1)) {
        v23 = 0;
        do {
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb8));
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 == 0xfffffe) {
                    __trap("bp");
                }
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0xffffff) | (v25 & 0xffffffff00000000);
                v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
                v29 = v25 == v28;
                if (v25 != v28) {
                    v25 = v29 ? v25 : v28;
                } else {
                    break;
                }
            }
            v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v31 = v24->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
            v32 = (void *)v24->f0x0_64;
            if (v32 == NULL) {
                __trap("bp");
            }
            v33 = ((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25;
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v33);
            }
            sub_14012f280(((struct s_14012f280_0 *)(v33)), (v23 << 5) + *(uint64_u *)(a1->f0x18_64 + 104), a1);
            if (*(uint8_t *)(((char *)(v33)) + 96) != 0) goto continue_14012ed2e;
            sub_1413b0a70(((struct s_14012f280_0 *)(v33)));
            v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb8));
            sub_14551cc70(v34, v33);
            if (v34->f0x18_64 == 0) {
                sub_1413b07c0(a1);
                sub_1456a7bd0(a1);
                return 0;
            }
            sub_140189080(v34, v33);
            sub_1413b07c0(a1);
            sub_1456a7bd0(a1);
            return 0;
        continue_14012ed2e:
            v36 = (void *)a1->f0x70_64;
            v35 = a1->f0x6c_32;
            v23 = v23 + 1;
            a1->f0x6c_32 = v35 + 1;
            *(ptr_u *)(((char *)(v36)) + ((uint64_t)v35 << 3)) = v33;
        } while (v23 != v5);
    }
    if (a1->f0x78_32 < v7) {
        v37 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v38 = a1->f0x7c_32;
        if (v38 != 0) {
            memcpy(v37, ((void *)(a1->f0x80_64)), (uint64_t)v38 << 3);
        }
        v39 = a1->f0x80_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        a1->f0x80_64 = (uint64_t)v37;
        a1->f0x78_32 = v7;
    }
    if ((int32_t)v7 >= 1) {
        v40 = 0;
        do {
            v41 = (struct s_14012eb70_32 *)a1->f0x18_64;
            if (v40 >= v41->f0x74_32) {
                v42 = NULL;
            } else {
                v42 = ((struct s_140121f20_32 *)(*(ptr_u *)(v41->f0x78_64 + (v40 << 3))));
            }
            v43 = (uint32_t)sub_14012f090(v41->f0x64_32, v41->f0x68_64, v42->f0x58_64);
            if (v43 >= a1->f0x6c_32) {
                sub_1413b07c0(a1);
                sub_1456a7bd0(a1);
                return 0;
            }
            v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc0));
            v45 = v44->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v45 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v46 = (uint64_t)(uint32_t)v45 << 2;
                v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0xffffff) | (v45 & 0xffffffff00000000);
                v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                v49 = v45 == v48;
                if (v45 != v48) {
                    v45 = v49 ? v45 : v48;
                } else {
                    break;
                }
            }
            v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
            v51 = v44->f0x28_64 + v46;
            *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
            v52 = (void *)v44->f0x0_64;
            if (v52 == NULL) {
                __trap("bp");
            }
            v53 = ((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45;
            if (v44->f0x18_64 != 0) {
                sub_14004c030(v44, v53);
            }
            v40 = v40 + 1;
            *(uint64_u *)v53 = *(uint64_u *)(a1->f0x70_64 + ((uint64_t)v43 << 3));
            *(ptr_u *)(((char *)(v53)) + 8) = v42;
            *(uint8_t *)(((char *)(v53)) + 16) = 1;
            v55 = (void *)a1->f0x80_64;
            v54 = a1->f0x7c_32;
            a1->f0x7c_32 = v54 + 1;
            *(ptr_u *)(((char *)(v55)) + ((uint64_t)v54 << 3)) = v53;
        } while (v40 != v7);
    }
    sub_144fde950(a1);
    return a1->f0x18_64;
}

struct s_14012f050_0 *sub_14012f050(struct s_14012f050_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_8 = 0;
    return a1;
}

void *sub_14012f060(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_144fded00(a1);
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14763b048 + 320) + ((uint64_t)v1 << 3));
    } else {
        v2 = NULL;
    }
    return v2;
}

int32_t sub_14012f090(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0 || a2 > a3 || ((uint64_t)(a1 - 1) << 5) + a2 < a3), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = (uint32_t)((a3 - a2) >> 5);
    }
    return v1;
}

void *sub_14012f0c0(uint64_t a1, void *a2)
{
    uint32_t v1, v4, v9;
    struct s_14012f0c0_32 *v2;
    struct s_14012f0c0_33 *v3;
    void *v5, *v10;
    struct s_14129bb30_0 *v6;
    int64_t v7;
    struct s_14012f0c0_34 *v8;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    *(uint8_t *)a2 = 0;
    sub_141029d80(a1, (uint8_t)(uint32_t)(a1 >> 32), &local_2c);
    v1 = local_2c;
    if (v1 == 0) {
        *(uint8_t *)a2 = 1;
        return NULL;
    }
    v2 = ((struct s_14012f0c0_32 *)(*(ptr_u *)&g_14763b048));
    if (v2->f0x13c_32 >= v2->f0x138_32) {
        return NULL;
    }
    v3 = (struct s_14012f0c0_33 *)sub_1424d8040(v1);
    if (v3 == NULL) {
        sub_141029ce0((uint32_t)a1, (uint8_t)(uint32_t)(a1 >> 32), &local_30);
        sub_1424d8070(v1, local_30);
        return NULL;
    }
    v4 = v3->f0xc_32;
    v5 = (void *)v3->f0x10_64;
    v6 = (struct s_14129bb30_0 *)sub_1424d8180(v4, v5, (uint32_t)a1);
    if (v6 == NULL) {
        v7 = v4;
    } else {
        local_31 = 0;
        if ((uint8_t)sub_1424d81b0(((struct s_1424d81b0_0 *)(v6)), &local_31) == 0) {
            if ((uint8_t)sub_14129bb30(v6, v3) != 0) {
                v8 = ((struct s_14012f0c0_34 *)(*(ptr_u *)&g_14763b048));
                v10 = (void *)v8->f0x140_64;
                v9 = v8->f0x13c_32;
                v8->f0x13c_32 = v9 + 1;
                *(ptr_u *)(((char *)(v10)) + ((uint64_t)v9 << 3)) = v6;
                return (void *)v6;
            }
        } else if (local_31 != 1) {
            return NULL;
        }
        v7 = v3->f0xc_32;
        v5 = (void *)v3->f0x10_64;
    }
    if ((uint8_t)sub_1413b0ec0(v7, v5) != 0) {
        sub_1413b1b90(((struct s_1413b1c10_0 *)(v3)));
    }
    *(uint8_t *)a2 = 1;
    return NULL;
}

void *sub_14012f1e0(struct s_14012f1e0_0 *a1)
{
    struct s_14012f1e0_32 *v1, *v2, *v3;
    uint16_t v4;
    struct s_14012f1e0_33 *v5;
    struct s_14012f1e0_35 *v6;
    void *v7;
    uint64_t v8;
    struct s_14012f1e0_36 *v9;
    struct s_14012f1e0_37 *v10;

    v1 = (struct s_14012f1e0_32 *)a1->f0x50_64;
    v2 = (struct s_14012f1e0_32 *)v1->f0x140_64;
    v3 = v2 == NULL ? v1 : v2;
    v4 = v3->f0x138_16;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return NULL;
    }
    v5 = (struct s_14012f1e0_33 *)v3->f0x180_64;
    if (__builtin_expect(!!(v5 != NULL && (void *)v5 != a1), 1)) {
        v6 = ((struct s_140014c60_34 *)(*(ptr_u *)(v5->f0x28_64 + 72)));
        if (__builtin_expect(!!(v6 != NULL && v6->f0x18_64 != 0), 1)) {
            return (void *)v6;
        }
    }
    v7 = (void *)v3->f0x130_64;
    v8 = 0;
    do {
        v9 = ((struct s_14012f1e0_36 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
        if (v9 == NULL) goto continue_14012f262;
        v10 = (struct s_14012f1e0_37 *)v9->f0x180_64;
        if ((((void *)v10 == a1) | (v10 == NULL)) != 0) goto continue_14012f262;
        v6 = ((struct s_140014c60_34 *)(*(ptr_u *)(v10->f0x28_64 + 72)));
        if (v6 != NULL && v6->f0x18_64 != 0) {
            return (void *)v6;
        }
    continue_14012f262:
        v8 = v8 + 1;
    } while (v4 != v8);
    return NULL;
}

struct s_14012f280_0 *sub_14012f280(struct s_14012f280_0 *a1, uint64_t a2, struct s_14012f280_2 *a3)
{
    struct s_1450caf90_0 *v1;
    uint32_t v2, v4, v6, v10, v12;
    void *v3, *v8, *v11;
    uint64_t v5;
    struct s_14012f280_32 *v7;
    struct s_14012f280_33 *v9;

    a1->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x30_64 = 0;
    v1 = (struct s_1450caf90_0 *)a3->f0x8_64;
    a1->f0x38_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450caf90(v1, ((char *)((void *)a1)) + 56);
    }
    a1->f0x40_32 = a3->f0x10_32;
    *(uint128_u *)&a1->f0x48_32 = 0;
    a1->f0x58_64 = a2;
    a1->f0x60_8 = 1;
    if ((uint8_t)sub_14012f790(a1, ((struct s_14012f790_1 *)(a3))) == 0) {
        a1->f0x60_8 = 0;
        return a1;
    }
    v2 = *(uint32_u *)(a1->f0x58_64 + 12);
    if (a1->f0x48_32 < v2) {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x4c_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x50_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x50_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x50_64 = (uint64_t)v3;
        a1->f0x48_32 = v2;
    }
    if (__builtin_expect(!!((int32_t)v2 < 1), 1)) {
        return a1;
    }
    v6 = 0;
    for (;;) {
        v7 = (struct s_14012f280_32 *)a1->f0x58_64;
        v8 = (void *)sub_140578db0(v7->f0xc_32, ((void *)(v7->f0x10_64)), v6);
        v9 = (struct s_14012f280_33 *)VCALL(v8, 8)(v8, a1);
        if (v9 == NULL) break;
        if (v9->f0x18_8 == 0) {
            a1->f0x60_8 = 0;
            VCALL(v9, 0)(v9, 1);
            return a1;
        }
        v11 = (void *)a1->f0x50_64;
        v10 = a1->f0x4c_32;
        v12 = v6 + 1;
        a1->f0x4c_32 = v10 + 1;
        *(ptr_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = v9;
        if (v2 == v12) {
            return a1;
        }
        v6 = v12;
    }
    a1->f0x60_8 = 0;
    return a1;
}

uint64_t class_1461f6830::vf8(struct s_14057adb0_0 *a2)
{
    struct s_14012f3e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1461f6548 *)((struct class_1461f6548 *)v10))->ctor_2(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

uint64_t class_1461f75b0::vf8(uint64_t a2)
{
    struct s_14012f490_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1461f6558 *)((struct class_1461f6558 *)v10))->ctor(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

int32_t sub_14012f540(uint32_t a1, struct s_14012f540_1 *a2)
{
    uint64_t rbx;
    struct s_14012f540_32 *v1, *v23;
    struct s_14012f540_33 *v2;
    uint32_t v3, v4, v5, v22, v25;
    void *v6;
    struct s_14012f540_34 *v7;
    uint64_t v8, v10, v18;
    struct s_14012f540_35 *v9;
    struct s_140130720_0 *v11;
    struct s_14012f540_36 *v12;
    bool v13, v15;
    uint8_t v14, v16;
    int32_t v17, v21;
    struct s_14012f540_38 *v19;
    struct s_14012f540_40 *v20;
    struct s_14012f540_39 *v24;

    v1 = (struct s_14012f540_32 *)((rbx & 0xffffffffffffff00) | 1);
    if (a1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a1 ^ v4) > 0x1ffff) {
        return (uint64_t)v1;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (struct s_14012f540_34 *)a2->f0x18_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v3 * v2->f0x8_32;
    v9 = (struct s_14012f540_35 *)a2->f0x20_64;
    if (v9 == NULL) {
        v10 = sub_14012f6f0(a2);
    } else {
        v11 = (struct s_140130720_0 *)v9->f0xd0_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v10 = sub_140130720(v11);
        } else {
            v10 = sub_14012f6f0(a2);
        }
    }
    v12 = ((struct s_14012f540_36 *)(*(ptr_u *)(((char *)(v6)) + v8 + 80)));
    v13 = v12->f0x20_64 == 0;
    v14 = v12->f0x28_32 == 0;
    v15 = v12->f0x30_32 == 0;
    v16 = v12->f0x104_32 == 0;
    if ((uint8_t)v10 == 0 && (v15 & v16 & (v13 & v14)) == 0) {
        return 0;
    }
    v17 = v7->f0x74_32;
    if (v17 < 1) {
        return (uint64_t)v1;
    }
    v18 = 0;
    do {
        v19 = ((struct s_14012f540_38 *)(*(ptr_u *)(*(uint64_u *)(v7->f0x78_64 + (v18 << 3)) + 88)));
        if (__builtin_expect(!!((uint8_t)sub_145309330(v19->f0xc_32, ((void *)(v19->f0x10_64))) == 0), 1)) {
            v20 = (struct s_14012f540_40 *)v19->f0x18_64;
            if (__builtin_expect(!!(v20 != NULL && v20->f0x38_8 == 1 && (int32_t)v20->f0x1c_32 <= 0), 1)) {
                return 0;
            }
        } else {
            v21 = v19->f0xc_32;
            if (v21 < 1) goto continue_b25;
            v22 = 0;
            do {
                v23 = (struct s_14012f540_32 *)sub_140578db0(v19->f0xc_32, ((void *)(v19->f0x10_64)), v22);
                if (v23 == NULL) goto continue_b24;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v23, 1))(v23, 0x3eb43c60, v22)   == 0), 0)) {
                    v1 = v23;
                    goto continue_b24;
                }
                v24 = (struct s_14012f540_39 *)v23->f0x48_64;
                if (v24 != NULL && (v24->f0x68_32 != 0 || (v24->f0x74_32 == 0 && v12->f0x20_64 == 0 && v12->f0x28_32 == 0 && v12->f0x30_32 == 0 && v12->f0x104_32 == 0))) {
                    return 0;
                }
                v1 = v23;
            continue_b24:
                v25 = v22 + 1;
                v22 = v25;
            } while ((uint32_t)v21 != v22);
        }
    continue_b25:
        v18 = v18 + 1;
    } while (v18 != (uint64_t)v17);
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_14012f6f0(struct s_14012f6f0_0 *a1)
{
    struct s_14012f6f0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_14012f6f0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = sub_14012f730(v1, 0);
        v3 = 1;
        if ((int32_t)v2 > -1 || *(int32_u *)(a1->f0x18_64 + 68) > 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_14012f730(struct s_14012f730_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    struct s_14012f730_33 *v5;

    v1 = a1->f0x74_32;
    if (v1 >= 1) {
        v2 = a2;
        v3 = v1;
        do {
            v4 = v2 % v1;
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v4 << 3)) + 88)));
            if (__builtin_expect(!!((uint8_t)sub_145309330(v5->f0xc_32, ((void *)(v5->f0x10_64))) != 0), 1)) {
                return v4;
            }
            v2 = v4 + 1;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0xffffffff;
}

void sub_14012f780(struct s_14012f780_0 *a1)
{
    if (a1->f0xc8_32 != 5) {
        sub_1413b17e0(a1); return;
    }
    return;
}

int32_t sub_14012f790(struct s_14012f790_0 *a1, struct s_14012f790_1 *a2)
{
    uint64_t rbx;
    void *v1, *v3;
    uint32_t v2, v10, v11, v19;
    struct s_14012f790_32 *v4, *v6, *v12;
    uint64_t v5, v7, v9;
    int32_t v8;
    struct s_14012f790_33 *v13;
    struct s_14012f790_34 *v14;
    struct s_140a41210_1 *v15;
    struct s_14012fa30_0 *v16;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_14012fcd0_0 *v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;
    uint8_t local_88[72];

    if ((uint64_t)a2 + 48 == (uint64_t)a1) {
        a1->f0x10_64 = a2->f0x40_64;
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        sub_140a41210(a1, ((struct s_1400016d0_33 *)(a2->f0x38_64)));
        a1->f0x10_64 = a2->f0x40_64;
        sub_14012fa30(((struct s_140019720_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400016d0_33 *)(a2->f0x50_64)));
        v1 = ((char *)((void *)a1)) + 16;
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v3 = ((char *)((void *)a1)) + 40;
    *(uint128_u *)v3 = *(uint128_u *)(((char *)((void *)a2)) + 88);
    if ((a1->f0x20_64 | a1->f0x8_64) != 0) {
        return v2;
    }
    v4 = (struct s_14012f790_32 *)a1->f0x58_64;
    v5 = sub_145309330(v4->f0xc_32, ((void *)(v4->f0x10_64)));
    v6 = (struct s_14012f790_32 *)a1->f0x58_64;
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = v6->f0xc_32;
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        if (v8 < 1) {
            return v2;
        }
        *(ptr_u *)&local_88[64] = v1;
        v10 = f32_to_i32_trunc((float)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
        v11 = v8;
        for (;;) {
            v12 = (struct s_14012f790_32 *)a1->f0x58_64;
            v13 = (struct s_14012f790_33 *)sub_140578db0(v12->f0xc_32, ((void *)(v12->f0x10_64)), v10);
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x3eb43c60, v10)   != 0) {
                    v14 = (struct s_14012f790_34 *)v13->f0x48_64;
                    if (v14 != NULL && v14->f0x68_32 != 0) {
                        sub_1424d5ca0(v14, ((struct s_14012fcd0_1 *)(local_88)), ((struct s_14012fcd0_2 *)(((char *)((void *)a2)) + 8)));
                        if (__builtin_expect(!!((void *)local_88 == a1), 0)) {
                            *(uint64_u *)*(uint64_u *)&local_88[64] = *(uint64_u *)&local_88[16];
                        } else {
                            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[8]));
                            *(ptr_u *)&local_88[56] = ((char *)((void *)a1)) + 24;
                            sub_140a41210(a1, v15);
                            v16 = ((struct s_140019720_0 *)(*(ptr_u *)&local_88[56]));
                            a1->f0x10_64 = *(uint64_u *)&local_88[16];
                            sub_14012fa30(v16, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_88[32])));
                        }
                        *(uint128_u *)v3 = *(uint128_u *)&local_88[40];
                        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[32]));
                        if (v17 != NULL) {
                            sub_1452e2b10(v17, *(uint16_u *)&local_88[24]);
                        }
                        *(uint64_u *)&local_88[32] = 0;
                        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[8]));
                        if (v18 != NULL) {
                            sub_1452e2b10(v18, *(uint16_u *)local_88);
                        }
                        if ((a1->f0x20_64 | a1->f0x8_64) != 0) {
                            a1->f0x30_64 = (uint64_t)v13;
                            break;
                        }
                    }
                }
            }
            v19 = v11 - 1;
            v10 = (int32_t)(v10 + 1) % v8;
            if (v11 == 1) break;
            v11 = v19;
        }
    } else {
        v20 = (struct s_14012fcd0_0 *)v6->f0x18_64;
        if (v20 == NULL) {
            return (rbx & 0xffffffffffffff00) | (uint8_t)((a1->f0x20_64 | a1->f0x8_64) != 0);
        }
        sub_14012fcd0(v20, ((struct s_14012fcd0_1 *)(local_88)), ((struct s_14012fcd0_2 *)(((char *)((void *)a1)) + 56)));
        if ((void *)local_88 == a1) {
            *(uint64_u *)v1 = *(uint64_u *)&local_88[16];
        } else {
            sub_140a41210(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_88[8])));
            a1->f0x10_64 = *(uint64_u *)&local_88[16];
            sub_14012fa30(((struct s_140019720_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_88[32])));
        }
        *(uint128_u *)v3 = *(uint128_u *)&local_88[40];
        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[32]));
        if (v21 != NULL) {
            sub_1452e2b10(v21, *(uint16_u *)&local_88[24]);
        }
        *(uint64_u *)&local_88[32] = 0;
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[8]));
        if (v22 != NULL) {
            sub_1452e2b10(v22, *(uint16_u *)local_88);
        }
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((a1->f0x20_64 | a1->f0x8_64) != 0);
    }
    return v2;
}

void sub_14012fa30(struct s_14012fa30_0 *a1, struct s_14012fa30_1 *a2)
{
    struct s_14012fa30_1 *v1;
    struct s_14012fa30_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_14012fa30_32 *v20;
    struct s_14012fa30_33 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_14012fa30_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 == 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_14012fcd0(struct s_14012fcd0_0 *a1, struct s_14012fcd0_1 *a2, struct s_14012fcd0_2 *a3)
{
    uint32_t v1;
    struct s_14012fcd0_33 *v2;
    struct s_142d9e5e0_0 *v3;
    struct s_14012fcd0_37 *v4;
    struct s_140130470_0 *v5;
    float v6;
    uint64_t v7, v12, v13, v16, v17;
    uint16_t v8, v10;
    void *v9, *v11;
    struct s_14012fcd0_35 *v14;
    struct s_14012fcd0_36 *v15;
    struct s_1450caf90_0 *v18;
    struct s_1450caf90_0 *v19;
    struct s_1450caf90_0 *v20;
    uint8_t local_2a0[20];
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[104];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d5b70)));
    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a3 != NULL) {
            v2 = (struct s_14012fcd0_33 *)sub_144fdec40(((void *)(a3->f0x0_64)), a3->f0x8_32);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v3 = (struct s_142d9e5e0_0 *)sub_1409ecbc0(v2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = (struct s_14012fcd0_37 *)sub_142d9e5e0(v3, a3, v1);
                    if (v4 != NULL) {
                        v5 = (struct s_140130470_0 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 138);
                        if (v5 != NULL) {
                            sub_140130470(v5, a3, ((struct s_140050480_35 *)(v4)));
                            sub_140130080(a2, ((struct s_1400016d0_33 *)(v4)));
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
                            return;
                        }
                    }
                }
            }
            sub_144fde9e0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_288);
            *(uint64_u *)&local_2a0[8] = 0;
            *(uint32_u *)&local_2a0[16] = 0;
            *(ptr_u *)local_2a0 = (void *)&g_1466630b0;
            v6 = a1->f0x40_f32;
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_268[32] = local_288;
            *(float_u *)&local_268[48] = v6;
            *(uint32_u *)&local_268[52] = !(0.0f >= v6);
            *(uint8_t *)&local_268[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)&g_14ab773b8;
            *(uint32_u *)&local_268[88] = 109;
            *(uint128_u *)&local_268[72] = 0;
            *(uint128_u *)&local_268[60] = 0;
            *(uint32_u *)&local_268[76] = 1024;
            *(uint32_u *)&local_268[92] = 2;
            *(uint64_u *)&local_268[96] = v7;
            sub_145024b40(((struct s_140004850_16 *)(local_268)), local_2a0);
            v8 = *(uint16_u *)&local_2a0[16];
            if (v8 != 0) {
                v9 = *(ptr_u *)&local_2a0[8];
                local_278 = local_288;
                sub_140130aa0(v9, ((char *)(v9)) + ((uint64_t)v8 << 3), v8, &local_278);
                v10 = *(uint16_u *)&local_2a0[16];
                if (v10 != 0) {
                    v11 = *(ptr_u *)&local_2a0[8];
                    v12 = (uint32_t)v10 << 3;
                    v13 = 0;
                    do {
                        v14 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                        if (v14 == NULL) goto continue_b15;
                        v15 = (struct s_14012fcd0_36 *)sub_144f93d60(v14->f0x24_32, ((void *)(v14->f0x28_64)), 138);
                        if (v15 == NULL) goto continue_b15;
                        if ((uint8_t)sub_1402f4220(v15->f0xc_32, ((void *)(v15->f0x10_64)), a1->f0x3c_32) == 0) goto continue_b15;
                        if ((uint8_t)sub_1401300c0(((struct s_1401300c0_0 *)(v15)), a3) == 0) goto continue_b15;
                        sub_140130470(((struct s_140130470_0 *)(v15)), a3, ((struct s_140050480_35 *)(v14)));
                        sub_140130080(a2, ((struct s_1400016d0_33 *)(v14)));
                        if (*(uint16_u *)&local_2a0[18] == 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
                            return;
                        }
                        v16 = *(uint64_u *)&local_2a0[8];
                        if (v16 == 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
                            return;
                        }
                        sub_144d9c130(v16);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
                        return;
                    continue_b15:
                        v13 = v13 + 8;
                    } while (v12 != v13);
                }
            }
            if (*(uint16_u *)&local_2a0[18] != 0) {
                v17 = *(uint64_u *)&local_2a0[8];
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
        }
    } else {
        v18 = (struct s_1450caf90_0 *)sub_14012ffe0(((struct s_14012ffe0_0 *)(a1)));
        if (v18 != NULL) {
            sub_14057d240(a2, v18);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
            return;
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
    a2->f0x8_64 = (uint64_t)v19;
    if (v19 != NULL) {
        a2->f0x0_16 = (uint16_t)sub_1450caf90(v19, ((char *)((void *)a2)) + 8);
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
    a2->f0x10_64 = *(uint64_u *)&g_14a0206e8;
    a2->f0x20_64 = (uint64_t)v20;
    if (v20 != NULL) {
        a2->f0x18_16 = (uint16_t)sub_1450caf90(v20, ((char *)((void *)a2)) + 32);
    }
    *(uint128_u *)(((char *)((void *)a2)) + 40) = *(uint128_u *)&g_14a020700;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
    return;
}

void *sub_14012ffe0(struct s_14012ffe0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v6;
    struct s_14012ffe0_32 *v3;
    uint64_t v4;
    struct s_14012ffe0_33 *v5;

    v1 = a1->f0x4c_32;
    if (v1 < 1) {
        return NULL;
    }
    if (v1 == 1) {
        return sub_1416a2c40(((struct s_1416a2c40_0 *)(*(uint64_u *)a1->f0x50_64)));
    }
    if (__builtin_expect(!!(a1->f0x38_8 != 0), 0)) {
        return NULL;
    }
    v2 = 1;
    v3 = (struct s_14012ffe0_32 *)sub_1419b0da0();
    v4 = 0;
    for (;;) {
        v5 = (struct s_14012ffe0_33 *)sub_1416a2c40(((struct s_1416a2c40_0 *)(*(uint64_u *)(a1->f0x50_64 + (v4 << 3)))));
        if (v5 == NULL) break;
        sub_1419b0ac0(((struct class_1462b4ca0 *)(v3)), ((struct s_1419b0ac0_1 *)(v5)));
        v6 = v2 & v5->f0x23_8;
        v4 = v4 + 1;
        if ((uint32_t)v1 == v4) {
            v3->f0x23_8 = v6;
            return (void *)v3;
        }
        v2 = v6;
    }
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    return NULL;
}

struct s_140130080_0 *sub_140130080(struct s_140130080_0 *a1, struct s_1450caf90_0 *a2)
{
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x18_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)a1)) + 32);
    a1->f0x28_32 = 0xffffffff;
    a1->f0x30_64 = 0;
    return a1;
}

int8_t sub_1401300c0(struct s_1401300c0_0 *a1, struct s_1456a7c40_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_140130120(a1->f0x18_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_1401300c0(((struct s_1401300c0_0 *)(v1)), a2)   == 0) {
            return 0;
        }
    }
    v2 = a1->f0x1c_32;
    if (__builtin_expect(!!((int32_t)v2 < 1 || a1->f0x4c_32 < v2), 1)) {
        v3 = v2;
    } else {
        v3 = sub_1456a7c40(a1, a2);
        if (v3 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140130120(uint32_t a1)
{
    struct s_140130120_32 *v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (struct s_140130120_32 *)sub_14019bad0(a1);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 138)));
        }
    }
    return 0;
}

void sub_140130150(struct s_140130150_0 *a1)
{
    struct s_140130150_32 *v1;
    struct s_140130150_33 *v2;
    struct s_140130150_34 *v3;
    uint32_t v4, v8, v9, v20, v21, v23, v24, v25, v26;
    struct s_140130150_35 *v5;
    uint64_t v6, v17, v18, v19;
    struct s_1414ddc10_0 *v7;
    int8_t v10;
    void *v11, *v12, *v13, *v16, *v22;
    uint16_t v14, v15;
    uint32_t local_5c;
    uint8_t local_58[32];
    uint8_t local_30[8];

    if (__builtin_expect(!!((a1->f0x105_8 & 0x10) != 0), 0)) {
        sub_1407e2a20(a1);
    }
    v1 = (struct s_140130150_32 *)a1->f0x28_64;
    v2 = (struct s_140130150_33 *)sub_145309310(v1->f0x10_32, ((struct s_14012d550_32 *)(v1->f0x48_64)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140130150_34 *)v2->f0x8_64;
        v4 = v3->f0x34_32;
        if (v4 != 0) {
            a1->f0x34_32 = 2;
            v5 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
            v6 = sub_1452afef0(v5, 2, v4);
            if ((int32_t)v6 >= 0) {
                v7 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v5->f0x90_64 + ((uint64_t)(uint32_t)v6 << 3))));
                *(v256_u *)local_58 = v256(0, 0, 0, 0);
                sub_1406b6070(v7, &local_5c, ((struct s_1414ddc10_2 *)(local_58)), 0);
                v8 = local_5c;
                if ((~v8 & 0x3fffff) != 0) {
                    a1->f0x80_32 = v8;
                    a1->f0x98_32 = v6;
                    a1->f0x105_8 = a1->f0x105_8 | 0x10;
                    a1->f0x9c_32 = (uint32_t)sub_140950110((uint32_t)v6, v8, local_30, 0);
                }
            }
        } else {
            v9 = v3->f0x38_32;
            if (v9 != 0) {
                a1->f0x34_32 = 1;
                v10 = (uint8_t)sub_1407957a0(v9);
                a1->f0x39_8 = v10;
                if (v10 != 255) {
                    v11 = *(ptr_u *)&g_14a4a03d0;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + (uint64_t)v10 * 72;
                        v13 = ((char *)(v12)) + 40;
                        v14 = *(uint16_u *)v13;
                        if (a1->f0x88_32 >= v14) {
                            v15 = v14;
                        } else {
                            sub_140c10e10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 136)), v14);
                            v15 = *(uint16_u *)v13;
                        }
                        if (v15 != 0) {
                            v16 = *(ptr_u *)(((char *)(v12)) + 32);
                            v17 = (uint64_t)((uint32_t)v15 << 3) * 5;
                            v18 = 0;
                            do {
                                v19 = *(uint64_u *)(((char *)(v16)) + v18);
                                *(uint32_u *)local_58 = 0x3fffff;
                                sub_1400bf810(v19, local_58, 0);
                                v20 = *(uint32_u *)local_58;
                                if ((~v20 & 0x3fffff) == 0) goto continue_b25;
                                v22 = (void *)a1->f0x90_64;
                                v21 = a1->f0x8c_32;
                                a1->f0x8c_32 = v21 + 1;
                                if (v22 == NULL) {
                                    v23 = v20;
                                } else {
                                    *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2)) = 0x3fffff;
                                    v23 = *(uint32_u *)local_58;
                                }
                                *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2)) = v23;
                            continue_b25:
                                v18 = v18 + 40;
                            } while (v17 != v18);
                        }
                        a1->f0x105_8 = a1->f0x105_8 | 0x10;
                    }
                }
            }
        }
    }
    if ((a1->f0x104_32 & 0x3000) == 8192) {
        sub_141a602d0(a1, 0);
    } else {
        v24 = a1->f0x30_32;
        if (v24 != a1->f0x34_32) {
            return;
        }
        if (__builtin_expect(!!(v24 != 2), 0)) {
            if (v24 != 1) {
                return;
            }
            if (a1->f0x38_8 != a1->f0x39_8) {
                return;
            }
        } else {
            v25 = a1->f0x80_32 & 0x3fffff;
            v26 = a1->f0x3c_32 & 0x3fffff;
            if (__builtin_expect(!!((uint8_t)(v25 != 0x3fffff ? (uint32_t)((v26 == v25) & (v26 != 0x3fffff)) : (uint32_t)(v26 == 0x3fffff)) != 1), 1)) {
                return;
            }
        }
        sub_1407e2a20(a1);
    }
    return;
}

void sub_1401303b0(struct s_1401303b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    struct s_1401303b0_32 *v4;

    if (a1->f0x28_8 != 0) {
        return;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        a1->f0x28_8 = 1;
        return;
    }
    v2 = (uint64_t)v1 * 184;
    v3 = 0;
    do {
        v4 = ((struct s_14012d550_32 *)(*(ptr_u *)(a1->f0x18_64 + v3 + 176)));
        if (__builtin_expect(!!(v4->f0x18_64 == 0 && v4->f0x0_32 != 0 && (v4->f0x28_8 & 1) == 0), 1)) {
            if ((uint8_t)sub_14012d630(v4) == 0) {
                return;
            }
        }
        v3 = v3 + 184;
    } while (v2 != v3);
    a1->f0x28_8 = 1;
    return;
}

void sub_140130420(struct s_140130420_0 *a1, struct s_1401307a0_0 *a2, uint8_t a3)
{
    if (a1->f0x48_64 != (uint64_t)a2) {
        sub_140bebd60(a1);
        a1->f0x48_64 = (uint64_t)a2;
        if (__builtin_expect(!!(a3 != 0), 0)) {
            a1->f0x50_8 = 1;
            sub_1401307a0(a2, 1); return;
        }
        a1->f0x50_8 = 0;
    }
    return;
}

void sub_140130470(struct s_140130470_0 *a1, struct s_140130470_1 *a2, struct s_140130470_2 *a3)
{
    uint64_t v1, v11, v12;
    struct s_140130470_32 *v2;
    struct s_1424d7fb0_0 *v3;
    struct s_142d9e2d0_0 *v4;
    struct s_140130470_33 *v5;
    struct s_1450caf90_0 *v6;
    uint32_t v7, v8, v10;
    void *v9;

    v1 = sub_140130120(a1->f0x18_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140130470(((struct s_140130470_0 *)(v1)), a2, a3);
    }
    v2 = (struct s_140130470_32 *)sub_1401305c0(a1, a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    } else {
        if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
            v3 = (struct s_1424d7fb0_0 *)sub_144fdec40(((void *)(a2->f0x0_64)), a2->f0x8_32);
            if (v3 != NULL) {
                v4 = (struct s_142d9e2d0_0 *)sub_1424d7fb0(v3);
                if (v4 != NULL) {
                    sub_142d9e2d0(v4, a3->f0x14_32);
                }
            }
        }
        v5 = (struct s_140130470_33 *)sub_144f97130(24);
        if (v5 != NULL) {
            v6 = (struct s_1450caf90_0 *)a2->f0x0_64;
            v5->f0x0_64 = (uint64_t)v6;
            if (v6 != NULL) {
                sub_1450caf90(v6, v5);
            }
            v5->f0x8_32 = a2->f0x8_32;
            v5->f0x10_32 = 1;
        }
        v7 = a1->f0x4c_32;
        if (v7 == a1->f0x48_32) {
            v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v10 = a1->f0x4c_32;
            if (v10 != 0) {
                memcpy(v9, ((void *)(a1->f0x50_64)), (uint64_t)v10 << 3);
            }
            v11 = a1->f0x50_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x50_64 = (uint64_t)v9;
            a1->f0x48_32 = v8;
            v12 = a1->f0x4c_32;
        } else {
            v12 = v7;
            v9 = (void *)a1->f0x50_64;
        }
        a1->f0x4c_32 = v12 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v12 << 3)) = v5;
    }
    return;
}

void *sub_1401305c0(struct s_1401305c0_0 *a1, struct s_1401305c0_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint32_t v2, v3, v6, v8;
    struct s_1450cb0e0_0 *v4;
    struct s_1450caf90_0 *v5;
    void *v7, *v10, *v13;
    uint64_t v9;
    struct s_1401305c0_32 *v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = (struct s_1450caf90_0 *)a2->f0x0_64;
    *(ptr_u *)local_50 = v1;
    if (v1 == NULL) {
        v2 = a2->f0x8_32;
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_50[8] = v2;
        v3 = v2;
        v4 = NULL;
    } else {
        sub_1450caf90(v1, local_50);
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
        v6 = a2->f0x8_32;
        *(uint32_u *)&local_50[8] = v6;
        *(ptr_u *)local_40 = v5;
        if (v5 == NULL) {
            v3 = v6;
            v4 = NULL;
        } else {
            sub_1450caf90(v5, local_40);
            v3 = *(uint32_u *)&local_50[8];
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
        }
    }
    *(uint32_u *)&local_40[8] = v3;
    v7 = (void *)a1->f0x50_64;
    v8 = a1->f0x4c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        v10 = ((char *)(v7)) + v9;
        for (;;) {
            v11 = ((struct s_14001b020_1 *)(*(ptr_u *)v7));
            if ((uint8_t)sub_1401306d0(v11->f0x0_64, v11->f0x8_32, v4, v3) != 0) break;
            if (v9 == 8) {
                v7 = v10;
                break;
            }
            v7 = ((char *)(v7)) + 8;
            v9 = v9 - 8;
        }
    }
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_40);
    }
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    *(uint64_u *)local_40 = 0;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, local_50);
    }
    *(uint64_u *)local_50 = 0;
    if (__builtin_expect(!!((uint64_t)v7 != ((uint64_t)a1->f0x4c_32 << 3) + a1->f0x50_64), 0)) {
        v13 = *(ptr_u *)v7;
    } else {
        v13 = NULL;
    }
    return v13;
}

int8_t sub_1401306d0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1401306d0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return a1 == (uint64_t)a3;
    }
    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
    if ((v2 ^ a2) <= 0x1ffff && (v3 = v1->f0x30_32, (v2 & v3) == v3) && v1->f0x0_64 != 0) {
        return a2 == a4;
    }
    return a1 == (uint64_t)a3;
}

int8_t sub_140130720(struct s_140130720_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x20_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_14012f6f0(((struct s_14012d550_32 *)(*(uint64_u *)(a1->f0x18_64 + 176))));
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = 1;
        } else {
            v4 = (uint64_t)v1 - 1;
            v5 = 0;
            v6 = 360;
            do {
                if (__builtin_expect(!!(v4 == v5), 0)) {
                    v5 = v1;
                    break;
                }
                v3 = sub_14012f6f0(((struct s_14012d550_32 *)(*(uint64_u *)(a1->f0x18_64 + v6))));
                v6 = v6 + 184;
                v5 = v5 + 1;
            } while ((uint8_t)v3 == 0);
            v2 = v5 < v1;
        }
    }
    return v2;
}

void sub_1401307a0(struct s_1401307a0_0 *a1, uint8_t a2)
{
    float v1;
    uint64_t v2, v3;
    struct s_1401307a0_33 *v4;
    uint32_t v5;
    uint32_t local_1c;

    sub_144fde940(&local_1c);
    a1->f0x0_32 = local_1c;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = *(float_u *)(a1->f0x10_64 + 60);
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        sub_14285b6b0(a1, f32_to_i64_trunc(v1 * 0.0018311106f * (float)(int32_t)((uint32_t)v3 & 0x7fff)));
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    v4 = ((struct s_14012e0f0_33 *)(*(ptr_u *)(a1->f0xb0_64 + 24)));
    if (v4 != NULL) {
        v4->f0x88_32 = v4->f0x88_32 + 1;
    }
    v5 = a1->f0x0_32;
    if (__builtin_expect(!!((uint8_t)sub_144d9e3f0(v5, a1->f0x4_32) != 0), 0)) {
        a1->f0x4_32 = v5;
    }
    sub_140130970(a1); return;
}

int32_t sub_140130850(struct s_140130850_0 *a1, void *a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4, v5;
    struct s_140130850_33 *v3;
    struct s_140130850_35 *v7;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a1->f0x60_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if (__builtin_expect(!!((uint32_t)v2 < *(uint32_u *)(((char *)(sub_140579090())) + 44)), 0)) {
            return sub_145cadf80(a1);
        }
    }
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    v3 = (struct s_140130850_33 *)a1->f0xb0_64;
    v4 = sub_141f7f3c0(v3->f0x10_32, ((struct s_14012e0f0_33 *)(v3->f0x18_64)));
    if ((uint32_t)v4 == -1) {
        return 0;
    }
    a1->f0x28_32 = v4;
    if ((uint8_t)sub_140e00e60(((struct s_14012e0f0_33 *)(*(uint64_u *)(a1->f0x20_64 + 24))), (uint32_t)v4) != 0) {
        return sub_141b10fa0(a1, (uint32_t)v4);
    }
    a1->f0x45_8 = (uint8_t)sub_145eb3c50(((struct s_14012d550_32 *)(a1->f0xb0_64)));
    v5 = a1->f0x18_64;
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e24cc0));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    *(uint32_u *)local_48 = v6;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_48[8] = a1;
    *(ptr_u *)&local_38[8] = (void *)sub_1424d9540;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    if (a2 != NULL) {
        *(uint8_t *)a2 = 1;
    }
    return 0;
}

void sub_140130970(struct s_140130970_0 *a1)
{
    struct s_140130970_32 *v1;
    struct s_140130970_33 *v2, *v14;
    struct s_1424d7fb0_0 *v3;
    struct s_142d9e230_0 *v4;
    uint32_t v5, v9;
    void *v6, *v10, *v17;
    uint64_t v7, v8, v11, v12, v18, v19;
    int32_t v13;
    struct s_140130970_34 *v15;
    struct s_142d9e250_0 *v16;

    v1 = (struct s_140130970_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140130970_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x64_32 > 0 || (int32_t)v1->f0x54_32 > 0) {
        v3 = (struct s_1424d7fb0_0 *)sub_144fdec40(((void *)(v2->f0x30_64)), v2->f0x38_32);
        if (v3 != NULL) {
            v4 = (struct s_142d9e230_0 *)sub_1424d7fb0(v3);
            v1 = (struct s_140130970_32 *)a1->f0x10_64;
            v5 = v1->f0x54_32;
            if (v5 != 0) {
                v6 = (void *)v1->f0x58_64;
                v7 = (uint64_t)v5 << 2;
                v8 = 0;
                do {
                    sub_142d9e230(v4, *(uint32_u *)(((char *)(v6)) + v8));
                    v8 = v8 + 4;
                } while (v7 != v8);
                v1 = (struct s_140130970_32 *)a1->f0x10_64;
            }
            v9 = v1->f0x64_32;
            if (v9 != 0) {
                v10 = (void *)v1->f0x68_64;
                v11 = (uint64_t)v9 << 2;
                v12 = 0;
                do {
                    sub_142d9e290(v4, *(uint32_u *)(((char *)(v10)) + v12));
                    v12 = v12 + 4;
                } while (v11 != v12);
                v1 = (struct s_140130970_32 *)a1->f0x10_64;
            }
        }
    }
    v13 = v1->f0x84_32;
    if (v13 <= 0) {
        return;
    }
    v14 = (struct s_140130970_33 *)a1->f0x18_64;
    v15 = (struct s_140130970_34 *)sub_144fdec40(((void *)(v14->f0x30_64)), v14->f0x38_32);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_142d9e250_0 *)sub_1424d9310(v15->f0x9c_32);
    if (v16 != NULL) {
        v17 = (void *)v1->f0x88_64;
        v18 = (uint64_t)(uint32_t)v13 << 2;
        v19 = 0;
        do {
            sub_142d9e250(v16, *(uint32_u *)(((char *)(v17)) + v19));
            v19 = v19 + 4;
        } while (v18 != v19);
    }
    return;
}

void sub_140130aa0(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v7, v10, v17, v26, v31, v44, v49, v56, v64, v66, v71, v89, v98, v104, v118, v127,
        v128, v133, v135, v145, v146, v152, v166, v174, v180, v181, v190, v198, v212, v220, v222, v228,
        v239, v247, v256, v261, v269, v276, v286, v292, v306, v315, v322, v335, v343, v349, v362, v376,
        v389, v398, v405, v418, v420, v428, v430, v431, v432, v434, v435, v436, v437, v438, v446, v460;
    void *v2, *v11, *v14, *v16, *v28, *v30, *v40, *v41, *v50, *v53, *v55, *v68, *v70, *v80, *v81, *v85,
        *v87, *v88, *v101, *v103, *v113, *v114, *v117, *v131, *v134, *v144, *v149, *v151, *v160, *v163,
        *v165, *v177, *v179, *v191, *v192, *v195, *v197, *v207, *v209, *v211, *v221, *v225, *v227, *v237,
        *v238, *v240, *v242, *v244, *v246, *v257, *v260, *v270, *v273, *v275, *v285, *v289, *v291, *v301,
        *v303, *v305, *v314, *v316, *v319, *v321, *v332, *v334, *v346, *v348, *v359, *v361, *v370, *v373,
        *v375, *v386, *v388, *v397, *v399, *v402, *v404, *v415, *v417, *v427, *v429, *v433, *v439, *v443,
        *v445, *v455, *v457, *v459, *v469;
    int64_t v3, v6, v8, v9, v25, v39, v43, v45, v46, v47, v48, v65, v79, v82;
    struct s_140130aa0_66 *v12;
    struct s_140130aa0_67 *v13;
    uint8_t v15, v29, v54, v69, v86, v102, v116, v132, v150, v164, v178, v196, v210, v226, v245, v259,
        v274, v290, v304, v320, v333, v347, v360, v374, v387, v403, v416, v444, v458;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v32, v33, v34, v35, v36, v37, v38, v57, v58, v59, v60,
        v61, v62, v63, v72, v73, v74, v75, v76, v77, v78, v90, v91, v92, v93, v94, v95, v96, v105, v106,
        v107, v108, v109, v110, v111, v119, v120, v121, v122, v123, v124, v125, v136, v137, v138, v139,
        v140, v141, v142, v153, v154, v155, v156, v157, v158, v159, v167, v168, v169, v170, v171, v172,
        v173, v182, v183, v184, v185, v186, v187, v188, v199, v200, v201, v202, v203, v204, v205, v213,
        v214, v215, v216, v217, v218, v219, v229, v230, v231, v232, v233, v234, v235, v248, v249, v250,
        v251, v252, v253, v254, v262, v263, v264, v265, v266, v267, v268, v277, v278, v279, v280, v281,
        v282, v283, v293, v294, v295, v296, v297, v298, v299, v307, v308, v309, v310, v311, v312, v313,
        v323, v324, v325, v326, v327, v328, v329, v336, v337, v338, v339, v340, v341, v342, v350, v351,
        v352, v353, v354, v355, v356, v363, v364, v365, v366, v367, v368, v369, v377, v378, v379, v380,
        v381, v382, v383, v390, v391, v392, v393, v394, v395, v396, v406, v407, v408, v409, v410, v411,
        v412, v419, v421, v422, v423, v424, v425, v426, v447, v448, v449, v450, v451, v452, v453, v461,
        v462, v463, v464, v465, v466, v467;
    struct s_140130aa0_64 *v27;
    struct s_140130aa0_68 *v42;
    struct s_140130aa0_69 *v51;
    struct s_140130aa0_70 *v52;
    struct s_140130aa0_71 *v67;
    struct s_140130aa0_34 *v83;
    struct s_140130aa0_33 *v84, *v130;
    bool v97, v126, v143, v189, v236, v284, v454;
    struct s_140130aa0_38 *v99, *v112;
    struct s_140130aa0_39 *v100;
    struct s_140130aa0_40 *v115;
    struct s_140130aa0_32 *v129;
    struct s_140130aa0_35 *v147, *v161;
    struct s_140130aa0_36 *v148;
    struct s_140130aa0_37 *v162;
    struct s_140130aa0_41 *v175;
    struct s_140130aa0_42 *v176;
    struct s_140130aa0_43 *v193, *v206;
    struct s_140130aa0_44 *v194;
    struct s_140130aa0_45 *v208;
    struct s_140130aa0_46 *v223;
    struct s_140130aa0_47 *v224;
    struct s_140130aa0_48 *v241, *v255;
    struct s_140130aa0_49 *v243;
    struct s_140130aa0_50 *v258;
    struct s_140130aa0_51 *v271;
    struct s_140130aa0_52 *v272;
    struct s_140130aa0_53 *v287;
    struct s_140130aa0_54 *v288;
    struct s_140130aa0_55 *v300;
    struct s_140130aa0_56 *v302;
    struct s_140130aa0_57 *v317, *v331, *v400, *v414;
    struct s_140130aa0_58 *v318, *v330, *v345, *v357, *v371, *v385, *v401, *v413;
    struct s_140130aa0_59 *v344, *v358, *v372, *v384;
    struct s_140130aa0_60 *v440, *v468;
    struct s_140130aa0_61 *v441;
    struct s_140130aa0_62 *v442;
    struct s_140130aa0_63 *v456;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        do {
            *(ptr_u *)&local_98[24] = a2;
            local_b8 = (uint64_t)a1;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_98[32] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_98[56] = v4;
                *(uint64_u *)&local_98[48] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_98[40] = v8;
                    *(uint64_u *)local_b0 = v7;
                    if (v3 <= v6) {
                        v9 = *(uint64_u *)&local_98[40];
                        do {
                            v10 = v9 << 1;
                            v11 = ((char *)(a1)) + (v9 << 4);
                            v12 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v11)) + 16)));
                            v13 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                            v14 = (void *)v12->f0x18_64;
                            if (v14 == NULL) {
                                v15 = 0;
                            } else {
                                v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 13))(v14, a4, local_98);
                            }
                            v16 = (void *)v13->f0x18_64;
                            v8 = v10 + 2;
                            if (v16 == NULL) {
                                v17 = 0;
                            } else {
                                v17 = VCALL(v16, 13)(v16, a4, &local_a8);
                                if (((uint8_t)v17 & v15) == 1) {
                                    v18 = *(uint128_t *)a4;
                                    a1 = (void *)local_b8;
                                    v19 = v_fsub32x4(v18, local_a8);
                                    v20 = v_fsub32x4(v18, *(uint128_u *)local_98);
                                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                                    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b349;
                                    goto L_b348;
                                }
                            }
                            if (__builtin_expect(!!(v15 == 0), 0)) {
                                if (__builtin_expect(!!((uint64_t)v12 >= (uint64_t)v13), 1)) {
                                    a1 = (void *)local_b8;
                                    goto continue_b349;
                                }
                                a1 = (void *)local_b8;
                                if ((uint8_t)v17 == 1) goto continue_b349;
                            } else {
                                a1 = (void *)local_b8;
                            }
                        L_b348:
                            v8 = v10 + 1;
                        continue_b349:
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if (__builtin_expect(!!((*(uint8_t *)&local_98[32] & 8) == 0 && v8 == v6), 1)) {
                        v8 = *(uint64_u *)&local_98[48];
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_98[56] << 3) - 8);
                    }
                    for (;;) {
                        if (v8 < v3) goto continue_b353;
                        v25 = (v8 - 1) >> 1;
                        v26 = v25 << 3;
                        v27 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(a1)) + v26)));
                        v28 = (void *)v27->f0x18_64;
                        if (v28 == NULL) {
                            v29 = 0;
                        } else {
                            v29 = ((uint8_t (*)(FD_ANYARGS))VCALL(v28, 13))(v28, a4, local_98);
                        }
                        v30 = *(ptr_u *)(*(uint64_u *)local_b0 + 24);
                        if (v30 == NULL) {
                            v31 = 0;
                        } else {
                            v31 = VCALL(v30, 13)(v30, a4, &local_a8);
                            if (((uint8_t)v31 & v29) == 1) {
                                v32 = *(uint128_t *)a4;
                                v33 = v_fsub32x4(v32, local_a8);
                                v34 = v_fsub32x4(v32, *(uint128_u *)local_98);
                                v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b334;
                                break;
                            }
                        }
                        if (v29 == 0 && (((uint64_t)v27 >= *(uint64_u *)local_b0) | (uint8_t)v31) != 0) break;
                    continue_b334:
                        a1 = (void *)local_b8;
                        *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)(((char *)(a1)) + v26);
                        v8 = v25;
                    }
                    a1 = (void *)local_b8;
                continue_b353:
                    v39 = *(uint64_u *)&local_98[40];
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)local_b0;
                    if (v3 > 1) {
                        v3 = v39;
                    } else {
                        break;
                    }
                }
                v40 = *(ptr_u *)&local_98[24];
                if ((int64_t)((uint64_t)v40 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v41 = ((char *)(v40)) - 8;
                    v42 = ((struct s_14001a900_38 *)(*(ptr_u *)v41));
                    *(uint64_u *)v41 = *(uint64_u *)a1;
                    *(ptr_u *)&local_98[24] = v41;
                    v43 = (uint64_t)v41 - (uint64_t)a1;
                    *(uint64_u *)local_b0 = v43;
                    v44 = v43 >> 3;
                    v45 = v44 - 1;
                    *(uint64_u *)&local_98[40] = v44;
                    *(uint64_u *)&local_98[32] = v45;
                    v46 = v45 >> 1;
                    if (v46 < 1) {
                        v47 = 0;
                    } else {
                        v48 = 0;
                        do {
                            v49 = v48 << 1;
                            v50 = ((char *)(a1)) + (v48 << 4);
                            v51 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v50)) + 16)));
                            v52 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v50)) + 8)));
                            v53 = (void *)v51->f0x18_64;
                            if (v53 == NULL) {
                                v54 = 0;
                            } else {
                                v54 = ((uint8_t (*)(FD_ANYARGS))VCALL(v53, 13))(v53, a4, local_98);
                            }
                            v55 = (void *)v52->f0x18_64;
                            v47 = v49 + 2;
                            if (v55 == NULL) {
                                v56 = 0;
                            } else {
                                v56 = VCALL(v55, 13)(v55, a4, &local_a8);
                                if (((uint8_t)v56 & v54) == 1) {
                                    v57 = *(uint128_t *)a4;
                                    a1 = (void *)local_b8;
                                    v58 = v_fsub32x4(v57, local_a8);
                                    v59 = v_fsub32x4(v57, *(uint128_u *)local_98);
                                    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                    v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b371;
                                    goto L_b370;
                                }
                            }
                            if (__builtin_expect(!!(v54 == 0), 1)) {
                                if ((uint64_t)v51 >= (uint64_t)v52) {
                                    a1 = (void *)local_b8;
                                    goto continue_b371;
                                }
                                a1 = (void *)local_b8;
                                if ((uint8_t)v56 == 1) goto continue_b371;
                            } else {
                                a1 = (void *)local_b8;
                            }
                        L_b370:
                            v47 = v49 + 1;
                        continue_b371:
                            *(uint64_u *)(((char *)(a1)) + (v48 << 3)) = *(uint64_u *)(((char *)(a1)) + (v47 << 3));
                            v48 = v47;
                        } while (v48 < v46);
                    }
                    if ((*(uint8_t *)local_b0 & 8) == 0 && v47 == v46) {
                        v47 = *(uint64_u *)&local_98[32];
                        *(uint64_u *)(((char *)(a1)) + (v46 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_98[40] << 3) - 8);
                    }
                    if (v47 < 1) goto continue_b392;
                    for (;;) {
                        v64 = v47 - 1;
                        v65 = v64 >> 1;
                        v66 = v65 << 3;
                        v67 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(a1)) + v66)));
                        v68 = (void *)v67->f0x18_64;
                        if (v68 == NULL) {
                            v69 = 0;
                        } else {
                            v69 = ((uint8_t (*)(FD_ANYARGS))VCALL(v68, 13))(v68, a4, local_98);
                        }
                        v70 = (void *)v42->f0x18_64;
                        if (v70 == NULL) {
                            v71 = 0;
                        } else {
                            v71 = VCALL(v70, 13)(v70, a4, &local_a8);
                            if (((uint8_t)v71 & v69) == 1) {
                                v72 = *(uint128_t *)a4;
                                v73 = v_fsub32x4(v72, local_a8);
                                v74 = v_fsub32x4(v72, *(uint128_u *)local_98);
                                v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b389;
                                break;
                            }
                        }
                        if (v69 == 0 && (((uint64_t)v67 >= (uint64_t)v42) | (uint8_t)v71) != 0) break;
                    continue_b389:
                        a1 = (void *)local_b8;
                        *(uint64_u *)(((char *)(a1)) + (v47 << 3)) = *(uint64_u *)(((char *)(a1)) + v66);
                        if (v64 <= 1) {
                            v47 = 0;
                            goto continue_b392;
                        }
                        v47 = v65;
                    }
                    a1 = (void *)local_b8;
                continue_b392:
                    v79 = *(uint64_u *)local_b0;
                    v40 = *(ptr_u *)&local_98[24];
                    *(ptr_u *)(((char *)(a1)) + (v47 << 3)) = v42;
                    if (v79 <= 8) {
                        return;
                    }
                }
            }
            v80 = ((char *)(a2)) - 8;
            *(ptr_u *)&local_98[48] = v2;
            v81 = ((char *)(a1)) + (v3 << 3);
            *(uint64_u *)&local_98[56] = a3;
            *(ptr_u *)&local_98[40] = v80;
            v82 = (int64_t)((uint64_t)v80 - (uint64_t)a1) >> 3;
            if (v82 < 41) {
                v83 = ((struct s_14001a900_38 *)(*(ptr_u *)v81));
                v84 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
                v85 = (void *)v83->f0x18_64;
                if (v85 == NULL) {
                    v86 = 0;
                } else {
                    v86 = ((uint8_t (*)(FD_ANYARGS))VCALL(v85, 13))(v85, a4, local_98);
                }
                v87 = *(ptr_u *)&local_98[40];
                v88 = (void *)v84->f0x18_64;
                if (v88 == NULL) {
                    v89 = 0;
                } else {
                    v89 = VCALL(v88, 13)(v88, a4, &local_a8);
                    if (((uint8_t)v89 & v86) == 1) {
                        v90 = *(uint128_t *)a4;
                        v91 = v_fsub32x4(v90, local_a8);
                        v92 = v_fsub32x4(v90, *(uint128_u *)local_98);
                        v93 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v94 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        goto L_b39;
                    }
                }
                if (v86 == 0) {
                    v97 = (((uint64_t)v83 >= (uint64_t)v84) | (uint8_t)v89) == 0;
                } else {
                    v97 = 1;
                }
            L_b39:
                if (v97) {
                    v98 = *(uint64_u *)v81;
                    *(uint64_u *)v81 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v98;
                }
                v99 = ((struct s_14001a900_38 *)(*(ptr_u *)v87));
                v100 = ((struct s_14001a900_38 *)(*(ptr_u *)v81));
                v101 = (void *)v99->f0x18_64;
                if (v101 == NULL) {
                    v102 = 0;
                } else {
                    v102 = ((uint8_t (*)(FD_ANYARGS))VCALL(v101, 13))(v101, a4, local_98);
                }
                v103 = (void *)v100->f0x18_64;
                if (v103 == NULL) {
                    v104 = 0;
                } else {
                    v104 = VCALL(v103, 13)(v103, a4, &local_a8);
                    if (__builtin_expect(!!(((uint8_t)v104 & v102) == 1), 1)) {
                        v105 = *(uint128_t *)a4;
                        v106 = v_fsub32x4(v105, local_a8);
                        v107 = v_fsub32x4(v105, *(uint128_u *)local_98);
                        v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                        v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b171;
                        goto L_b51;
                    }
                }
                if (v102 == 0 && (((uint64_t)v99 >= (uint64_t)v100) | (uint8_t)v104) != 0) goto L_b171;
            L_b51:
                v112 = ((struct s_14001a900_38 *)(*(ptr_u *)v87));
                *(uint64_u *)v87 = *(uint64_u *)v81;
                v113 = (void *)local_b8;
                *(ptr_u *)v81 = v112;
                v114 = (void *)v112->f0x18_64;
                v115 = ((struct s_14001a900_38 *)(*(ptr_u *)v113));
                if (v114 == NULL) {
                    v116 = 0;
                } else {
                    v116 = ((uint8_t (*)(FD_ANYARGS))VCALL(v114, 13))(v114, a4, local_98);
                }
                v117 = (void *)v115->f0x18_64;
                if (v117 == NULL) {
                    v118 = 0;
                } else {
                    v118 = VCALL(v117, 13)(v117, a4, &local_a8);
                    if (((uint8_t)v118 & v116) == 1) {
                        v119 = *(uint128_t *)a4;
                        v120 = v_fsub32x4(v119, local_a8);
                        v121 = v_fsub32x4(v119, *(uint128_u *)local_98);
                        v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                        v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                        v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                        v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                        v126 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        goto L_b169;
                    }
                }
                if (v116 != 0) {
                    *(ptr_u *)&local_98[32] = v113;
                    goto L_b170;
                }
                v126 = (((uint64_t)v112 >= (uint64_t)v115) | (uint8_t)v118) == 0;
            L_b169:
                *(ptr_u *)&local_98[32] = v113;
                if (!v126) goto L_b171;
            } else {
                v127 = v82 + 1;
                v128 = v127 & 0xfffffffffffffff8;
                v129 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(a1)) + v128)));
                v130 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
                v131 = (void *)v129->f0x18_64;
                if (__builtin_expect(!!(v131 == NULL), 0)) {
                    v132 = 0;
                } else {
                    v132 = ((uint8_t (*)(FD_ANYARGS))VCALL(v131, 13))(v131, a4, local_98);
                }
                v133 = v128 + local_b8;
                v134 = (void *)v130->f0x18_64;
                if (v134 == NULL) {
                    v135 = 0;
                } else {
                    v135 = VCALL(v134, 13)(v134, a4, &local_a8);
                    if (((uint8_t)v135 & v132) == 1) {
                        v136 = *(uint128_t *)a4;
                        v137 = v_fsub32x4(v136, local_a8);
                        v138 = v_fsub32x4(v136, *(uint128_u *)local_98);
                        v139 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                        v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                        v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                        v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                        v143 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        goto L_b24;
                    }
                }
                if (v132 != 0) {
                    v144 = (void *)local_b8;
                    goto L_b25;
                }
                v143 = (((uint64_t)v129 >= (uint64_t)v130) | (uint8_t)v135) == 0;
            L_b24:
                v144 = (void *)local_b8;
                if (v143) {
                L_b25:
                    v145 = *(uint64_u *)v133;
                    *(uint64_u *)v133 = *(uint64_u *)v144;
                    *(uint64_u *)v144 = v145;
                }
                v146 = v127 >> 3;
                v147 = ((struct s_14001a900_38 *)(*(ptr_u *)v133));
                v148 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v144)) + (v146 << 4))));
                *(uint64_u *)local_b0 = v146 << 1;
                v149 = (void *)v148->f0x18_64;
                if (v149 == NULL) {
                    v150 = 0;
                } else {
                    v150 = ((uint8_t (*)(FD_ANYARGS))VCALL(v149, 13))(v149, a4, local_98);
                }
                v151 = (void *)v147->f0x18_64;
                if (v151 == NULL) {
                    v152 = 0;
                } else {
                    v152 = VCALL(v151, 13)(v151, a4, &local_a8);
                    if (__builtin_expect(!!(((uint8_t)v152 & v150) == 1), 1)) {
                        v153 = *(uint128_t *)a4;
                        v154 = v_fsub32x4(v153, local_a8);
                        v155 = v_fsub32x4(v153, *(uint128_u *)local_98);
                        v156 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
                        v157 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                        v158 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                        v159 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b66;
                        goto L_b36;
                    }
                }
                if (__builtin_expect(!!(v150 != 0 || (((uint64_t)v148 >= (uint64_t)v147) | (uint8_t)v152) == 0), 1)) {
                L_b36:
                    v160 = ((char *)(v144)) + (*(uint64_u *)local_b0 << 3);
                    v161 = ((struct s_14001a900_38 *)(*(ptr_u *)v160));
                    *(uint64_u *)v160 = *(uint64_u *)v133;
                    *(ptr_u *)v133 = v161;
                    v162 = ((struct s_14001a900_38 *)(*(ptr_u *)v144));
                    v163 = (void *)v161->f0x18_64;
                    if (v163 == NULL) {
                        v164 = 0;
                    } else {
                        v164 = ((uint8_t (*)(FD_ANYARGS))VCALL(v163, 13))(v163, a4, local_98);
                    }
                    v165 = (void *)v162->f0x18_64;
                    if (v165 == NULL) {
                        v166 = 0;
                    } else {
                        v166 = VCALL(v165, 13)(v165, a4, &local_a8);
                        if (((uint8_t)v166 & v164) == 1) {
                            v167 = *(uint128_t *)a4;
                            v168 = v_fsub32x4(v167, local_a8);
                            v169 = v_fsub32x4(v167, *(uint128_u *)local_98);
                            v170 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                            v171 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                            v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                            v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b66;
                            goto L_b65;
                        }
                    }
                    if (v164 == 0 && (((uint64_t)v161 >= (uint64_t)v162) | (uint8_t)v166) != 0) goto L_b66;
                L_b65:
                    v174 = *(uint64_u *)v133;
                    *(uint64_u *)v133 = *(uint64_u *)v144;
                    *(uint64_u *)v144 = v174;
                }
            L_b66:
                v175 = ((struct s_14001a900_38 *)(*(ptr_u *)v81));
                *(uint64_u *)&local_98[32] = v133;
                v176 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v81)) - v128)));
                v177 = (void *)v175->f0x18_64;
                if (v177 == NULL) {
                    v178 = 0;
                } else {
                    v178 = ((uint8_t (*)(FD_ANYARGS))VCALL(v177, 13))(v177, a4, local_98);
                }
                v179 = (void *)v176->f0x18_64;
                v180 = -v146;
                if (v179 == NULL) {
                    v181 = 0;
                } else {
                    v181 = VCALL(v179, 13)(v179, a4, &local_a8);
                    if (((uint8_t)v181 & v178) == 1) {
                        v182 = *(uint128_t *)a4;
                        v183 = v_fsub32x4(v182, local_a8);
                        v184 = v_fsub32x4(v182, *(uint128_u *)local_98);
                        v185 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                        v186 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
                        v187 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                        v188 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                        v189 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        goto L_b76;
                    }
                }
                if (__builtin_expect(!!(v178 == 0), 1)) {
                    v189 = (((uint64_t)v175 >= (uint64_t)v176) | (uint8_t)v181) == 0;
                } else {
                    v189 = 1;
                }
            L_b76:
                if (v189) {
                    v190 = *(uint64_u *)v81;
                    v191 = ((char *)(v81)) + (v180 << 3);
                    *(uint64_u *)v81 = *(uint64_u *)v191;
                    *(uint64_u *)v191 = v190;
                }
                v192 = ((char *)(v81)) + v128;
                v193 = ((struct s_14001a900_38 *)(*(ptr_u *)v192));
                v194 = ((struct s_14001a900_38 *)(*(ptr_u *)v81));
                a2 = *(ptr_u *)&local_98[24];
                v195 = (void *)v193->f0x18_64;
                if (v195 == NULL) {
                    v196 = 0;
                } else {
                    v196 = ((uint8_t (*)(FD_ANYARGS))VCALL(v195, 13))(v195, a4, local_98);
                }
                v197 = (void *)v194->f0x18_64;
                if (v197 == NULL) {
                    v198 = 0;
                } else {
                    v198 = VCALL(v197, 13)(v197, a4, &local_a8);
                    if (((uint8_t)v198 & v196) == 1) {
                        v199 = *(uint128_t *)a4;
                        v200 = v_fsub32x4(v199, local_a8);
                        v201 = v_fsub32x4(v199, *(uint128_u *)local_98);
                        v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                        v203 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                        v204 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                        v205 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b102;
                        goto L_b88;
                    }
                }
                if (__builtin_expect(!!(v196 != 0 || (((uint64_t)v193 >= (uint64_t)v194) | (uint8_t)v198) == 0), 1)) {
                L_b88:
                    v206 = ((struct s_14001a900_38 *)(*(ptr_u *)v192));
                    *(uint64_u *)v192 = *(uint64_u *)v81;
                    *(ptr_u *)v81 = v206;
                    v207 = ((char *)(v81)) + (v180 << 3);
                    v208 = ((struct s_14001a900_38 *)(*(ptr_u *)v207));
                    v209 = (void *)v206->f0x18_64;
                    if (v209 == NULL) {
                        v210 = 0;
                    } else {
                        v210 = ((uint8_t (*)(FD_ANYARGS))VCALL(v209, 13))(v209, a4, local_98);
                    }
                    v211 = (void *)v208->f0x18_64;
                    if (v211 == NULL) {
                        v212 = 0;
                    } else {
                        v212 = VCALL(v211, 13)(v211, a4, &local_a8);
                        if (((uint8_t)v212 & v210) == 1) {
                            v213 = *(uint128_t *)a4;
                            v214 = v_fsub32x4(v213, local_a8);
                            v215 = v_fsub32x4(v213, *(uint128_u *)local_98);
                            v216 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                            v217 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
                            v218 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                            v219 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b102;
                            goto L_b101;
                        }
                    }
                    if (v210 == 0 && (((uint64_t)v206 >= (uint64_t)v208) | (uint8_t)v212) != 0) goto L_b102;
                L_b101:
                    v220 = *(uint64_u *)v81;
                    *(uint64_u *)v81 = *(uint64_u *)v207;
                    *(uint64_u *)v207 = v220;
                }
            L_b102:
                v221 = *(ptr_u *)&local_98[40];
                v222 = v180 << 3;
                v223 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v221)) + v222)));
                v224 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v221)) - (*(uint64_u *)local_b0 << 3))));
                v225 = (void *)v223->f0x18_64;
                if (v225 == NULL) {
                    v226 = 0;
                } else {
                    v226 = ((uint8_t (*)(FD_ANYARGS))VCALL(v225, 13))(v225, a4, local_98);
                }
                *(uint64_u *)local_b0 = -*(uint64_u *)local_b0;
                v227 = (void *)v224->f0x18_64;
                if (v227 == NULL) {
                    v228 = 0;
                } else {
                    v228 = VCALL(v227, 13)(v227, a4, &local_a8);
                    if (((uint8_t)v228 & v226) == 1) {
                        v229 = *(uint128_t *)a4;
                        v230 = v_fsub32x4(v229, local_a8);
                        v231 = v_fsub32x4(v229, *(uint128_u *)local_98);
                        v232 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                        v233 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
                        v234 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                        v235 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                        v236 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        goto L_b112;
                    }
                }
                if (v226 != 0) {
                    v237 = *(ptr_u *)&local_98[40];
                    goto L_b113;
                }
                v236 = (((uint64_t)v223 >= (uint64_t)v224) | (uint8_t)v228) == 0;
            L_b112:
                v237 = *(ptr_u *)&local_98[40];
                if (v236) {
                L_b113:
                    v238 = ((char *)(v237)) + v222;
                    v239 = *(uint64_u *)v238;
                    v240 = ((char *)(v237)) + (*(uint64_u *)local_b0 << 3);
                    *(uint64_u *)v238 = *(uint64_u *)v240;
                    *(uint64_u *)v240 = v239;
                }
                v241 = ((struct s_14001a900_38 *)(*(ptr_u *)v237));
                v242 = ((char *)(v237)) + v222;
                v243 = ((struct s_14001a900_38 *)(*(ptr_u *)v242));
                v244 = (void *)v241->f0x18_64;
                if (v244 == NULL) {
                    v245 = 0;
                } else {
                    v245 = ((uint8_t (*)(FD_ANYARGS))VCALL(v244, 13))(v244, a4, local_98);
                }
                v246 = (void *)v243->f0x18_64;
                if (v246 == NULL) {
                    v247 = 0;
                } else {
                    v247 = VCALL(v246, 13)(v246, a4, &local_a8);
                    if (((uint8_t)v247 & v245) == 1) {
                        v248 = *(uint128_t *)a4;
                        v249 = v_fsub32x4(v248, local_a8);
                        v250 = v_fsub32x4(v248, *(uint128_u *)local_98);
                        v251 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                        v252 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                        v253 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                        v254 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b135;
                        goto L_b124;
                    }
                }
                if (__builtin_expect(!!(v245 != 0 || (((uint64_t)v241 >= (uint64_t)v243) | (uint8_t)v247) == 0), 1)) {
                L_b124:
                    v255 = ((struct s_14001a900_38 *)(*(ptr_u *)v237));
                    *(uint64_u *)v237 = *(uint64_u *)v242;
                    v256 = *(uint64_u *)local_b0;
                    *(ptr_u *)v242 = v255;
                    v257 = (void *)v255->f0x18_64;
                    v258 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v237)) + (v256 << 3))));
                    if (v257 == NULL) {
                        v259 = 0;
                    } else {
                        v259 = ((uint8_t (*)(FD_ANYARGS))VCALL(v257, 13))(v257, a4, local_98);
                    }
                    v260 = (void *)v258->f0x18_64;
                    if (v260 == NULL) {
                        v261 = 0;
                    } else {
                        v261 = VCALL(v260, 13)(v260, a4, &local_a8);
                        if (((uint8_t)v261 & v259) == 1) {
                            v262 = *(uint128_t *)a4;
                            v263 = v_fsub32x4(v262, local_a8);
                            v264 = v_fsub32x4(v262, *(uint128_u *)local_98);
                            v265 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                            v266 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                            v267 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                            v268 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b135;
                            goto L_b134;
                        }
                    }
                    if (v259 == 0 && (((uint64_t)v255 >= (uint64_t)v258) | (uint8_t)v261) != 0) goto L_b135;
                L_b134:
                    v269 = *(uint64_u *)v242;
                    v270 = ((char *)(v237)) + (*(uint64_u *)local_b0 << 3);
                    *(uint64_u *)v242 = *(uint64_u *)v270;
                    *(uint64_u *)v270 = v269;
                }
            L_b135:
                v271 = ((struct s_14001a900_38 *)(*(ptr_u *)v81));
                v272 = ((struct s_14001a900_38 *)(*(ptr_u *)*(uint64_u *)&local_98[32]));
                v273 = (void *)v271->f0x18_64;
                if (v273 == NULL) {
                    v274 = 0;
                } else {
                    v274 = ((uint8_t (*)(FD_ANYARGS))VCALL(v273, 13))(v273, a4, local_98);
                }
                v275 = (void *)v272->f0x18_64;
                if (v275 == NULL) {
                    v276 = 0;
                } else {
                    v276 = VCALL(v275, 13)(v275, a4, &local_a8);
                    if (((uint8_t)v276 & v274) == 1) {
                        v277 = *(uint128_t *)a4;
                        v278 = v_fsub32x4(v277, local_a8);
                        v279 = v_fsub32x4(v277, *(uint128_u *)local_98);
                        v280 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
                        v281 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                        v282 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                        v283 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                        v284 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        goto L_b145;
                    }
                }
                if (__builtin_expect(!!(v274 == 0), 1)) {
                    v284 = (((uint64_t)v271 >= (uint64_t)v272) | (uint8_t)v276) == 0;
                } else {
                    v284 = 1;
                }
            L_b145:
                if (v284) {
                    v285 = *(ptr_u *)&local_98[32];
                    v286 = *(uint64_u *)v81;
                    *(uint64_u *)v81 = *(uint64_u *)v285;
                    *(uint64_u *)v285 = v286;
                }
                v287 = ((struct s_14001a900_38 *)(*(ptr_u *)v242));
                v288 = ((struct s_14001a900_38 *)(*(ptr_u *)v81));
                v289 = (void *)v287->f0x18_64;
                if (v289 == NULL) {
                    v290 = 0;
                } else {
                    v290 = ((uint8_t (*)(FD_ANYARGS))VCALL(v289, 13))(v289, a4, local_98);
                }
                v291 = (void *)v288->f0x18_64;
                if (v291 == NULL) {
                    v292 = 0;
                } else {
                    v292 = VCALL(v291, 13)(v291, a4, &local_a8);
                    if (__builtin_expect(!!(((uint8_t)v292 & v290) == 1), 1)) {
                        v293 = *(uint128_t *)a4;
                        v294 = v_fsub32x4(v293, local_a8);
                        v295 = v_fsub32x4(v293, *(uint128_u *)local_98);
                        v296 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
                        v297 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
                        v298 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                        v299 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b171;
                        goto L_b157;
                    }
                }
                if (v290 == 0 && (((uint64_t)v287 >= (uint64_t)v288) | (uint8_t)v292) != 0) goto L_b171;
            L_b157:
                v300 = ((struct s_14001a900_38 *)(*(ptr_u *)v242));
                v301 = *(ptr_u *)&local_98[32];
                *(uint64_u *)v242 = *(uint64_u *)v81;
                *(ptr_u *)v81 = v300;
                v302 = ((struct s_14001a900_38 *)(*(ptr_u *)v301));
                v303 = (void *)v300->f0x18_64;
                if (v303 == NULL) {
                    v304 = 0;
                } else {
                    v304 = ((uint8_t (*)(FD_ANYARGS))VCALL(v303, 13))(v303, a4, local_98);
                }
                v305 = (void *)v302->f0x18_64;
                if (v305 == NULL) {
                    v306 = 0;
                } else {
                    v306 = VCALL(v305, 13)(v305, a4, &local_a8);
                    if (((uint8_t)v306 & v304) == 1) {
                        v307 = *(uint128_t *)a4;
                        v308 = v_fsub32x4(v307, local_a8);
                        v309 = v_fsub32x4(v307, *(uint128_u *)local_98);
                        v310 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
                        v311 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
                        v312 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                        v313 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b171;
                        goto L_b170;
                    }
                }
                if (v304 == 0 && (((uint64_t)v300 >= (uint64_t)v302) | (uint8_t)v306) != 0) goto L_b171;
            }
        L_b170:
            v314 = *(ptr_u *)&local_98[32];
            v315 = *(uint64_u *)v81;
            *(uint64_u *)v81 = *(uint64_u *)v314;
            *(uint64_u *)v314 = v315;
        L_b171:
            v2 = v81;
            for (;;) {
                v316 = ((char *)(v2)) - 8;
                v317 = ((struct s_14001a900_38 *)(*(ptr_u *)v316));
                v318 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                v319 = (void *)v317->f0x18_64;
                if (v319 == NULL) {
                    v320 = 0;
                } else {
                    v320 = ((uint8_t (*)(FD_ANYARGS))VCALL(v319, 13))(v319, a4, local_98);
                }
                v321 = (void *)v318->f0x18_64;
                if (v321 == NULL) {
                    v322 = 0;
                } else {
                    v322 = VCALL(v321, 13)(v321, a4, &local_a8);
                    if (((uint8_t)v322 & v320) == 1) {
                        v323 = *(uint128_t *)a4;
                        v324 = v_fsub32x4(v323, local_a8);
                        v325 = v_fsub32x4(v323, *(uint128_u *)local_98);
                        v326 = v_shuffle32x4(v_fmul32x4(v324, v324), 0, 0, 1, 2, 7);
                        v327 = v_shuffle32x4(v_fmul32x4(v325, v325), 0, 0, 1, 2, 7);
                        v328 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
                        v329 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b182;
                        break;
                    }
                }
                if (v320 != 0 || (((uint64_t)v317 < (uint64_t)v318) & ((uint8_t)v322 ^ 1)) != 0) break;
            L_b182:
                v330 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                v331 = ((struct s_14001a900_38 *)(*(ptr_u *)v316));
                v332 = (void *)v330->f0x18_64;
                if (v332 == NULL) {
                    v333 = 0;
                } else {
                    v333 = ((uint8_t (*)(FD_ANYARGS))VCALL(v332, 13))(v332, a4, local_98);
                }
                v334 = (void *)v331->f0x18_64;
                if (v334 == NULL) {
                    v335 = 0;
                } else {
                    v335 = VCALL(v334, 13)(v334, a4, &local_a8);
                    if (((uint8_t)v335 & v333) == 1) {
                        v336 = *(uint128_t *)a4;
                        v337 = v_fsub32x4(v336, local_a8);
                        v338 = v_fsub32x4(v336, *(uint128_u *)local_98);
                        v339 = v_shuffle32x4(v_fmul32x4(v337, v337), 0, 0, 1, 2, 7);
                        v340 = v_shuffle32x4(v_fmul32x4(v338, v338), 0, 0, 1, 2, 7);
                        v341 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                        v342 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b192;
                        break;
                    }
                }
                if (v333 != 0 || (((uint64_t)v330 < (uint64_t)v331) & ((uint8_t)v335 ^ 1)) != 0) break;
            continue_b192:
                if ((uint64_t)v316 <= local_b8) {
                    v2 = v316;
                    break;
                }
                v2 = v316;
            }
            v343 = (uint64_t)v81 + 8;
            if (__builtin_expect(!!(v343 < (uint64_t)a2), 0)) {
                for (;;) {
                    v344 = ((struct s_14001a900_38 *)(*(ptr_u *)v343));
                    v345 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                    v346 = (void *)v344->f0x18_64;
                    if (v346 == NULL) {
                        v347 = 0;
                    } else {
                        v347 = ((uint8_t (*)(FD_ANYARGS))VCALL(v346, 13))(v346, a4, local_98);
                    }
                    v348 = (void *)v345->f0x18_64;
                    if (v348 == NULL) {
                        v349 = 0;
                    } else {
                        v349 = VCALL(v348, 13)(v348, a4, &local_a8);
                        if (((uint8_t)v349 & v347) == 1) {
                            v350 = *(uint128_t *)a4;
                            v351 = v_fsub32x4(v350, local_a8);
                            v352 = v_fsub32x4(v350, *(uint128_u *)local_98);
                            v353 = v_shuffle32x4(v_fmul32x4(v351, v351), 0, 0, 1, 2, 7);
                            v354 = v_shuffle32x4(v_fmul32x4(v352, v352), 0, 0, 1, 2, 7);
                            v355 = v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7));
                            v356 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b204;
                            break;
                        }
                    }
                    if (v347 != 0 || (((uint64_t)v344 < (uint64_t)v345) & ((uint8_t)v349 ^ 1)) != 0) break;
                L_b204:
                    v357 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                    v358 = ((struct s_14001a900_38 *)(*(ptr_u *)v343));
                    v359 = (void *)v357->f0x18_64;
                    if (v359 == NULL) {
                        v360 = 0;
                    } else {
                        v360 = ((uint8_t (*)(FD_ANYARGS))VCALL(v359, 13))(v359, a4, local_98);
                    }
                    v361 = (void *)v358->f0x18_64;
                    if (v361 == NULL) {
                        v362 = 0;
                    } else {
                        v362 = VCALL(v361, 13)(v361, a4, &local_a8);
                        if (((uint8_t)v362 & v360) == 1) {
                            v363 = *(uint128_t *)a4;
                            v364 = v_fsub32x4(v363, local_a8);
                            v365 = v_fsub32x4(v363, *(uint128_u *)local_98);
                            v366 = v_shuffle32x4(v_fmul32x4(v364, v364), 0, 0, 1, 2, 7);
                            v367 = v_shuffle32x4(v_fmul32x4(v365, v365), 0, 0, 1, 2, 7);
                            v368 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
                            v369 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b214;
                            break;
                        }
                    }
                    if (v360 != 0 || (((uint64_t)v357 < (uint64_t)v358) & ((uint8_t)v362 ^ 1)) != 0) break;
                continue_b214:
                    v343 = v343 + 8;
                    if (v343 >= (uint64_t)a2) goto L_b217;
                }
            }
        L_b217:
            *(uint64_u *)local_b0 = v343;
            v370 = v2;
            for (;;) {
                if (v343 < (uint64_t)a2) {
                    v371 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                    v372 = ((struct s_14001a900_38 *)(*(ptr_u *)v343));
                    v373 = (void *)v371->f0x18_64;
                    if (v373 == NULL) {
                        v374 = 0;
                    } else {
                        v374 = ((uint8_t (*)(FD_ANYARGS))VCALL(v373, 13))(v373, a4, local_98);
                    }
                    v375 = (void *)v372->f0x18_64;
                    if (v375 == NULL) {
                        v376 = 0;
                    } else {
                        v376 = VCALL(v375, 13)(v375, a4, &local_a8);
                        if (((uint8_t)v376 & v374) == 1) {
                            v377 = *(uint128_t *)a4;
                            v378 = v_fsub32x4(v377, local_a8);
                            v379 = v_fsub32x4(v377, *(uint128_u *)local_98);
                            v380 = v_shuffle32x4(v_fmul32x4(v378, v378), 0, 0, 1, 2, 7);
                            v381 = v_shuffle32x4(v_fmul32x4(v379, v379), 0, 0, 1, 2, 7);
                            v382 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                            v383 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b229;
                            goto L_b242;
                        }
                    }
                    if (v374 == 0 && (((uint64_t)v371 < (uint64_t)v372) & ((uint8_t)v376 ^ 1)) == 0) {
                    L_b229:
                        v384 = ((struct s_14001a900_38 *)(*(ptr_u *)v343));
                        v385 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                        v386 = (void *)v384->f0x18_64;
                        if (v386 == NULL) {
                            v387 = 0;
                        } else {
                            v387 = ((uint8_t (*)(FD_ANYARGS))VCALL(v386, 13))(v386, a4, local_98);
                        }
                        v388 = (void *)v385->f0x18_64;
                        if (v388 == NULL) {
                            v389 = 0;
                        } else {
                            v389 = VCALL(v388, 13)(v388, a4, &local_a8);
                            if (((uint8_t)v389 & v387) == 1) {
                                v390 = *(uint128_t *)a4;
                                v391 = v_fsub32x4(v390, local_a8);
                                v392 = v_fsub32x4(v390, *(uint128_u *)local_98);
                                v393 = v_shuffle32x4(v_fmul32x4(v391, v391), 0, 0, 1, 2, 7);
                                v394 = v_shuffle32x4(v_fmul32x4(v392, v392), 0, 0, 1, 2, 7);
                                v395 = v_fadd32x4(v_shuffle32x4(v393, v393, 0, 2, 4, 6), v_shuffle32x4(v393, v393, 1, 3, 5, 7));
                                v396 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b239;
                                goto L_b243;
                            }
                        }
                        if (v387 != 0 || (((uint64_t)v384 < (uint64_t)v385) & ((uint8_t)v389 ^ 1)) != 0) goto L_b243;
                    L_b239:
                        v397 = *(ptr_u *)local_b0;
                        if (v343 != (uint64_t)v397) {
                            v398 = *(uint64_u *)v397;
                            *(uint64_u *)v397 = *(uint64_u *)v343;
                            *(uint64_u *)v343 = v398;
                        }
                        *(ptr_u *)local_b0 = ((char *)(v397)) + 8;
                    }
                L_b242:
                    v343 = v343 + 8;
                    continue;
                }
            L_b243:
                if ((uint64_t)v370 > local_b8) {
                    for (;;) {
                        v399 = ((char *)(v370)) - 8;
                        v400 = ((struct s_14001a900_38 *)(*(ptr_u *)v399));
                        v401 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                        v402 = (void *)v400->f0x18_64;
                        if (v402 == NULL) {
                            v403 = 0;
                        } else {
                            v403 = ((uint8_t (*)(FD_ANYARGS))VCALL(v402, 13))(v402, a4, local_98);
                        }
                        v404 = (void *)v401->f0x18_64;
                        if (v404 == NULL) {
                            v405 = 0;
                        } else {
                            v405 = VCALL(v404, 13)(v404, a4, &local_a8);
                            if (((uint8_t)v405 & v403) == 1) {
                                v406 = *(uint128_t *)a4;
                                v407 = v_fsub32x4(v406, local_a8);
                                v408 = v_fsub32x4(v406, *(uint128_u *)local_98);
                                v409 = v_shuffle32x4(v_fmul32x4(v407, v407), 0, 0, 1, 2, 7);
                                v410 = v_shuffle32x4(v_fmul32x4(v408, v408), 0, 0, 1, 2, 7);
                                v411 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                                v412 = v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b255;
                                goto L_b257;
                            }
                        }
                        if (v403 == 0 && (((uint64_t)v400 < (uint64_t)v401) & ((uint8_t)v405 ^ 1)) == 0) {
                        L_b255:
                            v413 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                            v414 = ((struct s_14001a900_38 *)(*(ptr_u *)v399));
                            v415 = (void *)v413->f0x18_64;
                            if (v415 == NULL) {
                                v416 = 0;
                            } else {
                                v416 = ((uint8_t (*)(FD_ANYARGS))VCALL(v415, 13))(v415, a4, local_98);
                            }
                            v417 = (void *)v414->f0x18_64;
                            if (v417 == NULL) {
                                v418 = 0;
                            } else {
                                v418 = VCALL(v417, 13)(v417, a4, &local_a8);
                                if (((uint8_t)v418 & v416) == 1) {
                                    v419 = *(uint128_t *)a4;
                                    v420 = local_b8;
                                    v421 = v_fsub32x4(v419, local_a8);
                                    v422 = v_fsub32x4(v419, *(uint128_u *)local_98);
                                    v423 = v_shuffle32x4(v_fmul32x4(v421, v421), 0, 0, 1, 2, 7);
                                    v424 = v_shuffle32x4(v_fmul32x4(v422, v422), 0, 0, 1, 2, 7);
                                    v425 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
                                    v426 = v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v426, v426, 0, 2, 4, 6), v_shuffle32x4(v426, v426, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b266;
                                    break;
                                }
                            }
                            if (v416 != 0) {
                                a2 = *(ptr_u *)&local_98[24];
                                goto L_b272;
                            }
                            v420 = local_b8;
                            if ((((uint64_t)v413 < (uint64_t)v414) & ((uint8_t)v418 ^ 1)) != 0) break;
                        L_b266:
                            v427 = ((char *)(v2)) - 8;
                            if (v370 != v2) {
                                v428 = *(uint64_u *)v427;
                                *(uint64_u *)v427 = *(uint64_u *)v399;
                                *(uint64_u *)v399 = v428;
                            }
                            v2 = v427;
                            a2 = *(ptr_u *)&local_98[24];
                            goto continue_b269;
                        }
                    L_b257:
                        v420 = local_b8;
                        a2 = *(ptr_u *)&local_98[24];
                    continue_b269:
                        if ((uint64_t)v399 <= v420) goto L_b273;
                        v370 = v399;
                    }
                    a2 = *(ptr_u *)&local_98[24];
                    v399 = v370;
                    goto L_b273;
                }
            L_b272:
                v399 = v370;
                v420 = local_b8;
            L_b273:
                if (v343 == (uint64_t)a2 && (uint64_t)v399 == v420) break;
                if ((uint64_t)v399 == v420) {
                    v429 = *(ptr_u *)local_b0;
                    if ((uint64_t)v429 != v343) {
                        v430 = *(uint64_u *)v2;
                        *(uint64_u *)v2 = *(uint64_u *)v429;
                        *(uint64_u *)v429 = v430;
                    }
                    v431 = *(uint64_u *)v343;
                    v432 = *(uint64_u *)v2;
                    *(ptr_u *)local_b0 = ((char *)(v429)) + 8;
                    *(uint64_u *)v2 = v431;
                    *(uint64_u *)v343 = v432;
                    v343 = v343 + 8;
                    v2 = ((char *)(v2)) + 8;
                    v370 = v399;
                } else {
                    v370 = ((char *)(v399)) - 8;
                    if (__builtin_expect(!!(v343 == (uint64_t)a2), 0)) {
                        v433 = ((char *)(v2)) - 8;
                        v434 = *(uint64_u *)v433;
                        if (v399 != v2) {
                            v435 = *(uint64_u *)v370;
                            *(uint64_u *)v370 = v434;
                            *(uint64_u *)v433 = v435;
                            v434 = v435;
                        }
                        v436 = *(uint64_u *)local_b0 - 8;
                        *(uint64_u *)v433 = *(uint64_u *)v436;
                        *(uint64_u *)v436 = v434;
                        *(uint64_u *)local_b0 = v436;
                        v2 = v433;
                    } else {
                        v437 = *(uint64_u *)v343;
                        *(uint64_u *)v343 = *(uint64_u *)v370;
                        *(uint64_u *)v370 = v437;
                        v343 = v343 + 8;
                    }
                }
            }
            v438 = *(uint64_u *)&local_98[56];
            a1 = *(ptr_u *)local_b0;
            a3 = (v438 >> 2) + (v438 >> 1);
            if ((int64_t)((uint64_t)v2 - v420) >= (int64_t)(*(uint64_u *)&local_98[48] - (uint64_t)a1)) {
                sub_140130aa0(a1, a2, a3, a4);
                *(uint64_u *)local_b0 = v420;
                a1 = (void *)v420;
                a2 = v2;
            } else {
                sub_140130aa0(((void *)(v420)), v2, a3, a4);
                v2 = a2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        *(ptr_u *)local_b0 = a1;
    }
    if (*(uint64_u *)local_b0 == (uint64_t)a2) {
        return;
    }
    v439 = (void *)(*(uint64_u *)local_b0 + 8);
    if (v439 == a2) {
        return;
    }
    v440 = ((struct s_140130aa0_60 *)(*(ptr_u *)local_b0));
    *(ptr_u *)&local_98[24] = a2;
    do {
        v441 = (struct s_140130aa0_61 *)v440->f0x8_64;
        v442 = ((struct s_14001a900_38 *)(*(ptr_u *)*(uint64_u *)local_b0));
        v443 = (void *)v441->f0x18_64;
        if (v443 == NULL) {
            v444 = 0;
        } else {
            v444 = ((uint8_t (*)(FD_ANYARGS))VCALL(v443, 13))(v443, a4, local_98);
        }
        v445 = (void *)v442->f0x18_64;
        local_b8 = (uint64_t)v439;
        if (v445 == NULL) {
            v446 = 0;
        } else {
            v446 = VCALL(v445, 13)(v445, a4, &local_a8);
            if (((uint8_t)v446 & v444) == 1) {
                v447 = *(uint128_t *)a4;
                v448 = v_fsub32x4(v447, local_a8);
                v449 = v_fsub32x4(v447, *(uint128_u *)local_98);
                v450 = v_shuffle32x4(v_fmul32x4(v448, v448), 0, 0, 1, 2, 7);
                v451 = v_shuffle32x4(v_fmul32x4(v449, v449), 0, 0, 1, 2, 7);
                v452 = v_fadd32x4(v_shuffle32x4(v450, v450, 0, 2, 4, 6), v_shuffle32x4(v450, v450, 1, 3, 5, 7));
                v453 = v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7));
                v454 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                goto L_b302;
            }
        }
        if (v444 == 0) {
            v454 = (((uint64_t)v441 >= (uint64_t)v442) | (uint8_t)v446) == 0;
        L_b302:
            if (!v454) {
                for (;;) {
                    v455 = ((char *)(v439)) - 8;
                    v456 = ((struct s_14001a900_38 *)(*(ptr_u *)v455));
                    v457 = (void *)v441->f0x18_64;
                    if (v457 == NULL) {
                        v458 = 0;
                    } else {
                        v458 = ((uint8_t (*)(FD_ANYARGS))VCALL(v457, 13))(v457, a4, local_98);
                    }
                    v459 = (void *)v456->f0x18_64;
                    if (v459 == NULL) {
                        v460 = 0;
                    } else {
                        v460 = VCALL(v459, 13)(v459, a4, &local_a8);
                        if (((uint8_t)v460 & v458) == 1) {
                            v461 = *(uint128_t *)a4;
                            v462 = v_fsub32x4(v461, local_a8);
                            v463 = v_fsub32x4(v461, *(uint128_u *)local_98);
                            v464 = v_shuffle32x4(v_fmul32x4(v462, v462), 0, 0, 1, 2, 7);
                            v465 = v_shuffle32x4(v_fmul32x4(v463, v463), 0, 0, 1, 2, 7);
                            v466 = v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7));
                            v467 = v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v466, v466, 0, 2, 4, 6), v_shuffle32x4(v466, v466, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b313;
                            break;
                        }
                    }
                    if (v458 == 0 && (((uint64_t)v441 >= (uint64_t)v456) | (uint8_t)v460) != 0) break;
                continue_b313:
                    *(uint64_u *)v439 = *(uint64_u *)v455;
                    v439 = v455;
                }
                v440 = (struct s_140130aa0_60 *)local_b8;
                goto continue_b316;
            }
        }
        v439 = *(ptr_u *)local_b0;
        v468 = (struct s_140130aa0_60 *)local_b8;
        sub_140301860(v439, v468, ((char *)((void *)v440)) + 16);
        v440 = v468;
    continue_b316:
        v469 = *(ptr_u *)&local_98[24];
        *(ptr_u *)v439 = v441;
        v439 = ((char *)((void *)v440)) + 8;
    } while ((void *)&v440->f0x8_64 != v469);
    return;
}
