#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a3a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/audio/audio_1403415f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/audio/audio_14047d030.h"
#include "americas/src/sub_story/game/audio/audio_14047d0c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_1406991c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_140dc0ec0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad06b0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_141c8da10.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec050.h"
#include "americas/src/sub_story/game/vfx/vfx_142985810.h"
#include "americas/src/sub_story/game/audio/audio_1443d0230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/audio/audio_145267350.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"

void sub_1433a3a90(void)
{
    sub_1433a4080(); return;
}

void sub_1433a3aa0(void)
{
    sub_1433a3f80(); return;
}

void sub_1433a3ab0(void)
{
    sub_1433a3bf0(); return;
}

void sub_1433a3ac0(void)
{
    struct s_1458fb770_0 *v1;

    v1 = *(ptr_u *)&g_148759f50;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, &g_148759f30); return;
    }
    return;
}

struct class_14659e650 *sub_1433a3ae0(void)
{
    return *(ptr_u *)&g_146b19b40;
}

struct s_1433a3b30_0 *sub_1433a3af0(void)
{
    struct s_1433a3b30_0 *v1;

    v1 = (struct s_1433a3b30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_1433a3b30(v1);
    }
    return v1;
}

void sub_1433a3b20(uint64_t a1, struct s_1433a3b30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433a3b30(a2); return;
}

struct s_1433a3b30_0 *sub_1433a3b30(struct s_1433a3b30_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0x2800000055;
    *(uint64_u *)((void *)a1 + 12) = 0x600000004;
    a1->f0x14_64 = 0x4000000002;
    return a1;
}

void sub_1433a3b60(void)
{
    int32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    sub_140004b40(&g_148759fc8);
    v1 = *(uint32_u *)&g_148759fa0;
    if (v1 >= 1) {
        v2 = *(uint32_u *)&g_148759fb8;
        v3 = (int64_t)v1 + 1;
        v4 = (void *)g_148759fa8 + ((int64_t)v2 << 3);
        do {
            v5 = v3 - 1;
            *(uint64_u *)v4 = *(uint64_u *)(g_148759f80 + (v3 << 3));
            v3 = v5;
            v4 = v4 + 8;
        } while (v3 > 1);
        *(uint32_u *)&g_148759fa0 = 0;
        *(uint32_u *)&g_148759fb8 = v2 + v1;
    }
    sub_144d9dab0(&g_148759fc8); return;
}

void sub_1433a3bd0(struct s_1423d7970_0 *a1)
{
    sub_1423d7970(a1);
    sub_1428ec090((void *)a1 + 56); return;
}

void sub_1433a3bf0(void)
{
    sub_1433a3c20();
    sub_1433a3c60();
    sub_1433a3c90();
    sub_1403c9020(&g_148759eb8);
    sub_1433a3d20(); return;
}

uint64_t sub_1433a3c20(void)
{
    *(uint32_u *)&g_148759f28 = 4;
    sub_1433a3c60();
    sub_1433a3ee0();
    sub_1433a3f10();
    *(uint32_u *)&g_148759f28 = 0;
    *(uint64_u *)&g_148759ef8 = 0xffffffffffffffff;
    return ((uint64_t (*)(FD_ANYARGS))sub_1433a3f70)();
}

void sub_1433a3c60(void)
{
    sub_140004b40(&g_148759db0);
    sub_1433a3da0();
    sub_1433a3df0();
    sub_144d9dab0(&g_148759db0); return;
}

void sub_1433a3c90(void)
{
    void *v1;

    *(uint64_u *)&g_148759df8 = 0;
    *(uint32_u *)&g_148759e00 = 0;
    *(uint64_u *)&g_148759e08 = 0;
    *(uint32_u *)&g_148759e10 = 0;
    *(uint128_t *)&g_148759dd0 = 0;
    *(uint32_u *)&g_148759de0 = 0;
    *(uint64_u *)&g_148759e14 = 0xffffffffffffffff;
    *(uint16_u *)&g_148759e1c = 8;
    sub_1403c9020(&g_148759eb8);
    *(uint32_u *)&g_148759ec8 = 0;
    *(uint64_u *)&g_148759ed0 = 0;
    *(uint64_u *)&g_148759ee0 = 0;
    *(uint8_t *)&g_148759ee8 = *(uint8_t *)&g_148759ee8 & 0xfc;
    v1 = *(ptr_u *)&g_148759ea0;
    if (v1 != NULL) {
        CloseHandle(v1);
        *(uint64_u *)&g_148759ea0 = 0;
    }
    return;
}

void sub_1433a3d20(void)
{
    sub_1433a3d30(); return;
}

void sub_1433a3d30(void)
{
    if (*(uint8_t *)&g_148759e98 == 1) {
        sub_140699250(&g_148759e80);
        sub_140699250(&g_148759e88);
        *(uint64_u *)&g_148759e20 = 0;
        *(uint8_t *)&g_148759e28 = 0;
        *(uint16_u *)&g_148759e2e = 0;
        *(uint32_u *)&g_148759e2a = 0;
        *(uint64_u *)&g_148759e90 = 0xffffffffffffffff;
        *(uint8_t *)&g_148759e98 = 0;
    }
    return;
}

void sub_1433a3da0(void)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_148759ef0 != 0), 0)) {
        sub_1433a3ea0(&g_148759dd0, 6);
        sub_145b32780(*(uint64_u *)&g_148759ef0);
    }
    *(uint64_u *)&g_148759ef0 = 0;
    *(uint32_u *)&g_148759ec8 = 0;
    return;
}

void sub_1433a3df0(void)
{
    struct s_1433a3df0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_148759ea8;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x58_32, 0xffffffff);
        if (v2 == 1) {
            v3 = v1->f0x0_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            sub_141903260(v1);
            v1->f0x34_32 = 0;
            v4 = (void *)v1->f0x38_64;
            if (__builtin_expect(!!((uint64_t)v1 + 64 != (uint64_t)v4 && v4 != NULL), 0)) {
                sub_144d9c130(v4);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        }
        *(uint64_u *)&g_148759ea8 = 0;
    }
    sub_1433a3e70(&g_148759eb0);
    sub_1433a3d20();
    sub_1433a3c90(); return;
}

void sub_1433a3e70(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1433a3ea0(struct s_1433a3ea0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x104_32;
    v2 = v1 == 6 ? v1 : a2;
    a1->f0x104_32 = v2;
    if (v2 != 6) {
        if ((a1->f0x100_32 | 4) != 5) {
            return;
        }
    }
    SetEvent(a1->f0xd0_64); return;
}

void sub_1433a3ee0(void)
{
    *(uint128_t *)(g_148759f70 + ((*(uint32_u *)&g_14a9437ac & 1) << 4)) = *(uint128_t *)&g_148759f00;
    *(uint128_t *)&g_148759f00 = 0;
    return;
}

void sub_1433a3f10(void)
{
    struct s_1433a3f10_32 *v1;
    void *v2;

    v1 = (struct s_1433a3f10_32 *)sub_144da31b0(&g_148759f20);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL && *(uint8_t *)v2 == 33) {
        sub_1443d0230(sub_144da31b0(&g_148759f20));
    }
    sub_1409519a0(sub_144da31b0(&g_148759f20), 1, 0x7585d45d); return;
}

void sub_1433a3f70(void)
{
    *(uint64_u *)&g_148759f10 = 0;
    return;
}

void sub_1433a3f80(void)
{
    sub_1433a3f90(); return;
}

void sub_1433a3f90(void)
{
    uint64_t v1, v3, v5, v7;
    struct s_144fb0380_0 *v2;
    struct s_144fb0380_0 *v4;
    struct s_144fb0380_0 *v6;
    struct s_144fb0380_0 *v8;

    v1 = *(uint64_u *)&g_148759d88;
    if (v1 != 0) {
        sub_14186c9c0(v1);
        *(uint64_u *)&g_148759d88 = 0;
    }
    v2 = *(ptr_u *)&g_148759d68;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        *(uint64_u *)&g_148759d68 = 0;
    }
    v3 = *(uint64_u *)&g_148759d90;
    if (v3 != 0) {
        sub_14186c9c0(v3);
        *(uint64_u *)&g_148759d90 = 0;
    }
    v4 = *(ptr_u *)&g_148759d70;
    if (v4 != NULL) {
        sub_144fb0380(v4);
        *(uint64_u *)&g_148759d70 = 0;
    }
    v5 = *(uint64_u *)&g_148759d98;
    if (v5 != 0) {
        sub_14186c9c0(v5);
        *(uint64_u *)&g_148759d98 = 0;
    }
    v6 = *(ptr_u *)&g_148759d78;
    if (v6 != NULL) {
        sub_144fb0380(v6);
        *(uint64_u *)&g_148759d78 = 0;
    }
    v7 = *(uint64_u *)&g_148759da0;
    if (v7 != 0) {
        sub_14186c9c0(v7);
        *(uint64_u *)&g_148759da0 = 0;
    }
    v8 = *(ptr_u *)&g_148759d80;
    if (v8 != NULL) {
        sub_144fb0380(v8);
        *(uint64_u *)&g_148759d80 = 0;
    }
    return;
}

void sub_1433a4080(void)
{
    sub_1433a4090(); return;
}

void sub_1433a4090(void)
{
    struct s_1433a4090_32 *v1;
    struct s_1433a4090_33 *v2;
    uint64_t v3, v4, v5, v6;

    *(uint64_u *)&g_148759d38 = 0;
    *(uint32_u *)&g_148759d40 = 0;
    v1 = *(ptr_u *)&g_148759d30;
    if (v1 != NULL) {
        if ((uint8_t)sub_1451e1790(v1) != 0) {
            sub_142219970(v1);
        }
        VCALL(v1, 8)(v1, 1);
        *(uint64_u *)&g_148759d30 = 0;
    }
    v2 = *(ptr_u *)&g_148759d18;
    if (v2 != NULL) {
        if ((uint8_t)sub_1451e1790(v2) != 0) {
            sub_142219970(v2);
        }
        VCALL(v2, 8)(v2, 1);
        *(uint64_u *)&g_148759d18 = 0;
    }
    v3 = *(uint64_u *)&g_148759d28;
    if (v3 != 0) {
        sub_140093420(sub_144fc99c0(0, 0), v3);
        *(uint64_u *)&g_148759d28 = 0;
    }
    v4 = *(uint64_u *)&g_148759d10;
    if (v4 != 0) {
        sub_140093420(sub_144fc99c0(0, 0), v4);
        *(uint64_u *)&g_148759d10 = 0;
    }
    v5 = *(uint64_u *)&g_148759d20;
    if (v5 != 0) {
        sub_140093420(sub_144fc99c0(0, 0), v5);
        *(uint64_u *)&g_148759d20 = 0;
    }
    v6 = *(uint64_u *)&g_148759d08;
    if (v6 != 0) {
        sub_140093420(sub_144fc99c0(0, 0), v6);
        *(uint64_u *)&g_148759d08 = 0;
    }
    return;
}

int32_t sub_1433a41d0(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = CoInitializeEx(0, 0);
    if ((uint32_t)v1 == 0x80010106) {
        v1 = CoInitializeEx(0, 6);
    }
    if ((int32_t)v1 < 0) {
        v2 = 0;
    } else {
        v2 = (~(uint32_t)MFStartup(0x20070, 1)   >> 30) | 1;
    }
    return v2;
}

void sub_1433a4220(void *a1)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)a1;
    if (v1 < 2) {
        v2 = v1;
    } else {
        MFShutdown();
        v2 = *(uint32_u *)a1;
    }
    if (v2 >= 1) {
        CoUninitialize();
    }
    *(uint32_u *)a1 = 0;
    return;
}

int8_t sub_1433a4250(void *a1)
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3;
    int32_t v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 24)(v1, &g_145f42c60, "vids");
        v4 = *(ptr_u *)a1;
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 24))(v4, &g_145f42d30, "NV12")   | (uint32_t)v3;
        v2 = v5 > -1;
    }
    return v2;
}

uint64_t sub_1433a42b0(void *a1)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v5;
    uint32_t v7;
    uint32_t v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 24)(v1, &g_145f42c60, "auds");
        v4 = *(ptr_u *)a1;
        v5 = VCALL(v4, 24)(v4, &g_145f42d30, &g_145f42c20);
        v6 = *(ptr_u *)a1;
        v7 = (uint32_t)v5 | (uint32_t)v3;
        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 21))(v6, &g_145f42d20, 0xbb80)   | v7;
        v2 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 > -1);
    }
    return v2;
}

int32_t sub_1433a4330(void *a1)
{
    if (__builtin_expect(!!(*(uint128_u *)a1 == u128(0x719b3800aa000080, 0x10000034363248)), 0)) {
        return 0;
    }
    if (*(uint128_u *)a1 == u128(0x719b3800aa000080, 0x10000031564d57)) {
        return 1;
    }
    if (*(uint128_u *)a1 != u128(0x719b3800aa000080, 0x10000032564d57)) {
        if (*(uint128_u *)a1 != u128(0x719b3800aa000080, 0x10000033564d57)) {
            if (*(uint128_u *)a1 != u128(0x719b3800aa000080, 0x10000031435657)) {
                return 0xffffffff;
            }
        }
    }
    return 1;
}

int32_t sub_1433a43a0(void *a1)
{
    if (__builtin_expect(!!(*(uint128_u *)a1 == u128(0x719b3800aa000080, 0x10000000001610)), 0)) {
        return 0;
    }
    if (*(uint128_u *)a1 == u128(0x719b3800aa000080, 0x10000000000161)) {
        return 1;
    }
    if (*(uint128_u *)a1 != u128(0x719b3800aa000080, 0x10000000000162)) {
        if (*(uint128_u *)a1 != u128(0x719b3800aa000080, 0x10000000000164)) {
            if (*(uint128_u *)a1 != u128(0x719b3800aa000080, 0x10000000000163)) {
                return 0xffffffff;
            }
        }
    }
    return 1;
}

int8_t sub_1433a4410(void *a1)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint64_t local_10;

    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 0)) {
        v1 = 1;
    } else {
        local_10 = 0;
        if (__builtin_expect(!!((int32_t)MFCreateAttributes(&local_10, 3)   < 0), 0)) {
            v2 = *(uint64_u *)a1;
        } else {
            v3 = (void *)local_10;
            VCALL(v3, 21)(v3, &g_146622e10, 1);
            v2 = local_10;
            *(uint64_u *)a1 = v2;
        }
        v1 = v2 != 0;
    }
    return v1;
}

void sub_1433a4470(void *a1, uint32_t a2, uint32_t a3)
{
    *(float_u *)a1 = (float)(int64_t)(uint64_t)a2 / (float)(int64_t)(uint64_t)a3;
    return;
}

int32_t sub_1433a4490(void *a1)
{
    uint64_t v1;
    int32_t v2;

    sub_140004b40(&g_148759db0);
    if (__builtin_expect(!!((uint8_t)sub_1433a44e0() == 0), 1)) {
        *(uint32_u *)&g_148759ecc = 0;
        v1 = sub_1433a4520(a1);
        *(uint8_t *)&g_148759ee8 = *(uint8_t *)&g_148759ee8 | 1;
        v2 = v1;
    } else {
        v2 = 0;
    }
    sub_144d9dab0(&g_148759db0);
    return v2;
}

int32_t sub_1433a44e0(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_148759db0);
    v1 = (rbx & 0xffffffffffffff00) | ((*(uint64_u *)&g_148759ef0 != 0) & (*(uint32_u *)&g_148759ec8 != 0));
    sub_144d9dab0(&g_148759db0);
    return v1;
}

int32_t sub_1433a4520(void *a1)
{
    if (a1 != NULL) {
        if (*(uint64_u *)&g_148759ef0 == 0) {
            sub_1433a4590(a1);
            *(uint32_u *)&g_148759ec8 = 1;
            *(uint64_u *)&g_148759ef0 = sub_141ad0ef0(sub_1433a45c0, &g_148759dd0, 0x10000, 0xffffffff, 0, 0x94ec3de8, 0);
            return sub_1433a44e0();
        }
    }
    return 0;
}

void sub_1433a4590(void *a1)
{
    *(uint64_u *)&g_148759ea0 = sub_1419ecd00();
    sub_14079e350(&g_148759eb8, a1);
    *(uint8_t *)&g_148759ee8 = *(uint8_t *)&g_148759ee8 | 2;
    return;
}

void sub_1433a45c0(struct s_1433a45c0_0 *a1)
{
    uint64_t r15;
    uint32_t v1, v4, v12, v15, v16, v17, v18, v26, v27, v31, v35, v41, v43, v44;
    uint64_t v2, v5, v8, v9, v11, v14, v21, v22, v23, v25, v29, v30, v32, v33;
    void *v3, *v34;
    uint8_t v6, v7, v13, v20, v28, v37, v38, v39;
    uint128_t v10;
    bool v19, v42;
    struct s_1433a45c0_32 *v24, *v36;
    struct s_1433a45c0_33 *v40;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[12];
    uint32_t local_c8;
    uint8_t local_c4[20];
    uint64_t local_b0;
    uint8_t local_a4[12];
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_1433a41d0();
    *(uint32_u *)local_a4 = v1;
    local_b0 = 0;
    if (v1 == 3) {
        v2 = a1->f0xe8_64;
        if ((uint8_t)sub_1433a4c80((int8_t)a1->f0xf7_8 < 0 ? (uint64_t)&a1->f0xe8_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb), &local_b0, local_c4, &local_c8, a1->f0x118_8 & 1) != 0) {
            v3 = (void *)local_b0;
            v5 = *(uint32_u *)local_c4;
            v4 = local_c8;
            if ((uint8_t)sub_1433a4f30(v3, v5, v4, a1, a1->f0x118_8 & 1) != 0) {
                v6 = (a1->f0x40_f32 > 0.0f) & ((a1->f0xc_32 != 0) & (a1->f0x8_32 != 0));
                v7 = a1->f0x118_8 & 1;
                if (__builtin_expect(!!(v7 == 0), 1)) {
                    if (v6 == 0) goto L_b79;
                    if ((uint8_t)sub_140688e20(a1->f0x44_32) == 0 || a1->f0x28_32 > 2 || a1->f0x2c_32 != 16 || a1->f0x30_32 != 0xbb80) goto L_b79;
                    v8 = sub_140688e20(a1->f0x48_32);
                } else {
                    if (v6 == 0) goto L_b79;
                    v8 = sub_140688e20(a1->f0x44_32);
                }
                if ((uint8_t)v8 != 0) {
                    if ((uint8_t)sub_1433a51e0(v3, v5, v4, v7) != 0) {
                        if ((a1->f0x118_8 & 2) != 0) {
                            v9 = a1->f0x38_64 >> 1;
                        } else {
                            v9 = 0;
                        }
                        a1->f0x108_64 = v9;
                        v10 = a1->f0x100_64;
                        a1->f0x100_64 = v_select32x4(v_eq32x4(v10, 6), 0x200000006, insert128(v10, 2, 0, 32));
                        a1->f0xf8_32 = 2;
                        sub_1401784d0(a1->f0xd0_64);
                        if (__builtin_expect(!!(a1->f0xf8_32 == 4), 1)) {
                            *(uint64_u *)&local_c4[4] = 0;
                            *(uint64_u *)&local_a4[4] = 0;
                            a1->f0x108_64 = 0;
                            *(uint64_u *)&local_c4[12] = 0;
                            local_d8 = 0;
                            *(uint64_u *)local_90 = 0;
                            local_80 = 0;
                            *(uint32_u *)local_d4 = 0;
                            *(ptr_u *)&local_90[8] = (void *)a1 + 224;
                            *(v256_u *)local_78 = v256(0, 0, 0, 0);
                            v11 = 0;
                            v12 = 0;
                            v13 = v4;
                            v14 = 0;
                            for (;;) {
                                v15 = a1->f0x100_32;
                                if (v15 == 0) break;
                                if (v15 == 6 || a1->f0xfc_32 != 0) break;
                                if ((v15 | 4) != 5) {
                                    v16 = v15;
                                } else {
                                    *(uint8_t *)&g_14aa31b60 = 1;
                                    sub_1401784d0(a1->f0xd0_64);
                                    v16 = a1->f0x100_32;
                                    v12 = 0;
                                    v11 = 0;
                                }
                                v17 = a1->f0x104_32;
                                if (((v17 == 0) | (v16 == v17)) == 0) {
                                    if (v17 == 6) {
                                        v18 = 6;
                                    } else {
                                        v19 = v16 == 5;
                                        v20 = (v17 & 0xfffffffe) == 2;
                                        if (!((v16 != 6) ^ v19)) {
                                            if ((v19 & v20) == 0) goto L_b38;
                                        }
                                        if (!(v17 == 1)) {
                                            if (v17 != 4) {
                                                v18 = v17;
                                                goto L_b37;
                                            }
                                            v23 = sub_1433a52a0();
                                            v11 = *(uint64_u *)&local_c4[4];
                                            *(uint64_u *)&local_d4[4] = v23;
                                            v13 = 0;
                                            v12 = 1;
                                        } else {
                                            if ((v12 & 0xfffffffd) != 0) {
                                                v21 = sub_1433a52a0();
                                                v22 = v11 - *(uint64_u *)&local_d4[4];
                                                *(uint64_u *)&local_d4[4] = v21;
                                                v11 = v22 + v21;
                                            }
                                            *(uint64_u *)&local_c4[4] = v11;
                                            v13 = 1;
                                            v12 = v12 == 1 ? 2 : v12;
                                        }
                                        *(uint8_t *)&g_14aa31b60 = v13;
                                        v18 = a1->f0x104_32;
                                    }
                                L_b37:
                                    a1->f0x100_32 = v18;
                                    v16 = v18;
                                L_b38:
                                    a1->f0x104_32 = 0;
                                }
                                if ((v16 & 0xfffffffe) == 2) {
                                    *(uint32_u *)local_d4 = 0;
                                    local_d8 = 0;
                                    sub_1433a3e70(local_78);
                                    *(uint8_t *)&g_14aa31b60 = 1;
                                    *(uint128_u *)&local_78[8] = 0;
                                    *(uint64_u *)&local_78[24] = 0;
                                    v24 = (struct s_1433a45c0_32 *)a1->f0xd8_64;
                                    if (v24 != NULL) {
                                        sub_1433a52b0(v24);
                                    }
                                    v25 = mulhi_u64(a1->f0x108_64 >> 2, 0x28f5c28f5c28f5c3) >> 2;
                                    sub_1433a5340(v3, v25);
                                    v26 = a1->f0x100_32;
                                    if (v26 != 3) {
                                        a1->f0x100_32 = (uint64_t)(v26 == 6) * 5 + 1;
                                        v27 = a1->f0x104_32;
                                        a1->f0x104_32 = v27 + (v27 == 0);
                                        v28 = 1;
                                    } else {
                                        sub_1433a3ea0(a1, 4);
                                        if (a1->f0x100_32 != 4) {
                                            v28 = 1;
                                        } else {
                                            v29 = sub_1433a52a0();
                                            v30 = *(uint64_u *)&local_c4[4];
                                            *(uint64_u *)&local_d4[4] = v29;
                                            v28 = 0;
                                            v12 = 1;
                                            v11 = v25;
                                            v25 = v30;
                                        }
                                    }
                                    *(uint8_t *)&g_14aa31b60 = v28;
                                    *(uint64_u *)&local_c4[4] = v25;
                                    v14 = (v14 & 0xffffffffffffff00) | 1;
                                }
                                v31 = *(uint32_u *)local_d4;
                                if (((uint8_t)v31 & 2) == 0 && (a1->f0x100_32 == 4 || (((a1->f0x118_8 >> 1) | (uint8_t)v14) & 1) != 0)) {
                                    if ((v12 & 0xfffffffd) != 0) {
                                        v32 = sub_1433a52a0();
                                        *(uint64_u *)&local_d4[4] = v32;
                                        v33 = v11 - *(uint64_u *)&local_d4[4];
                                        v11 = v33 + v32;
                                    }
                                    if (((uint8_t)v14 & 1) != 0 || v11 - *(uint64_u *)&local_c4[12] >= *(uint64_u *)&local_a4[4]) {
                                        sub_1433a5380(v3, *(uint32_u *)local_c4, *(uint64_u *)&local_90[8], local_d4, local_90);
                                        a1->f0x110_64 = *(uint64_u *)local_90;
                                        a1->f0x118_8 = a1->f0x118_8 & 0xfd;
                                        v34 = (void *)a1->f0xe0_64;
                                        if (__builtin_expect(!!(v34 != NULL), 1)) {
                                            local_98 = 0xffffffffffffffff;
                                            if (((int32_t (*)(FD_ANYARGS))VCALL(v34, 37))(v34, &local_98)   >= 0) {
                                                *(uint64_u *)&local_a4[4] = local_98;
                                            }
                                        }
                                        *(uint64_u *)&local_c4[12] = v11;
                                        v14 = 0;
                                    }
                                }
                                v35 = local_d8;
                                v36 = (struct s_1433a45c0_32 *)a1->f0xd8_64;
                                if (v36 == NULL) {
                                    v37 = v31;
                                    r15 = 0;
                                } else {
                                    local_e0 = v31;
                                    v38 = a1->f0x118_8 & 1;
                                    local_dc = v14;
                                    if (v38 != 0) {
                                        v39 = 0;
                                    } else {
                                        v39 = a1->f0x100_32 == 4;
                                    }
                                    v40 = (struct s_1433a45c0_33 *)sub_144d9fb90(v36->f0x34_32, v36->f0x38_64, 0);
                                    if (v40 == NULL) {
                                        v41 = 0;
                                    } else {
                                        v41 = v40->f0x8_32;
                                    }
                                    r15 = (r15 & 0xffffffffffffff00) | (uint8_t)(v41 != 0);
                                    if (v39 != 0) {
                                        if (((uint8_t)v35 & 2) != 0) {
                                            v12 = v12;
                                            if (v41 == 0) {
                                                *(uint8_t *)&g_14aa31b60 = 1;
                                                r15 = 0;
                                                goto L_b71;
                                            }
                                        } else {
                                            sub_1433a53e0(v3, local_c8, local_78, &local_d8, &local_80);
                                            v12 = v12;
                                        }
                                        sub_1433a54b0(local_78, a1->f0xd8_64);
                                    L_b71:
                                        v37 = local_e0;
                                        v14 = local_dc;
                                        goto L_b72;
                                    }
                                    v37 = local_e0;
                                    v12 = v12;
                                    v14 = local_dc;
                                }
                                *(uint8_t *)&g_14aa31b60 = 1;
                            L_b72:
                                if ((v37 & 2) == 0) {
                                    v13 = v35;
                                    continue;
                                }
                                v42 = ((uint8_t)v35 & 2) == 0;
                                if ((a1->f0x118_8 & 1) == 0 && (v42 | (uint8_t)r15) != 0) {
                                    v13 = v35;
                                    continue;
                                }
                                v43 = a1->f0x100_32;
                                if (v43 == 5) {
                                    v13 = v35;
                                } else {
                                    a1->f0x100_32 = (uint32_t)(v43 == 6) + 5;
                                    v44 = a1->f0x104_32;
                                    a1->f0x104_32 = v44 == 0 ? 5 : v44;
                                    v13 = v35;
                                }
                            }
                            sub_1433a3e70(local_78);
                        }
                    }
                }
            }
        L_b79:
            sub_1433a55a0(&local_b0);
        }
    }
    if ((int32_t)a1->f0xf8_32 <= 1) {
        a1->f0xf8_64 = 0x500000005;
    }
    sub_1433a4220(local_a4);
    return;
}

int8_t sub_1433a4c80(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v8, v13, v14, v17;
    int32_t v2, v10;
    void *v6, *v7, *v12, *v15, *v18, *v19, *v20, *v21;
    uint8_t v9, v11, v16, v22, v23;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a1 == NULL || *(uint64_u *)a2 != 0) {
        sub_1433a3e70(a2);
        return 0;
    }
    local_50 = 0;
    if ((uint8_t)sub_1433a4410(&local_50) != 0) {
        v1 = strlen(a1);
        v2 = v1 + 1;
        v3 = (uint64_t)(((int64_t)(int32_t)v1 << 1) + 17) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)local_78 - v3;
        sub_1418af1f0(v4, a1, v2);
        v5 = local_50;
        *(uint64_u *)local_68 = 0;
        if ((int32_t)MFCreateSourceResolver(local_68)   < 0) {
            sub_1433a3e70(local_68);
            sub_1433a3e70(a2);
        } else {
            v6 = *(ptr_u *)local_68;
            local_48 = 0;
            v7 = *(ptr_u *)v6;
            *(ptr_u *)(v4 - 8) = &local_48;
            *(ptr_u *)(v4 - 16) = &local_54;
            if (((int32_t (*)(FD_ANYARGS))VTCALL(v7, 3))(v6, v4, 0x10001, 0)   < 0 || local_54 != 0) {
                sub_1433a3e70(&local_48);
                sub_1433a3e70(local_68);
            } else {
                v8 = MFCreateSourceReaderFromMediaSource(local_48, v5, a2);
                sub_1433a3e70(&local_48);
                sub_1433a3e70(local_68);
                if ((int32_t)v8 >= 0) {
                    v9 = a5;
                    *(uint64_u *)local_78 = a3;
                    *(uint64_u *)&local_78[8] = a4;
                    local_48 = 0;
                    v10 = 0;
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)a2;
                        v13 = v10;
                        v14 = VCALL(v12, 5)(v12, v13, 0, &local_48);
                        v15 = (void *)local_48;
                        v16 = (v15 != NULL) & ((int32_t)v14 > -1);
                        if (v16 != 1) goto continue_b18;
                        v17 = VCALL(v15, 33)(v15, local_68, v16);
                        if ((v11 & 1) == 0) {
                            if (*(uint128_u *)local_68 == u128(0x719b3800aa000080, 0x10000073646976)) {
                                v18 = *(ptr_u *)local_78;
                                v11 = 1;
                                *(uint32_u *)v18 = v10;
                                sub_1433a3e70(&local_48);
                                v14 = (uint32_t)v17;
                                goto continue_b18;
                            }
                        }
                        if ((v9 & 1) != 0) {
                            v19 = *(ptr_u *)a2;
                            VCALL(v19, 4)(v19, v13, 0);
                        } else {
                            if (*(uint128_u *)local_68 == u128(0x719b3800aa000080, 0x10000073647561)) {
                                v20 = *(ptr_u *)&local_78[8];
                                v9 = 1;
                                *(uint32_u *)v20 = v10;
                                sub_1433a3e70(&local_48);
                                v14 = (uint32_t)v17;
                                goto continue_b18;
                            }
                            v21 = *(ptr_u *)a2;
                            VCALL(v21, 4)(v21, v13, 0);
                        }
                        sub_1433a3e70(&local_48);
                        v14 = (uint32_t)v17;
                    continue_b18:
                        v10 = v10 + 1;
                    } while ((uint32_t)v14 == 0);
                    v22 = v11 & v9;
                    sub_1433a3e70(&local_50);
                    v23 = 1;
                    if (__builtin_expect(!!((v22 & 1) == 0), 1)) {
                        sub_1433a3e70(a2);
                        return 0;
                    }
                    return v23;
                }
            }
            sub_1433a3e70(a2);
        }
    }
    sub_1433a3e70(&local_50);
    sub_1433a3e70(a2);
    return 0;
}

int32_t sub_1433a4f30(void *a1, uint64_t a2, uint32_t a3, struct s_1433a4f30_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v8, v10, v14, v16, v19, v24;
    void *v4, *v5, *v7, *v9, *v11, *v12, *v13, *v15, *v17, *v20;
    int32_t v6, v22;
    int32_t v18, v21, v25;
    bool v23;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_50;

    v1 = a5;
    v2 = a3;
    a4->f0x28_64 = 0;
    a4->f0x30_32 = 0;
    a4->f0x38_64 = 0;
    a4->f0x40_32 = 0;
    *(uint128_u *)a4 = 0;
    a4->f0x10_32 = 0;
    a4->f0x44_64 = 0xffffffffffffffff;
    a4->f0x4c_16 = 8;
    local_70 = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, a2, 0, &local_70)   < 0) {
        v3 = 0;
    } else {
        v4 = (void *)local_70;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v4, 33))(v4, &local_50)   >= 0) {
            if (local_50 == u128(0x719b3800aa000080, 0x10000073646976)) {
                v5 = (void *)local_70;
                v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &g_145f42c70, local_68);
                if (v6 >= 0) {
                    a4->f0x8_64 = ror64(*(uint64_u *)local_68, 32);
                }
                v7 = (void *)local_70;
                v8 = VCALL(v7, 10)(v7, &g_145f42d30, &local_50);
                a4->f0x44_32 = (uint32_t)sub_1433a4330(&local_50);
                v9 = (void *)local_70;
                VCALL(v9, 8)(v9, &g_145f42cc0, local_68);
                v10 = *(uint64_u *)local_68;
                v3 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)((uint32_t)v8 | v6) > -1);
                sub_1433a4470((void *)a4 + 64, v10 >> 32, v10);
                goto L_b6;
            }
        }
        v3 = 0;
    L_b6:
        sub_1433a3e70(&local_70);
    }
    if (v1 == 0) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, v2, 0, &local_70)   >= 0) {
            v11 = (void *)local_70;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v11, 33))(v11, &local_50)   >= 0) {
                if (local_50 == u128(0x719b3800aa000080, 0x10000073647561)) {
                    v12 = (void *)local_70;
                    v13 = (void *)a4 + 44;
                    v14 = VCALL(v12, 10)(v12, &g_145f42d30, &local_50);
                    a4->f0x48_32 = (uint32_t)sub_1433a43a0(&local_50);
                    v15 = (void *)local_70;
                    v16 = VCALL(v15, 7)(v15, &g_145f42cf0, (void *)a4 + 40);
                    v17 = (void *)local_70;
                    v18 = (uint32_t)v16 | (uint32_t)v14;
                    v19 = VCALL(v17, 7)(v17, &g_145f42d10, v13);
                    v20 = (void *)local_70;
                    v21 = (uint32_t)v19 | v18;
                    v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v20, 7))(v20, &g_145f42d20, (void *)a4 + 48)   | v21;
                    v2 = v21;
                    v3 = ((uint64_t)(uint32_t)v22 & 0xffffffffffffff00) | ((v22 > -1) & (uint8_t)v3);
                }
            }
            sub_1433a3e70(&local_70);
        }
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, 0xffffffff, &g_146622df0, local_68)   >= 0) {
        v23 = *(uint16_u *)local_68 == 21;
        v24 = v23 ? *(uint64_u *)&local_68[8] * 100 : 0;
        v25 = (v2 & 0xffffffffffffff00) | (v23 | (uint8_t)v3);
        PropVariantClear(local_68);
        a4->f0x38_64 = v24;
        v3 = v25;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, 0xffffffff, &g_146622e00, local_68)   >= 0) {
        if (*(uint16_u *)local_68 == 21) {
            a4->f0x0_64 = *(uint64_u *)&local_68[8];
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
        PropVariantClear(local_68);
    }
    return v3;
}

int32_t sub_1433a51e0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t v3;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a2;
    local_28 = 0;
    if ((int32_t)MFCreateMediaType(&local_28)   >= 0) {
        if ((uint8_t)sub_1433a4250(&local_28) == 0) {
            v2 = 0;
            sub_1433a3e70(&local_28);
            return v2;
        }
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, v1, 0, local_28);
        if (((v3 < 0) | a4) != 0) {
            v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 > -1);
            sub_1433a3e70(&local_28);
            return v2;
        }
        local_30 = 0;
        if ((int32_t)MFCreateMediaType(&local_30)   < 0) {
            v2 = 0;
            sub_1433a3e70(&local_28);
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1433a42b0(&local_30) == 0), 0)) {
            v2 = 0;
        } else {
            v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(((int32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, a3, 0, local_30)   > -1);
        }
        sub_1433a3e70(&local_30);
        sub_1433a3e70(&local_28);
        return v2;
    }
    return 0;
}

uint64_t sub_1433a52a0(void)
{
    return MFGetSystemTime();
}

void sub_1433a52b0(struct s_1433a52b0_0 *a1)
{
    void *v1;
    struct s_1433a52b0_32 *v2;
    uint32_t v3, v4, v6;
    struct s_1433a52b0_33 *v5;
    uint8_t local_428[1032];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (struct s_1433a52b0_32 *)sub_144d9fb90(a1->f0x34_32, a1->f0x38_64, 0);
    if (v2 == NULL) {
        sub_1433a5620(a1);
        sub_144d9dab0(v1); return;
    }
    v3 = v2->f0x8_32;
    v4 = v3;
    while (v4 != 0) {
        sub_145267620(a1, local_428, v4 > 1023 ? 1024 : v4, 0);
        v5 = (struct s_1433a52b0_33 *)sub_144d9fb90(a1->f0x34_32, a1->f0x38_64, 0);
        if (v5 == NULL) break;
        v6 = v5->f0x8_32;
        v4 = v6;
    }
    sub_1433a5620(a1);
    sub_144d9dab0(v1); return;
}

void sub_1433a5340(void *a1, uint64_t a2)
{
    uint8_t local_20[16];

    *(uint16_u *)local_20 = 20;
    *(uint64_u *)&local_20[8] = a2;
    VCALL(a1, 8)(a1, &g_145f42d50, local_20);
    PropVariantClear(local_20);
    return;
}

void sub_1433a5380(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a5;
    local_18 = 0;
    VCALL(a1, 9)(a1, a2, 0, 0, a4, v1, &local_18);
    v2 = local_18;
    v3 = atomic_xchg64((uint64_t)a3, v2);
    local_20 = v3;
    sub_1433a3e70(&local_20);
    return;
}

void sub_1433a53e0(void *a1, uint32_t a2, struct s_1433a53e0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint64_t local_28;

    if (a3->f0x0_64 != 0) {
        if (a3->f0x1c_32 < a3->f0x18_32) {
            return;
        }
    }
    sub_1433a3e70(a3);
    a3->f0x18_64 = 0;
    *(uint128_u *)&a3->f0x8_64 = 0;
    v1 = a3->f0x0_64;
    local_28 = 0;
    if (v1 != 0) {
        return;
    }
    v2 = VCALL(a1, 9)(a1, a2, 0, 0, a4, (void *)a3 + 8, &local_28);
    v3 = (void *)local_28;
    if (((v3 != NULL) & ((int32_t)v2 > -1)) == 1) {
        v4 = (void *)a5;
        VCALL(v3, 37)(v3, (void *)a3 + 16);
        sub_1433a55b0(local_28, a3, (void *)a3 + 24);
        *(uint64_u *)v4 = a3->f0x8_64;
    }
    sub_1433a3e70(&local_28);
    return;
}

void sub_1433a54b0(struct s_1433a54b0_0 *a1, struct s_1433a54b0_1 *a2)
{
    void *v1, *v5, *v7, *v12;
    uint32_t v2, v4, v6, v8, v9, v10;
    struct s_1433a54b0_32 *v3;
    uint64_t v11;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_34;

    v1 = (void *)a2 + 16;
    sub_140004b40(v1);
    v2 = a2->f0xc_32;
    v3 = (struct s_1433a54b0_32 *)sub_144d9fb90(a2->f0x34_32, a2->f0x38_64, 0);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v2 < v4 ? 0 : v2 - v4;
    if (v5 == NULL) {
        sub_144d9dab0(v1);
        return;
    }
    if (a1->f0x1c_32 >= a1->f0x18_32 || v2 <= v4) {
        sub_144d9dab0(v1);
        return;
    }
    local_40 = 0;
    local_34 = 0;
    local_44 = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, &local_40, &local_34, &local_44)   < 0) {
        sub_144d9dab0(v1);
        return;
    }
    v7 = (void *)local_40;
    v8 = local_44;
    if (__builtin_expect(!!(((v8 != 0) & (v7 != NULL)) == 1), 1)) {
        v9 = a1->f0x1c_32;
        if (v8 > v9) {
            v10 = v8 - v9;
            v11 = sub_144e64f00(a2, v7 + v9, v6 < v10 ? v6 : v10, 0, 1);
            a1->f0x1c_32 = a1->f0x1c_32 + (uint32_t)v11;
        }
    }
    v12 = (void *)a1->f0x0_64;
    VCALL(v12, 4)(v12);
    sub_144d9dab0(v1);
    return;
}

void sub_1433a55a0(void *a1)
{
    sub_1433a3e70(a1); return;
}

void sub_1433a55b0(void *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    *(uint64_u *)a2 = 0;
    VCALL(a1, 41)(a1);
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        local_18 = 0;
        local_1c = 0;
        local_20 = 0;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, &local_18, &local_1c, &local_20)   >= 0) {
            *(uint32_u *)a3 = local_20;
            v2 = *(ptr_u *)a2;
            VCALL(v2, 4)(v2);
        }
    }
    return;
}

void sub_1433a5620(struct s_1433a5620_0 *a1)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v8;
    struct s_1433a5620_32 *v3;
    struct s_1433a5620_33 *v7;
    uint8_t local_438[1032];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    memset(local_438, 0, 1024);
    v2 = a1->f0xc_32;
    v3 = (struct s_1433a5620_32 *)sub_144d9fb90(a1->f0x34_32, a1->f0x38_64, 0);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    v5 = v2 - v4;
    if (__builtin_expect(!!(v2 == v4), 0)) {
        sub_144d9dab0(v1); return;
    }
    do {
        sub_144e64f00(a1, local_438, v5 > 1023 ? 1024 : v5, 0, 1);
        v6 = a1->f0xc_32;
        v7 = (struct s_1433a5620_33 *)sub_144d9fb90(a1->f0x34_32, a1->f0x38_64, 0);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x8_32;
        }
        v5 = v6 - v8;
    } while (v6 != v8);
    sub_144d9dab0(v1); return;
}

void sub_1433a56d0(void)
{
    sub_1433a56e0(); return;
}

void sub_1433a56e0(void)
{
    *(uint32_u *)&g_148759ec8 = 4;
    SetEvent(*(uint64_u *)&g_148759ea0); return;
}

void sub_1433a5700(void)
{
    if (*(uint32_u *)&g_148759ec8 == 4) {
        sub_1433a3ea0(&g_148759dd0, 1);
        *(uint8_t *)&g_14aa31b60 = 1;
    }
    return;
}

void sub_1433a5730(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    sub_140004b40(&g_148759db0);
    if (a1 != 0 && *(uint8_t *)&g_148759e98 == 1) {
        v1 = *(uint64_u *)&g_148759e90;
        if (*(uint64_u *)&g_148759ef8 != v1) {
            sub_1433a57a0(a1, a2, a3);
            *(uint64_u *)&g_148759ef8 = v1;
        }
    }
    sub_144d9dab0(&g_148759db0); return;
}

void sub_1433a57a0(uint64_t a1, uint64_t a2, int32_t a3)
{
    uint128_t xmm2;
    uint128_t xmm6;
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v13, v15, v18;
    uint64_t v3, v4, v10, v29, v32, v35, v36, v37, v40, v41, v42, v48, v49, v51, v52, v54, v55, v59, v60,
        v62, v63;
    int32_t v5, v6, v7, v8, v9, v12, v14, v17, v24, v26, v53;
    float v11, v20, v21, v23, v25;
    uint128_t v16, v30, v31;
    void *v19, *v44;
    struct s_1433a57a0_34 *v22;
    struct s_1433a57a0_35 *v27, *v57;
    uint16_t v28, v34, v39, v50, v56, v58, v61;
    struct s_1433a57a0_36 *v33;
    struct s_1433a57a0_37 *v38;
    uint8_t v43, v46, v47;
    struct s_1433a57a0_38 *v45;
    uint8_t local_98[32];
    uint8_t local_78[64];

    if (__builtin_expect(!!(*(uint64_u *)&g_148759e20 == 0), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v2 = 5;
        v3 = 248;
        v4 = 0xcb941f9f;
    } else if (*(uint64_u *)&g_148759e80 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v2 = 5;
        v3 = 254;
        v4 = 0x79967936;
    } else {
        if (__builtin_expect(!!(*(uint64_u *)&g_148759e88 != 0), 1)) {
            v5 = *(uint32_u *)&g_148759e38;
            v6 = *(uint32_u *)&g_148759e3c;
            v7 = v5 & 0xf;
            v8 = v7 == 0 ? v7 : 16 - v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a2 = (uint32_t)a2;
                xmm2 = __clobbered_xmm2;
            }
            v9 = v8 + v5;
            __chkstk();
            v10 = *(uint64_u *)&g_148759e4c;
            v11 = *(float_u *)&g_148759e54;
            v12 = *(uint32_u *)&g_148759e48;
            v13 = *(uint32_u *)&g_148759e44;
            v14 = (uint32_t)(v10 >> 32) + v12;
            v15 = v6 - v14;
            if (v6 == v14) {
                v16 = 0x3f800000;
            } else {
                v17 = v10 + v13;
                v18 = v9 - v17;
                if (v9 == v17) {
                    v16 = 0x3f800000;
                } else {
                    v16 = insert128(xmm2, as_u32((float)v18 / (float)v15), 0, 32);
                }
            }
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = as_f32((uint32_t)v16) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 != 0.0f), (uint128_t)as_u32(v11), 0x3f800000));
            if (a3 == 0) {
                v21 = 1.0f;
            } else {
                v21 = (float)(int32_t)a2 / (float)a3;
            }
            v22 = *(ptr_u *)v19;
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), insert128(v16, as_u32(v20 / v21), 0, 32), 0x3f800000));
            if (!(v23 > 1.0f)) {
                if (!(v23 > 0.0f) || !(1.0f > v23)) {
                    v24 = 0xbf800000;
                    v25 = 1.0f;
                    v23 = 1.0f;
                    v26 = 0xbf800000;
                } else {
                    v24 = as_u32(v23) ^ 0x80000000;
                    v25 = 1.0f;
                    v26 = 0xbf800000;
                }
            } else {
                v25 = 1.0f / v23;
                v24 = 0xbf800000;
                v23 = 1.0f;
                v26 = as_u32(v25) ^ 0x80000000;
            }
            *(uint32_u *)local_98 = v24;
            *(float_u *)&local_98[4] = v25;
            *(uint32_u *)&local_98[12] = v26;
            *(float_u *)&local_98[8] = v23;
            v27 = (struct s_1433a57a0_35 *)v22->f0x12a8_64;
            v28 = *(uint16_u *)&g_148759e2e;
            v29 = insert128((uint128_t)v9, v6, 32, 32);
            v30 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v29) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
            v31 = (uint64_t)v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v10) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v30);
            *(uint128_t *)&local_98[16] = v_select32x4(v_eq32x4(v_shuffle64x2((uint128_t)v29, (uint128_t)v29, 0, 0), 0), u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle64x2(v31, v31, 0, 0)), v_fmul32x4(v_shuffle32x4(insert128(xmm6, as_u32((float)v13), 0, 32), insert128(xmm6, as_u32((float)(int64_t)(uint64_t)v12), 0, 32), 0, 4, 2, 3), v30), 4, 5, 2, 3));
            if (v28 != 0) {
                v32 = (uint32_t)v28 >> 2;
                sub_144da8e20(v27, v28, sub_144e3d460(v27, v28, local_98, 32));
                *(uint16_u *)((void *)v27 + (v32 << 1) + 0x70c0) = 0;
            }
            v33 = *(ptr_u *)&g_148759e80;
            v34 = *(uint16_u *)&g_148759e2a;
            if (v33 == NULL) {
                v35 = 0;
            } else {
                v35 = v33->f0x28_64;
            }
            if (v34 != 0) {
                v36 = (uint32_t)v34 >> 2;
                v37 = (uint64_t)v27 + (v36 << 3) + 64;
                if (*(uint64_u *)v37 != v35) {
                    *(uint64_u *)v37 = v35;
                    v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
                    sub_144d9dcb0(v27, v34, 0);
                    *(uint16_u *)((void *)v27 + (v36 << 1) + 0x6200) = 0;
                }
            }
            v38 = *(ptr_u *)&g_148759e88;
            v39 = *(uint16_u *)&g_148759e2c;
            if (v38 == NULL) {
                v40 = 0;
            } else {
                v40 = v38->f0x28_64;
            }
            if (v39 != 0) {
                v41 = (uint32_t)v39 >> 2;
                v42 = (uint64_t)v27 + (v41 << 3) + 64;
                if (*(uint64_u *)v42 != v40) {
                    *(uint64_u *)v42 = v40;
                    v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
                    sub_144d9dcb0(v27, v39, 0);
                    *(uint16_u *)((void *)v27 + (v41 << 1) + 0x6200) = 0;
                }
            }
            v43 = v27->f0x1237d_8;
            if (v43 != 5) {
                v27->f0x1237d_8 = 5;
                v27->f0x12520_64 = ((uint32_t)(v27->f0x123fd_8 != 5) << 18) | (v27->f0x12520_64 & 0xfffffffffffbffff);
            }
            sub_1454793f0(*(uint64_u *)&g_148759e20, v27, *(uint8_t *)&g_148759e28, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
            *(uint64_u *)local_78 = a1;
            sub_144fc6a50(v27, 1, local_78, 1);
            sub_144fc69b0(v27, 0, 1, 0);
            v27->f0x1237c_8 = 1;
            v27->f0x12522_8 = v27->f0x12522_8 | 0x40;
            v27->f0x121a4_8 = 1;
            sub_1450a5e80(v27, 1, 0, 0, 255);
            sub_14517acc0(v27, 4, 0);
            if ((*(uint32_u *)v27->f0x12198_64 & 0xc000000) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v27) != 0), 0)) {
                    v44 = (void *)v27->f0x12198_64;
                    while ((*(uint32_u *)v44 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v44, 0, 1);
                    }
                    sub_140056cb0(v27, __noarg, __noarg);
                }
            }
            v45 = (struct s_1433a57a0_38 *)v27->f0x12748_64;
            if (v45 != NULL) {
                v46 = v45->f0xa_8;
                if ((v46 & 0xf) != 0) {
                    if (__builtin_expect(!!((v46 & 1) != 0), 0)) {
                        v47 = v27->f0x12750_8;
                        if (v27->f0x1236c_8 != v47) {
                            v27->f0x1236c_8 = v47;
                            v48 = v27->f0x12520_64;
                            if (__builtin_expect(!!(v27->f0x123ec_8 == v47), 0)) {
                                v49 = v48 & 0xfffffffffff7ffff;
                            } else {
                                v49 = v48 | 0x80000;
                            }
                            v27->f0x12520_64 = v49;
                        }
                    }
                    if ((v46 & 2) != 0) {
                        v50 = v27->f0x12752_16;
                        if (v27->f0x1236e_16 != v50) {
                            v27->f0x1236e_16 = v50;
                            v51 = v27->f0x12520_64;
                            if (__builtin_expect(!!(v27->f0x123ee_16 == v50), 0)) {
                                v52 = v51 & 0xffffffffffefffff;
                            } else {
                                v52 = v51 | 0x100000;
                            }
                            v27->f0x12520_64 = v52;
                        }
                    }
                    if ((v46 & 8) != 0) {
                        v53 = v27->f0x12758_32;
                        if (v27->f0x12368_32 != v53) {
                            v27->f0x12368_32 = v53;
                            v54 = v27->f0x12520_64;
                            if (v27->f0x123e8_32 == v53) {
                                v55 = v54 & 0xfffffffffdffffff;
                            } else {
                                v55 = v54 | 0x2000000;
                            }
                            v27->f0x12520_64 = v55;
                        }
                    }
                    if ((v46 & 4) != 0) {
                        v56 = v27->f0x12754_16;
                        if (v27->f0x12378_16 != v56) {
                            v27->f0x12378_16 = v56;
                            v27->f0x12522_8 = v27->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v27->f0x12748_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v57 = (struct s_1433a57a0_35 *)v22->f0x12a8_64;
            v57->f0x1237c_8 = 0;
            sub_144fc6a50(v57, 0, 0, 0);
            sub_144fc69b0(v57, 0, 0, 0);
            v58 = *(uint16_u *)&g_148759e2a;
            if (v58 != 0) {
                v59 = (uint32_t)v58 >> 2;
                v60 = (uint64_t)v27 + (v59 << 3) + 64;
                if (*(uint64_u *)v60 != 0) {
                    *(uint64_u *)v60 = 0;
                    v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
                    sub_144d9dcb0(v27, v58, 0);
                    *(uint16_u *)((void *)v27 + (v59 << 1) + 0x6200) = 0;
                }
            }
            v61 = *(uint16_u *)&g_148759e2c;
            if (v61 != 0) {
                v62 = (uint32_t)v61 >> 2;
                v63 = (uint64_t)v27 + (v62 << 3) + 64;
                if (*(uint64_u *)v63 != 0) {
                    *(uint64_u *)v63 = 0;
                    v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v61 & 3));
                    sub_144d9dcb0(v27, v61, 0);
                    *(uint16_u *)((void *)v27 + (v62 << 1) + 0x6200) = 0;
                }
            }
            if (v27->f0x1237d_8 != v43) {
                v27->f0x1237d_8 = v43;
                v27->f0x12520_64 = ((uint32_t)(v27->f0x123fd_8 != v43) << 18) | (v27->f0x12520_64 & 0xfffffffffffbffff);
            }
            sub_144fc6a50(v27, 0, 0, 1);
            return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v2 = 5;
        v3 = 260;
        v4 = 0x6da48068;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
}

void sub_1433a5f40(void)
{
    uint32_t v1;
    void *v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_148759ec8;
    if (__builtin_expect(!!(v1 == 4), 1)) {
        v2 = (void *)atomic_xchg64((uint64_t)&g_148759eb0, 0);
        local_8 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_1433a60b0(v2);
            sub_1433a3e70(&local_8);
        }
    } else if (v1 == 2) {
        sub_1433a5fa0();
        if ((*(uint8_t *)&g_148759ee8 & 1) == 0) {
            sub_1433a5fb0();
        }
        *(uint32_u *)&g_148759ec8 = 3;
    }
    return;
}

void sub_1433a5fa0(void)
{
    sub_1433a6560(); return;
}

void sub_1433a5fb0(void)
{
    struct s_1433a5fb0_32 *v1;
    uint64_t v2;

    if (*(uint32_u *)&g_148759dd8 == 0 || *(uint32_u *)&g_148759ddc == 0) {
        return;
    }
    if (!(*(float_u *)&g_148759e10 > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_140688e20(*(uint32_u *)&g_148759e14) == 0 || *(uint32_u *)&g_148759df8 > 2 || *(uint32_u *)&g_148759dfc != 16 || *(uint32_u *)&g_148759e00 != 0xbb80) {
        return;
    }
    if ((uint8_t)sub_140688e20(*(uint32_u *)&g_148759e18) == 0) {
        return;
    }
    if (*(uint64_u *)&g_148759ea8 != 0) {
        return;
    }
    v1 = (struct s_1433a5fb0_32 *)sub_144f97130(96);
    if (v1 == NULL) {
        *(uint64_u *)&g_148759ea8 = 0;
    } else {
        sub_144ee9870(v1);
        v1->f0x58_32 = 1;
        *(ptr_u *)&g_148759ea8 = v1;
        v2 = sub_144d9c140(16, 0x4800);
        if (v2 != 0) {
            sub_144ee9ae0(*(uint64_u *)&g_148759ea8, v2, 0x4800, 1, 1);
        }
    }
    return;
}

void sub_1433a60b0(void *a1)
{
    void *v1, *v2, *v3;
    uint64_t local_38;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_14;

    if (*(uint8_t *)&g_148759e98 != 1) {
        return;
    }
    local_20 = 0;
    VCALL(a1, 35)(a1, &local_20);
    local_38 = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 41))(a1, &local_38)   < 0) {
        sub_1433a3e70(&local_38);
        return;
    }
    v1 = (void *)local_38;
    local_28 = 0;
    local_14 = 0;
    local_2c = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, &local_28, &local_14, &local_2c)   < 0) {
        sub_1433a3e70(&local_38);
        return;
    }
    v2 = (void *)local_28;
    if (v2 != NULL && local_2c != 0) {
        sub_1433a6160(v2);
        *(uint64_u *)&g_148759e90 = local_20;
    }
    v3 = (void *)local_38;
    VCALL(v3, 4)(v3);
    sub_1433a3e70(&local_38);
    return;
}

void sub_1433a6160(void *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v10, v12;
    uint32_t v5, v6, v8, v9, v14, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27, v29;
    uint16_t v7;
    void *v11, *v15, *v20, *v28;
    struct s_1433a6160_32 *v13;
    struct s_1433a6160_33 *v22;
    uint8_t local_128[16];
    uint32_t local_110;
    uint8_t local_10c[4];
    uint8_t local_fe[22];
    uint8_t local_e8[61];
    uint8_t local_a8[37];
    uint8_t local_80[37];

    *(v256_u *)&g_148759e60 = *(v256_u *)&g_148759e00;
    *(v256_u *)&g_148759e50 = *(v256_u *)&g_148759df0;
    *(v256_u *)&g_148759e30 = *(v256_u *)&g_148759dd0;
    if (__builtin_expect(!!(*(uint32_u *)&g_148759e74 != 0), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v2 = 5;
        v3 = 113;
        v4 = 0xfa2c980e;
    } else {
        v5 = *(uint32_u *)&g_148759e38;
        if (__builtin_expect(!!(((uint8_t)v5 & 0xf) == 0), 1)) {
            v6 = *(uint32_u *)&g_148759e3c;
            v7 = v5 >> 1;
            v8 = v6 & 0xf;
            v9 = v6 >> 1;
            local_110 = v6;
            v10 = ((v8 == 0 ? v8 : 16 - v8) + v6) * (uint64_t)v5;
            v11 = a1 + v10;
            v12 = v10 >> 1;
            sub_14501f4a0(local_fe, 61, (uint16_t)v5, (uint16_t)v6, 1, 0, 0, 1, 1);
            *(ptr_u *)local_80 = a1;
            *(uint64_u *)&local_80[8] = v10;
            *(ptr_u *)&local_fe[14] = a1;
            *(uint128_u *)&local_80[16] = 0;
            *(uint64_u *)&local_80[29] = 0;
            sub_14501f4a0(local_10c, 49, v7, (uint16_t)v9, 1, 0, 0, 1, 1);
            v13 = *(ptr_u *)&g_148759e80;
            *(ptr_u *)local_a8 = v11;
            *(uint64_u *)&local_a8[8] = v12;
            *(uint128_u *)&local_a8[16] = 0;
            *(uint64_u *)&local_a8[29] = 0;
            if (v13 == NULL || v13->f0x38_16 != *(uint16_u *)local_fe || v13->f0x3a_16 != *(uint16_u *)&local_fe[2]) {
                sub_140699250(&g_148759e80);
                *(uint128_t *)local_e8 = 0;
                *(uint128_u *)local_128 = 0;
                *(uint64_u *)&g_148759e80 = sub_145204e60(0, local_fe, 3, 2, local_80, 8, 1, local_e8, *(uint64_u *)local_128, __unset(stack_50));
            } else {
                *(uint128_u *)&local_e8[12] = 0;
                *(uint128_t *)local_e8 = 0;
                *(ptr_u *)&local_e8[48] = v13;
                *(uint128_t *)&local_e8[32] = 0;
                *(uint32_u *)&local_e8[56] = 0;
                *(uint8_t *)&local_e8[60] = 2;
                if ((uint8_t)sub_145121690(local_e8) != 0) {
                    v14 = *(uint32_u *)&g_148759e38;
                    v15 = *(ptr_u *)&local_fe[14];
                    v16 = v14 & 0xf;
                    v17 = v16 == 0 ? v16 : 16 - v16;
                    v18 = v17 + v14;
                    v19 = 0;
                    v20 = *(ptr_u *)local_e8;
                    v21 = local_110;
                    while (v21 != 0) {
                        memcpy(v20, v15 + v19, v18);
                        v19 = v19 + v18;
                        v20 = v20 + *(uint32_u *)&local_e8[8];
                        v21 = v21 - 1;
                    }
                    sub_144e8abe0(local_e8);
                }
            }
            v22 = *(ptr_u *)&g_148759e88;
            if (v22 == NULL || v22->f0x38_16 != *(uint16_u *)local_10c || v22->f0x3a_16 != *(uint16_u *)&local_10c[2]) {
                sub_140699250(&g_148759e88);
                *(uint128_t *)local_e8 = 0;
                *(uint128_u *)local_128 = 0;
                *(uint64_u *)&g_148759e88 = sub_145204e60(0, local_10c, 3, 2, local_a8, 8, 1, local_e8, *(uint64_u *)local_128, __unset(stack_50));
            } else {
                *(uint128_u *)&local_e8[12] = 0;
                *(uint128_t *)local_e8 = 0;
                *(ptr_u *)&local_e8[48] = v22;
                *(uint128_t *)&local_e8[32] = 0;
                *(uint32_u *)&local_e8[56] = 0;
                *(uint8_t *)&local_e8[60] = 2;
                if ((uint8_t)sub_145121690(local_e8) == 0) {
                    return;
                }
                v23 = *(uint32_u *)&g_148759e38;
                v24 = v23 & 0xf;
                v25 = v24 == 0 ? v24 : 16 - v24;
                if (local_110 >= 2) {
                    v26 = v25 + v23;
                    v27 = 0;
                    v28 = *(ptr_u *)local_e8;
                    v29 = v9;
                    do {
                        memcpy(v28, v11 + v27, v26);
                        v27 = v27 + v26;
                        v28 = v28 + *(uint32_u *)&local_e8[8];
                        v29 = v29 - 1;
                    } while (v29 != 0);
                }
                sub_144e8abe0(local_e8);
            }
            return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v2 = 5;
        v3 = 120;
        v4 = 0xb9247497;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
}

void sub_1433a6560(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3, v7;
    struct s_1433a6560_32 *v6;
    uint8_t local_58[54];
    uint8_t local_22[26];

    if (__builtin_expect(!!(*(uint8_t *)&g_148759e98 != 0), 0)) {
        return;
    }
    if (*(uint32_u *)&g_148759dd8 == 0 || *(uint32_u *)&g_148759ddc == 0) {
        return;
    }
    if (!(*(float_u *)&g_148759e10 > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_140688e20(*(uint32_u *)&g_148759e14) == 0) {
        return;
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0x686c685e6b576164;
    *(uint64_u *)&local_58[40] = 0x7567656167712c36;
    *(uint64_u *)&local_58[45] = 0x8397c3477756765;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    v3 = 12;
    do {
        v4 = (uint64_t)local_58 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_22);
    if (*(uint8_t *)&local_58[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_58 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_148759e20 = sub_141adcc20("im", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_148759e20;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        *(uint8_t *)&g_148759e28 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v6->f0xcf8_16, 0x5afa2f7);
        *(uint16_u *)&g_148759e2e = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x1d2fb2b5, 3, 247);
        *(uint16_u *)&g_148759e2a = (uint16_t)sub_1408e8930(0x67b056a7, 0);
        *(uint16_u *)&g_148759e2c = (uint16_t)sub_1408e8930(0x9205cac1, 0);
        v7 = 1;
    }
    *(uint8_t *)&g_148759e98 = v7;
    return;
}

void sub_1433a66c0(struct s_1433a66c0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 36) {
        sub_1433a66e0(); return;
    }
    if (v1 == 2) {
        sub_1433a66e0(); return;
    }
    return;
}

void sub_1433a66e0(void)
{
    sub_1433a5700(); return;
}

uint64_t sub_1433a66f0(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 1) {
        sub_1433a6720();
    }
    v1 = sub_145c8f5f0(&g_148759f30);
    *(uint128_u *)&g_148759f30 = 0;
    return v1;
}

void sub_1433a6720(void)
{
    sub_1433a6730(); return;
}

void sub_1433a6730(void)
{
    uint32_t local_4;

    local_4 = 0;
    sub_1433a6750(&local_4);
    return;
}

void sub_1433a6750(void *a1)
{
    if (*(uint32_u *)a1 == 0) {
        sub_1433a3c20();
    }
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

int32_t sub_1433a6770(void)
{
    uint64_t rsi;
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1404a7680_0 *v4;
    uint32_t v5;
    struct s_1433a6770_33 *v6;
    uint32_t local_3e4;
    uint8_t local_3e0[24];
    uint8_t local_3c8[780];
    uint8_t local_4e[24];

    v1 = *(uint8_t *)&g_148759f2c;
    v2 = (rsi & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint64_u *)&g_148759f58 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (sub_144da31b0(&g_148759f20) != 0 || *(uint32_u *)&g_148759ec8 - 2 > 2) {
        v2 = 0;
    } else {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[23] = *(uint8_t *)&g_148759f60;
        *(uint32_u *)&local_3c8[776] = 7;
        v3 = sub_14520aef0(0xbf516eee);
        v4 = *(ptr_u *)&g_148759f58;
        *(uint64_u *)&local_3c8[736] = v3;
        *(uint64_u *)&local_3e0[16] = 0xffffffffffffffff;
        v5 = *(uint32_u *)(sub_144ddb100(1) + 172);
        sub_1453cee00(&local_3e4, 0xfd5ebf2e, v5);
        *(uint64_u *)local_3e0 = (uint64_t)local_3e4 | 0xffffffff00000000;
        *(uint64_u *)&local_3e0[8] = 0xffffffff1c7404ca;
        sub_1413280b0(local_3e0);
        sub_14140c420(v4, local_3e0, &g_148759f20, local_3c8);
        v6 = (struct s_1433a6770_33 *)sub_144da31b0(&g_148759f20);
        if (v6 != NULL) {
            if ((uint8_t)sub_141ad06b0(v6, *(uint64_u *)&g_148759ea8, *(uint32_u *)&g_148759df8, *(uint32_u *)&g_148759e00) == 0) {
                v2 = 0;
            } else {
                v6->f0x100_32 = 0x41a00000;
                sub_1408404b0(v6, 0, 0, 0);
                v2 = (rsi & 0xffffffffffffff00) | 1;
            }
        }
        sub_144de1380(local_4e);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1433a68f0(void)
{
    return (*(uint64_u *)&g_148759f08 != 0) & (*(uint64_u *)&g_148759f00 != 0);
}

int32_t sub_1433a6910(void)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140cc2840_0 *v2;
    struct s_140cc2840_2 *v3;
    struct s_140cc2840_2 *v4;
    uint8_t local_58[16];
    uint8_t local_46[14];
    uint128_t local_38;
    uint8_t local_20[13];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1433a68f0() != 0 || *(uint32_u *)&g_148759ec8 - 2 > 2) {
        return v1;
    }
    sub_14501f4a0(local_46, 28, (uint16_t)*(uint32_u *)&g_148759dd8, (uint16_t)*(uint32_u *)&g_148759ddc, 1, 0, 0, 1, 1);
    local_38 = u128(0x3f80000000000000, 0x0);
    *(uint128_u *)local_58 = 0;
    v2 = (struct s_140cc2840_0 *)sub_145204e60(0xb49fba5dab25b96, local_46, 1, 2, 0, 40, 0, &local_38, *(uint64_u *)local_58, __unset(stack_50));
    *(ptr_u *)&g_148759f00 = v2;
    v3 = *(ptr_u *)&g_148759f08;
    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = 4095;
    *(uint8_t *)&local_20[12] = 0;
    v4 = (struct s_140cc2840_2 *)sub_140cc2840(v2, local_20, v3);
    *(ptr_u *)&g_148759f08 = v4;
    if (__builtin_expect(!!(v4 == NULL || *(uint64_u *)&g_148759f00 == 0), 0)) {
        sub_1433a3ee0();
        v1 = 0;
    } else {
        v1 = ((uint64_t)local_46 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_1433a6a20(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140341600() ^ 1;
    return v1;
}

int32_t sub_1433a6a30(uint32_t a1)
{
    if (a1 == 0) {
        return sub_14047d0c0();
    }
    return 0;
}

void sub_1433a6a40(uint32_t a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    if (a1 == 0) {
        sub_1433a6a50(__noarg, a2, a3, a4); return;
    }
    return;
}

void sub_1433a6a50(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbx;
    uint128_t xmm4;
    uint32_t v1, v11, v12, v30;
    bool v2;
    int32_t v3, v4;
    void *v5;
    uint64_t v6, v16, v17, v18, v19, v25, v26, v28, v29, v31, v32;
    struct s_1433a6a50_35 *v7, *v15, *v21, *v34;
    uint16_t v8, v9, v10, v27, v33;
    struct s_1454793f0_0 *v13;
    uint8_t v14, v23, v24;
    struct s_1433a6a50_40 *v20;
    struct s_1433a6a50_42 *v22;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_148759ec8;
    local_44 = 0;
    local_48 = 0;
    v2 = v1 != 4;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_142985810(&local_44, &local_48, *(uint32_u *)&g_148759dd8, *(uint32_u *)&g_148759ddc);
        v3 = local_44;
        v4 = local_48;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4776;
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x1236e_16;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v7 = *(ptr_u *)v6;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
            v9 = v8;
            v8 = v7->f0x1236e_16;
        } else {
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
            v9 = v8;
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x1236e_16;
        v9 = v8;
    }
    v10 = *(uint16_u *)&g_149dd6f40;
    if (v8 != v10) {
        v7->f0x1236e_16 = v10;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v10) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    }
    if (v7->f0x12368_32 != 255) {
        v7->f0x12368_32 = 255;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123e8_32 != 255) << 25) | (v7->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (((v4 < 128) | (v3 < 256) | v2) == 0) {
        if ((uint8_t)sub_1433a68f0() != 0) {
            v11 = *(uint32_u *)&g_148759f28;
            if ((v11 & 0xfffffffe) == 2) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (*(int64_u *)&g_148759ef8 >= 0) {
                    v12 = v11;
                    goto L_b37;
                }
            }
        }
    }
    v13 = *(ptr_u *)&g_148fdc4f8;
    v14 = *(uint8_t *)&g_148fdc500;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    sub_1454793f0(v13, v7, v14, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v6;
    v16 = *(uint64_u *)&g_149dd6f38;
    if (v15->f0x12320_64 != v16) {
        v15->f0x12320_64 = v16;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x80;
    }
    if (v15->f0x1237d_8 != 17) {
        v15->f0x1237d_8 = 17;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123fd_8 != 17) << 18) | (v15->f0x12520_64 & 0xfffffffffffbffff);
    }
    v17 = v15->f0x12190_32;
    v18 = v17 << 2;
    *(uint32_u *)(g_149ab3b80 + v18) = 1;
    *(uint32_u *)(g_149ab3be0 + v18) = 3;
    v15->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v17 << 3)) = sub_14517a290(v15, 3, 24, g_149ab3bb0 + v18);
    v19 = ((uint64_t)v15->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v20 = *(ptr_u *)v19;
    v20->f0x0_64 = 0;
    v20->f0x8_64 = 0xff00000000000000;
    v20->f0x10_64 = 0;
    *(uint64_u *)((void *)v20 + 24) = 0x4300000000000000;
    *(uint64_u *)((void *)v20 + 32) = 0xff00000000000000;
    *(ptr_u *)v19 = (void *)v20 + 72;
    v20->f0x28_64 = 0x3f80000000000000;
    *(uint64_u *)((void *)v20 + 48) = 0x4300000043800000;
    *(uint64_u *)((void *)v20 + 56) = 0xff00000000000000;
    v20->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v15);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)v6;
    v22 = (struct s_1433a6a50_42 *)v21->f0x12748_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v23 = v22->f0xa_8;
        if ((v23 & 0xf) != 0) {
            if (__builtin_expect(!!((v23 & 1) != 0), 0)) {
                v24 = v21->f0x12750_8;
                if (v21->f0x1236c_8 != v24) {
                    v21->f0x1236c_8 = v24;
                    v25 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123ec_8 == v24), 0)) {
                        v26 = v25 & 0xfffffffffff7ffff;
                    } else {
                        v26 = v25 | 0x80000;
                    }
                    v21->f0x12520_64 = v26;
                }
            }
            if ((v23 & 2) != 0) {
                v27 = v21->f0x12752_16;
                if (v21->f0x1236e_16 != v27) {
                    v21->f0x1236e_16 = v27;
                    v28 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123ee_16 == v27), 0)) {
                        v29 = v28 & 0xffffffffffefffff;
                    } else {
                        v29 = v28 | 0x100000;
                    }
                    v21->f0x12520_64 = v29;
                }
            }
            if (__builtin_expect(!!((v23 & 8) != 0), 1)) {
                v30 = v21->f0x12758_32;
                if (v21->f0x12368_32 != v30) {
                    v21->f0x12368_32 = v30;
                    v31 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123e8_32 == v30), 0)) {
                        v32 = v31 & 0xfffffffffdffffff;
                    } else {
                        v32 = v31 | 0x2000000;
                    }
                    v21->f0x12520_64 = v32;
                }
            }
            if ((v23 & 4) != 0) {
                v33 = v21->f0x12754_16;
                if (v21->f0x12378_16 != v33) {
                    v21->f0x12378_16 = v33;
                    v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v21->f0x12748_64 = 0;
    if (!v2) {
        v12 = *(uint32_u *)&g_148759f28;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(*(int64_u *)&g_148759ef8 > -1);
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    L_b37:
        if (__builtin_expect(!!((uint8_t)sub_1433a68f0() != 0 && (v12 & 0xfffffffe) == 2 && (uint8_t)rbx != 0), 1)) {
            sub_1433a7040(insert128(a4, as_u32((float)(256 - v3) * 0.5f), 0, 32), insert128(a4, as_u32((float)(128 - v4) * 0.5f), 0, 32), insert128(xmm4, as_u32((float)v3), 0, 32), insert128(a4, as_u32((float)v4), 0, 32));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(ptr_u *)v6;
    if (v34->f0x1236e_16 != v9) {
        v34->f0x1236e_16 = v9;
        v34->f0x12520_64 = ((uint32_t)(v34->f0x123ee_16 != v9) << 20) | (v34->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = *(ptr_u *)v6;
    }
    if (v34->f0x12368_32 != 255) {
        v34->f0x12368_32 = 255;
        v34->f0x12520_64 = ((uint32_t)(v34->f0x123e8_32 != 255) << 25) | (v34->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

void sub_1433a7040(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    struct s_1433a7040_35 *v1;
    struct s_1433a7040_36 *v2;
    struct s_1433a7040_37 *v3;
    struct s_1433a7040_38 *v4;
    uint16_t v5, v14, v20;
    uint64_t v6, v7, v8, v12, v13, v15, v16, v18, v19;
    struct s_1433a7040_39 *v9;
    uint8_t v10, v11;
    uint32_t v17;
    uint8_t local_60[6];

    if ((uint8_t)sub_1433a68f0() == 0) {
        return;
    }
    if ((*(uint32_u *)&g_148759f28 & 0xfffffffe) != 2) {
        return;
    }
    if (*(uint64_u *)&g_148759f10 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_148759f08;
    v3 = (struct s_1433a7040_37 *)v2->f0x8_64;
    if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_60[4] = v2->f0x1c_16;
        *(uint32_u *)local_60 = v2->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v3, local_60, 259);
    }
    v4 = *(ptr_u *)&g_148759f00;
    v5 = *(uint16_u *)&g_148759f18;
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v6 = v4->f0x28_64;
    }
    if (v5 != 0) {
        v7 = (uint32_t)v5 >> 2;
        v8 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v1, v5, 0);
            *(uint16_u *)((void *)v1 + (v7 << 1) + 0x6200) = 0;
        }
    }
    sub_144fd22c0();
    sub_1454793f0(*(uint64_u *)&g_148759f10, v1, *(uint8_t *)&g_148759f1a, 0);
    sub_1433a72f0(a1, a2, a3, a4);
    v9 = (struct s_1433a7040_39 *)v1->f0x12748_64;
    if (v9 == NULL) {
        v1->f0x12748_64 = 0;
        return;
    }
    v10 = v9->f0xa_8;
    if (__builtin_expect(!!((v10 & 0xf) == 0), 1)) {
        v1->f0x12748_64 = 0;
        return;
    }
    if (__builtin_expect(!!((v10 & 1) != 0), 0)) {
        v11 = v1->f0x12750_8;
        if (v1->f0x1236c_8 != v11) {
            v1->f0x1236c_8 = v11;
            v12 = v1->f0x12520_64;
            if (__builtin_expect(!!(v1->f0x123ec_8 == v11), 0)) {
                v13 = v12 & 0xfffffffffff7ffff;
            } else {
                v13 = v12 | 0x80000;
            }
            v1->f0x12520_64 = v13;
        }
    }
    if ((v10 & 2) != 0) {
        v14 = v1->f0x12752_16;
        if (v1->f0x1236e_16 != v14) {
            v1->f0x1236e_16 = v14;
            v15 = v1->f0x12520_64;
            if (__builtin_expect(!!(v1->f0x123ee_16 == v14), 0)) {
                v16 = v15 & 0xffffffffffefffff;
            } else {
                v16 = v15 | 0x100000;
            }
            v1->f0x12520_64 = v16;
        }
    }
    if (__builtin_expect(!!((v10 & 8) != 0), 1)) {
        v17 = v1->f0x12758_32;
        if (v1->f0x12368_32 != v17) {
            v1->f0x12368_32 = v17;
            v18 = v1->f0x12520_64;
            if (__builtin_expect(!!(v1->f0x123e8_32 == v17), 0)) {
                v19 = v18 & 0xfffffffffdffffff;
            } else {
                v19 = v18 | 0x2000000;
            }
            v1->f0x12520_64 = v19;
        }
    }
    if ((v10 & 4) != 0) {
        v20 = v1->f0x12754_16;
        if (v1->f0x12378_16 != v20) {
            v1->f0x12378_16 = v20;
            v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
        }
    }
    v1->f0x12748_64 = 0;
    return;
}

void sub_1433a72f0(float a1, float a2, uint128_t a3, uint128_t a4)
{
    struct s_1433a72f0_35 *v1;
    uint64_t v2;
    void *v3, *v5;
    uint128_t v4;
    uint8_t local_a0[16];
    uint64_t local_90;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = v1->f0x12348_64;
    v3 = (void *)v1 + 0x12338;
    v4 = *(uint128_u *)v3;
    *(float_u *)local_a0 = a1;
    *(float_u *)&local_a0[4] = a2;
    *(uint32_u *)&local_a0[8] = a3;
    *(uint32_u *)&local_a0[12] = a4;
    local_90 = 0x3f80000000000000;
    if ((((uint128_t)v1->f0x12348_64 ^ 0x3f80000000000000) | (*(uint128_u *)local_a0 ^ *(uint128_u *)v3)) != 0) {
        v1->f0x12348_64 = 0x3f80000000000000;
        *(uint128_u *)v3 = *(uint128_u *)local_a0;
        v1->f0x12520_64 = ((uint32_t)((((uint128_t)v1->f0x12348_64 ^ (uint128_t)v1->f0x123c8_64) | (*(uint128_u *)v3 ^ *(uint128_u *)((void *)v1 + 0x123b8))) != 0) << 27) | (v1->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (v1->f0x12320_64 != 0) {
        v1->f0x12320_64 = 0;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x80;
    }
    if (v1->f0x12530_32 != 0) {
        *(v256_t *)((void *)v1 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v1 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v1 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v1 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v1 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v1 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v1 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v1 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x12618) = v256(0, 0, 0, 0);
        v1->f0x12523_8 = v1->f0x12523_8 | 0x20;
    }
    v1->f0x12530_32 = 0;
    sub_14517acc0(v1, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v5 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
                sub_140037a50(v5, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    if ((((uint128_t)v2 ^ (uint128_t)v1->f0x12348_64) | (v4 ^ *(uint128_u *)v3)) != 0) {
        v1->f0x12348_64 = v2;
        *(uint128_u *)v3 = v4;
        v1->f0x12520_64 = ((uint32_t)((((uint128_t)v1->f0x12348_64 ^ (uint128_t)v1->f0x123c8_64) | (*(uint128_u *)v3 ^ *(uint128_u *)((void *)v1 + 0x123b8))) != 0) << 27) | (v1->f0x12520_64 & 0xfffffffff7ffffff);
    }
    return;
}

int32_t sub_1433a7600(void *a1)
{
    uint32_t v1;

    if ((uint32_t)sub_1433a7630() != 0) {
        v1 = 0xffffffff;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1433a7650(a1) - 1;
    }
    return v1;
}

int32_t sub_1433a7630(void)
{
    uint32_t v1;

    v1 = -(uint32_t)(uint8_t)sub_1433a76a0();
    return v1;
}

int32_t sub_1433a7650(void *a1)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1433a76a0() != 0), 0)) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_1433a4490(a1) == 0) {
            v2 = 3;
            v1 = 0;
        } else {
            v1 = sub_1433a76c0();
            v2 = ((uint64_t)((uint8_t)v1 ^ 1) << 1) + 1;
        }
        *(uint32_u *)&g_148759f28 = v2;
        *(uint8_t *)&g_148759f2c = *(uint8_t *)&g_148759f2c | 1;
    }
    return v1;
}

int8_t sub_1433a76a0(void)
{
    uint64_t v1;

    v1 = sub_1433a44e0();
    return (uint8_t)v1 & (*(uint32_u *)&g_148759f28 != 0);
}

int32_t sub_1433a76c0(void)
{
    uint64_t rsi;
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_1433a76c0_32 *v6;
    uint32_t v7;
    uint16_t v8;
    uint8_t local_68[54];
    uint8_t local_32[34];

    if (*(uint64_u *)&g_148759f10 != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x9fa39f95a28e989b;
    *(uint64_u *)&local_68[40] = 0xac9e9c989ea8636d;
    *(uint64_u *)&local_68[45] = 0x3f70b36baeac9e9c;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 213;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_148759f10 = sub_141adcc20("im", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_148759f10;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = v6->f0xcf8_16;
        *(uint8_t *)&g_148759f1a = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v8, 0x383bea5e);
        *(uint16_u *)&g_148759f18 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x383bea5e, 0, 0x383bea5e);
        *(uint8_t *)&g_148759f1b = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v8, 0xf5dffba6);
        *(uint16_u *)&g_148759f1c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x998344e0, 0, 166);
        v7 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    }
    return v7;
}

void sub_1433a77e0(uint32_t a1)
{
    if (a1 == 1) {
        if ((uint8_t)sub_140004810() != 0) {
            sub_1433a7810(); return;
        }
    }
    return;
}

int32_t sub_1433a7810(void)
{
    uint64_t v1;

    v1 = sub_140004810();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1433a3b60();
    return sub_140dc1300();
}

void sub_1433a7840(void *a1)
{
    struct s_1423d7970_0 *v1;

    sub_140004b40(&g_148759fc8);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1433a7880(v1);
        *(uint64_u *)a1 = 0;
    }
    sub_144d9dab0(&g_148759fc8); return;
}

void sub_1433a7880(struct s_1423d7970_0 *a1)
{
    sub_1433a3bd0(a1);
    sub_1403c9020((void *)a1 + 32);
    sub_1423d7960(a1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72); return;
}
