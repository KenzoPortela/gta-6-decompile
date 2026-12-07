#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140139fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_14082f3a0.h"
#include "americas/src/sub_story/game/peds/peds_14086a480.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f00.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b48090.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/script/script_140c21050.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccc430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418181a0.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5870.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bea0.h"
#include "americas/src/sub_story/game/network/network_141df6f20.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90080.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7990.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ae70.h"
#include "americas/src/sub_story/game/streaming/streaming_142016490.h"
#include "americas/src/sub_story/game/renderer/renderer_1420300a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420335a0.h"
#include "americas/src/sub_story/game/system/system_14204d070.h"
#include "americas/src/sub_story/game/renderer/renderer_14206d0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a133c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144de5bd0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e35390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff90.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145cb6c40.h"

void sub_1450cc300(void *a1)
{
    sub_1450cc390(a1); return;
}

void sub_1450cc310(struct s_140004430_0 *a1)
{
    sub_144e35390(a1); return;
}

uint64_t sub_1450cc320(void)
{
    return sub_1450cf790();
}

void sub_1450cc330(void)
{
    sub_1450cd1f0(); return;
}

void sub_1450cc340(uint128_t a1)
{
    sub_1450ccf90(a1, 1); return;
}

void sub_1450cc350(void)
{
    sub_1450cd500(); return;
}

void sub_1450cc360(struct s_1450cef80_0 *a1)
{
    sub_1450cef80(a1); return;
}

void sub_1450cc370(void)
{
    sub_1450cf200(); return;
}

void sub_1450cc380(void)
{
    sub_1450cce90(); return;
}

void sub_1450cc390(void *a1)
{
    sub_1450cc3b0(a1, *(uint16_u *)&g_1477ae44c, *(uint16_u *)&g_1477ae44e); return;
}

void sub_1450cc3b0(void *a1, uint16_t a2, uint16_t a3)
{
    sub_1450cc5b0(a1 + 0x12780, a2, a3); return;
}

void sub_1450cc3c0(uint32_t a1)
{
    sub_1450cc3f0(*(uint64_u *)(sub_1450cc3e0(a1) + 40)); return;
}

void *sub_1450cc3e0(uint32_t a1)
{
    return *(ptr_u *)(g_148980240 + ((uint64_t)a1 << 3));
}

void sub_1450cc3f0(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf942, a1); return;
}

void sub_1450cc400(void)
{
    struct s_144e2f6f0_1 *v1;

    v1 = *(ptr_u *)&g_148fcfa08;
    sub_1450cc4f0(v1, v1); return;
}

void sub_1450cc410(struct s_144e6b090_0 *a1, uint32_t a2)
{
    sub_144e6b090(a1);
    sub_1450cc490(a2); return;
}

void sub_1450cc430(void)
{
    uint64_t v1;

    v1 = sub_1450cc960();
    sub_1450cc7e0(*(uint16_u *)&g_148fcf946, v1); return;
}

void sub_1450cc450(struct s_144e2f6f0_1 *a1)
{
    uint16_t v1;

    if (a1 != NULL) {
        v1 = *(uint16_u *)&g_148fcf9b4;
        if (v1 != 0) {
            sub_144e2f6f0(v1, a1); return;
        }
    }
    return;
}

void sub_1450cc470(void)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf95c, *(uint64_u *)&g_148fcf9e0); return;
}

void sub_1450cc490(uint32_t a1)
{
    if ((uint8_t)sub_1450cc4e0(a1) == 0) {
        if (*(uint32_u *)(sub_1450cc4d0() + 12) != a1) {
            if (*(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12) != a1) {
                return;
            }
        }
    }
    sub_1450cc660(); return;
}

struct class_1463ddfb0 *sub_1450cc4d0(void)
{
    return *(ptr_u *)&g_148527e38;
}

int8_t sub_1450cc4e0(uint32_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_14855a258 + 12) == a1;
}

void sub_1450cc4f0(struct s_144e2f6f0_1 *a1, struct s_144e2f6f0_1 *a2)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf870, a1);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf872, a2); return;
}

void sub_1450cc520(void)
{
    struct s_144e2f6f0_1 *v1;

    v1 = (struct s_144e2f6f0_1 *)sub_1450cd090(0x4b60199a);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf998, v1);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf988, *(uint64_u *)&g_148fcf9e8); return;
}

void sub_1450cc560(void)
{
    uint8_t local_d0[116];

    *(uint64_u *)local_d0 = 0;
    *(uint128_u *)&local_d0[36] = 0;
    *(uint64_u *)&local_d0[52] = 0;
    *(uint128_u *)&local_d0[64] = 0;
    *(uint64_u *)&local_d0[80] = 0;
    *(uint128_u *)&local_d0[100] = 0;
    sub_1450d6030(local_d0);
    sub_1450d3fc0(local_d0);
    sub_140206ea0(0);
    return;
}

void sub_1450cc5b0(void *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4, *v7;

    if (a2 != 0) {
        v1 = *(uint64_u *)&g_1475df128;
        v2 = (uint32_t)a2 >> 2;
        v3 = (uint64_t)a1 + (v2 << 3) + 0xfffffffffffed8c0;
        if (*(uint64_u *)v3 != v1) {
            *(uint64_u *)v3 = v1;
            v4 = (void *)((uint64_t)a1 + 0xfffffffffffed8a0);
            *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144d9dcb0((uint64_t)a1 + 0xfffffffffffed880, a2, 0);
            *(uint16_u *)(a1 + (v2 << 1) - 0xc580) = 0;
        }
    }
    if (a3 != 0) {
        v5 = *(uint64_u *)&g_1475df130;
        v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)a3 >> 2) << 3) - 0xedc0;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v7 = (void *)((uint64_t)a1 + 0xfffffffffffed8a0);
            *(uint64_u *)v7 = *(uint64_u *)v7 | ((uint64_t)16 << ((uint8_t)a3 & 3));
        }
    }
    return;
}

uint64_t sub_1450cc660(void)
{
    uint64_t v1, v2, v3, v5;
    struct s_144e6cf90_0 *v4;

    v1 = sub_1450cc960();
    sub_1450cc7e0(*(uint16_u *)&g_148fcf946, v1);
    v2 = sub_1450cc790();
    sub_1450cc7e0(*(uint16_u *)&g_148fcf93e, v2);
    v3 = sub_1450cc7c0();
    sub_1450cc7e0(*(uint16_u *)&g_148fcf940, v3);
    sub_1450ccb10();
    v4 = *(ptr_u *)&g_148fdc530;
    v5 = *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40);
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3)) + 40), v5);
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148fdc538 + 40));
    sub_1450cc7b0(*(uint64_u *)(*(uint64_u *)&g_148fdc540 + 40));
    sub_1450cc7d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc548 + 8) + 40));
    sub_1450cc7e0(*(uint16_u *)&g_148fcf93c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc550 + 8) + 40));
    sub_1450cc930();
    sub_1450cca30();
    sub_1450cca80(0);
    sub_1450d2200();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return sub_140205e60(sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
}

void *sub_1450cc790(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_148618000 + 40);
}

void sub_1450cc7a0(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf932, a1); return;
}

void sub_1450cc7b0(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf93a, a1); return;
}

void *sub_1450cc7c0(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148618008 + 8) + 40);
}

void sub_1450cc7d0(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf934, a1); return;
}

void sub_1450cc7e0(uint16_t a1, uint64_t a2)
{
    bool v1;
    uint64_t v2, v4, v5, v7, v8;
    struct s_1450cc7e0_35 *v3;
    struct s_1450cc7e0_37 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1 == 0;
    if (!v1) {
        v2 = (uint32_t)a1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = (uint64_t)v3 + (v2 << 3) + 64;
        if (*(uint64_u *)v4 != a2) {
            *(uint64_u *)v4 = a2;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)a1 & 3));
            sub_144d9dcb0(v3, a1, 0);
            *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    if (!v1) {
        v7 = (uint32_t)a1 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != a2) {
            *(uint64_u *)v8 = a2;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)a1 & 3));
            sub_144e2f870(v6, a1, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450cc930(void)
{
    struct s_144e2f6f0_1 *v1;

    v1 = (struct s_144e2f6f0_1 *)sub_1450cc950();
    sub_144e2f6f0(*(uint16_u *)&g_148fcf952, v1); return;
}

void *sub_1450cc950(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_14849bab0 + 8);
}

uint64_t sub_1450cc960(void)
{
    if ((uint8_t)sub_1450cc9d0() != 0) {
        return *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
    }
    return sub_1450cc990();
}

uint64_t sub_1450cc990(void)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148617d50 + 8) + 40);
}

void sub_1450cc9a0(uint64_t a1, uint64_t a2)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf936, a1);
    sub_1450cc7e0(*(uint16_u *)&g_148fcf938, a2); return;
}

int32_t sub_1450cc9d0(void)
{
    void *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    if ((*(uint8_t *)(*(uint64_u *)v1 + 4824) & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
    }
    return 0;
}

void sub_1450cca30(void)
{
    struct s_1450cca30_32 *v1;

    v1 = (struct s_1450cca30_32 *)sub_1450cca60();
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a958670;
    }
    sub_1450cc7e0(*(uint16_u *)&g_148fcf9a6, v1->f0x28_64); return;
}

void *sub_1450cca60(void)
{
    struct s_1450cca60_32 *v1;

    v1 = *(ptr_u *)&g_147b97550;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x8_64;
}

void sub_1450cca80(struct s_1450cca80_0 *a1)
{
    struct s_1450cca80_0 *v1;

    if (a1 != NULL) {
        v1 = a1;
    } else {
        a1 = (struct s_1450cca80_0 *)sub_1450ccad0();
        v1 = (struct s_1450cca80_0 *)sub_1450ccaf0();
    }
    sub_1450cc7e0(*(uint16_u *)&g_148fcf9a8, a1->f0x28_64);
    sub_1450cc7e0(*(uint16_u *)&g_148fcf9aa, v1->f0x28_64); return;
}

void *sub_1450ccad0(void)
{
    return *(ptr_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3));
}

void *sub_1450ccaf0(void)
{
    return *(ptr_u *)(g_148767528 + ((1 - (int64_t)*(int32_u *)&g_148767724) << 3));
}

void sub_1450ccb10(void)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf954, *(uint64_u *)&g_148fcfa98);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf956, *(uint64_u *)(*(uint64_u *)(g_148fcfa88 + ((uint64_t)*(uint8_t *)&g_148fcfba4 << 3)) + 8));
    sub_144e2f6f0(*(uint16_u *)&g_148fcf958, *(uint64_u *)(*(uint64_u *)&g_148fcfaa0 + 8)); return;
}

void sub_1450ccb70(void)
{
    struct s_1450ccb70_36 *v1;
    struct s_1450ccb70_37 *v2;
    struct s_1450ccb70_38 *v3;
    uint64_t v4;
    uint8_t local_c[6];
    uint8_t local_6[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)(*(uint64_u *)&g_148fcfc48 + 40);
    v3 = (struct s_1450ccb70_38 *)v2->f0x8_64;
    if ((v3->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_1450cc7e0(*(uint16_u *)&g_148fcf95a, *(uint64_u *)(*(uint64_u *)&g_148fcfc48 + 40)); return;
        }
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_6 = 0xffffffff;
        *(uint16_u *)&local_6[4] = 0xffff;
        v4 = (uint64_t)local_6;
    } else {
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_1450cc7e0(*(uint16_u *)&g_148fcf95a, *(uint64_u *)(*(uint64_u *)&g_148fcfc48 + 40)); return;
        }
        *(uint16_u *)&local_c[4] = v2->f0x16_16;
        *(uint32_u *)local_c = v2->f0x12_32;
        v1->f0x121a4_8 = 1;
        v4 = (uint64_t)local_c;
    }
    sub_144dbce00(v1, 0, v3, v4, 259);
    sub_1450cc7e0(*(uint16_u *)&g_148fcf95a, *(uint64_u *)(*(uint64_u *)&g_148fcfc48 + 40)); return;
}

void sub_1450ccc50(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450ce2b0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)); return;
}

void sub_1450ccca0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cdb10(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)); return;
}

void sub_1450cccf0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450ccf10(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)); return;
}

void sub_1450ccd40(void)
{
    uint64_t v1, v6;
    uint8_t v2, v3;
    bool v4;
    struct s_1450ccd40_32 *v5, *v7, *v8, *v11, *v12;
    struct s_1450ccd40_33 *v9;
    struct s_1450ccd40_34 *v10;

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v2 = *(uint8_t *)(g_1484e2b70 + v1);
    v3 = ~v2;
    v4 = (v2 & 2) == 0;
    v5 = (struct s_1450ccd40_32 *)sub_1450cce10();
    v6 = v5->f0x28_64;
    if (__builtin_expect(!!(((v4 | v3) & 1) != 0), 0)) {
        v7 = v5;
        v8 = v5;
    } else {
        v9 = *(ptr_u *)(g_1484e2b78 + v1);
        if (v9 == NULL) {
            v8 = v5;
        } else {
            v8 = (struct s_1450ccd40_32 *)v9->f0x8_64;
        }
        v10 = (struct s_1450ccd40_34 *)sub_1450cce60();
        v11 = *(ptr_u *)(v10->f0x50_64 + 8);
        v12 = *(ptr_u *)(v10->f0x0_64 + 8);
        v7 = v11 == NULL ? v5 : v11;
        v5 = v12 == NULL ? v5 : v12;
        if (*(uint64_u *)(v10->f0xa8_64 + 8) != 0) {
            v6 = v10->f0xc8_64;
        }
    }
    sub_1450cce20(v7);
    sub_1450cce30(v5);
    sub_1450cce40(v8);
    sub_1450cce50(v6); return;
}

void *sub_1450cce10(void)
{
    return *(ptr_u *)&g_14876a850;
}

void sub_1450cce20(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf86a, a1); return;
}

void sub_1450cce30(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf86c, a1); return;
}

void sub_1450cce40(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf868, a1); return;
}

void sub_1450cce50(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf86e, a1); return;
}

void *sub_1450cce60(void)
{
    return (void *)(((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + 0x1484e2b88);
}

void sub_1450cce90(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1450cce90_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149188b9a;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_149188b90;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = (uint64_t)v3 + ((uint64_t)((uint32_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != v2) {
            *(uint64_u *)v4 = v2;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    return;
}

void sub_1450ccf10(struct s_1450ccf10_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    uint16_t v2;
    struct s_1450ccf10_32 *v3;

    if (*(uint16_u *)&g_148fc7138 == 0) {
        return;
    }
    v1 = sub_144e6cf90(g_148fc7140);
    v2 = *(uint16_u *)&g_148fc7138;
    v3 = *(ptr_u *)(g_148fc7140 + ((uint64_t)(uint32_t)v1 << 3));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x28_64;
    }
    if (v2 != 0) {
        v5 = (uint32_t)v2 >> 2;
        v6 = (uint64_t)a1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450ccf90(float a1, uint8_t a2)
{
    uint128_t v1, v4, v9, v10, v11, v12;
    uint32_t v2, v5;
    uint64_t v3;
    float v6, v7;
    uint8_t v8;
    uint8_t local_48[68];

    v1 = *(uint128_t *)&g_148fdbdb0;
    v2 = *(uint32_u *)&g_14ab4b888;
    v3 = *(uint64_u *)&g_14ab4a43c;
    v4 = *(uint128_u *)&g_14ab4ba40 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)local_48 = v1;
    *(uint32_u *)&local_48[8] = (uint32_t)(v1 >> 64);
    *(uint32_u *)&local_48[12] = v2;
    *(uint64_u *)&local_48[16] = v4;
    *(uint32_u *)&local_48[24] = (uint32_t)(v4 >> 64);
    v5 = *(uint32_u *)&g_14ab4a444;
    *(uint64_u *)&local_48[56] = v3;
    *(uint32_u *)&local_48[64] = v5;
    v6 = *(float_u *)&g_148fdbdd4;
    if (a2 != 0) {
        v7 = 1.0f;
    } else {
        v7 = 0.0f;
    }
    v8 = *(uint8_t *)&g_14ab4baa4;
    v9 = (uint128_t)as_u32(v7 * a1 * v6);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fmul32x4(v10, *(uint128_u *)&g_148fdbda0);
    v12 = v_shuffle64x2(v11, v11, 1, 2);
    *(uint64_u *)&local_48[44] = v11;
    *(uint32_u *)&local_48[52] = v12;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        v11 = v_fmul32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(*(uint64_u *)&g_14ab4baa8))), u128(0x3b8080813b808081, 0x3b8080813b808081)), v10);
        v12 = v_shuffle64x2(v11, v11, 1, 2);
    }
    *(uint64_u *)&local_48[28] = v11;
    *(uint32_u *)&local_48[36] = v12;
    *(float_u *)&local_48[40] = v6;
    sub_1450d30e0(local_48);
    return;
}

void *sub_1450cd090(uint32_t a1)
{
    struct s_1450cd090_32 *v1;
    uint16_t v2, v13;
    void *v3, *v12, *v14;
    uint64_t v4, v5, v8, v15, v16;
    uint32_t v6, v7, v17, v18;
    bool v9, v19;
    int32_t v10, v11, v20, v21;

    v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, *(uint32_u *)&g_146be9700);
    for (;;) {
        v2 = v1->f0x28_16;
        if (v2 == 0) goto continue_1450cd0e8;
        v3 = (void *)v1->f0x20_64;
        v4 = (uint32_t)v2 - 1;
        v5 = 0;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = *(uint32_u *)(v3 + ((uint64_t)v6 << 2));
            if (v7 == a1) {
                v8 = v6;
                return *(ptr_u *)(v1->f0x30_64 + (v8 << 3));
            }
            v9 = v7 < a1;
            v10 = v9 ? (uint32_t)v4 : v6 - 1;
            v11 = v9 ? v6 + 1 : (uint32_t)v5;
            v4 = (uint32_t)v10;
            v5 = (uint32_t)v11;
        } while (v11 <= v10);
    continue_1450cd0e8:
        v1 = (struct s_1450cd090_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            v1 = *(ptr_u *)&g_14ab83b08;
            if (v1 == NULL) {
                v12 = NULL;
                break;
            }
            v13 = v1->f0x28_16;
            if (v13 == 0) {
                v12 = NULL;
                break;
            }
            v14 = (void *)v1->f0x20_64;
            v15 = (uint32_t)v13 - 1;
            v16 = 0;
            do {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(v14 + ((uint64_t)v17 << 2));
                if (v18 == a1) {
                    v8 = v17;
                    return *(ptr_u *)(v1->f0x30_64 + (v8 << 3));
                }
                v19 = v18 < a1;
                v20 = v19 ? (uint32_t)v15 : v17 - 1;
                v21 = v19 ? v17 + 1 : (uint32_t)v16;
                v15 = (uint32_t)v20;
                v16 = (uint32_t)v21;
            } while (v21 <= v20);
            v12 = NULL;
            break;
        }
    }
    return v12;
}

void sub_1450cd150(void)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140004430_0 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14999e4d0;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v3, v1, *(uint64_u *)&g_14999e4c8, 24, 24, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1450cd1f0(void)
{
    uint128_t v1, v3, v6;
    float v2;
    bool v4;
    uint32_t v5;
    uint64_t v7;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_88[48];

    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v1);
    sub_1450cd410((uint8_t)(v_fcmp_uge32x4(v1, 0) & v_fcmp_olt32x4(0x3dcccccd, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32))) & 1);
    v2 = 1.0f - *(float_u *)&g_14ab4ad70;
    v3 = sub_1450cd310(*(uint32_u *)&g_14ab4ad78);
    v4 = *(uint8_t *)&g_14ab4baa4 != 0;
    if (v4) {
        v5 = 0x3f800000;
    } else {
        v5 = *(uint32_u *)&g_14ab4ad7c;
    }
    if (v4) {
        v2 = 1.0f;
    }
    sub_1450cd3b0(&local_98);
    sub_1450cd380(&local_a8);
    *(uint64_u *)local_88 = local_98;
    *(uint64_u *)&local_88[8] = 0;
    ((void (*)(FD_ANYARGS))sub_1450cd350)(  &v6);
    v7 = local_a8;
    *(uint32_u *)&local_88[16] = v6;
    *(uint32_u *)&local_88[20] = v5;
    *(float_u *)&local_88[24] = v2;
    *(uint32_u *)&local_88[28] = v3;
    *(uint64_u *)&local_88[32] = 0x447fc0003dcccccd;
    *(uint64_u *)&local_88[40] = v7;
    sub_1450d54e0(local_88);
    return;
}

float sub_1450cd310(float a1)
{
    return a1 * 3.144654e-6f;
}

void sub_1450cd320(void)
{
    (void)((uint8_t)sub_144e6bf20() != 0);
    return;
}

void sub_1450cd350(void)
{
    sub_14533ad50();
    return;
}

void sub_1450cd380(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)(g_148420f60 + (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0);
    return;
}

void sub_1450cd3b0(void *a1)
{
    struct s_1450cd3b0_32 *v1;
    float v2;
    uint128_t v3, v4;

    v1 = (struct s_1450cd3b0_32 *)sub_140205b40();
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab46648 != 1), 0)) {
        v2 = 0.0f;
    } else if ((*(uint8_t *)&g_14ab46819 & 0x40) == 0) {
        v2 = 0.0f;
    } else {
        v2 = 1.0f;
    }
    v3 = v_sitof32x4(v_zext16to32x4((uint64_t)v1->f0x38_32));
    v4 = (uint128_t)as_u32(v2 * *(float_u *)&g_146add6a8);
    *(uint128_t *)a1 = v_fdiv32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 1, 4, 4));
    return;
}

int32_t sub_1450cd410(uint64_t a1)
{
    void *v1;
    int8_t v2, v5;
    uint64_t v3, v4, v7, v8;
    uint32_t v6, v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v3 = *(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = (v3 & 0xffffffffffffff00) | v5;
    v7 = v5 + (uint64_t)v2 + (uint64_t)g_148fcf8d4;
    if (*(uint8_t *)v7 == (uint8_t)a1) {
        return v6;
    }
    *(uint8_t *)v7 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v8);
        v6 = (v8 & 0xffffffffffffff00) | *(uint8_t *)v4;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v9 = (uint32_t)(uint8_t)a1 * 0x1010101;
        *(uint32_u *)g_148fcf8d4 = v9;
        *(uint16_u *)&g_148fcf8d8 = v9;
        v6 = v9;
    }
    return v6;
}

void sub_1450cd500(void)
{
    struct s_144e6cf90_0 *v1;
    void *v2, *v4;
    uint8_t v3;
    uint64_t v5;
    uint32_t v6, v8;
    struct s_1450d19b0_1 *v7;

    v1 = *(ptr_u *)&g_14ab56208;
    sub_1450cd5f0(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v3 = 0;
    }
    v4 = *(ptr_u *)&g_14ab56030;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v6 = *(uint32_u *)v5 & 6;
    v7 = *(ptr_u *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)(g_14ab56048 + ((uint64_t)(v6 == 0) << 2)) << 3)) + 40);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1455db994();
        v8 = *(uint32_u *)v5 & 6;
        v4 = *(ptr_u *)&g_14ab56030;
    } else {
        v8 = v6;
    }
    sub_1450d19b0(*(uint64_u *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)(g_14ab56048 + ((uint64_t)(v8 == 0) << 2)) << 3)) + 56), v7); return;
}

void sub_1450cd5f0(struct s_1450cd5f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    struct s_1450cd5f0_35 *v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1491653e0;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = a1->f0x28_64;
    }
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v5 = (uint64_t)v4 + (v3 << 3) + 64;
        if (*(uint64_u *)v5 != v2) {
            *(uint64_u *)v5 = v2;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v4, v1, 0);
            *(uint16_u *)((void *)v4 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}

uint64_t sub_1450cd690(void)
{
    return sub_1450cd6a0(*(uint32_u *)&g_14849ad3c);
}

uint64_t sub_1450cd6a0(int32_t a1)
{
    int32_t v1;

    v1 = a1 < 3 ? a1 : 3;
    return (uint64_t)(uint32_t)(~(v1 >> 31) & v1) * 40 + (uint64_t)g_148420d80;
}

void sub_1450cd6d0(struct s_1450cd6d0_0 *a1)
{
    uint16_t v1;
    struct s_1450cd6d0_32 *v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = *(uint16_u *)&g_147894c00;
    v2 = *(ptr_u *)&g_1477d8d88;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = sub_1408e8930(0xeef0103b, 0);
        *(uint16_u *)&g_147894c00 = v3;
        v4 = (uint32_t)v3;
    } else {
        v4 = v1;
    }
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = v2->f0x28_64;
    }
    if ((uint16_t)v4 != 0) {
        v6 = (uint32_t)(uint16_t)v4 >> 2;
        v7 = (uint64_t)a1 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(a1, v4, 0);
            *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450cd760(void)
{
    uint64_t v1, v4, v6, v7, v9, v10;
    uint16_t v2;
    bool v3;
    struct s_1450cd760_36 *v5;
    struct s_1450cd760_38 *v8;

    v1 = *(uint64_u *)&g_14855a300;
    if (v1 == 0) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14855a518 + 40);
    }
    v2 = *(uint16_u *)&g_14855163c;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = v2 == 0;
    if (!v3) {
        v4 = (uint32_t)v2 >> 2;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = (uint64_t)v5 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v1) {
            *(uint64_u *)v6 = v1;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v5, v2, 0);
            *(uint16_u *)((void *)v5 + (v4 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)v7;
    }
    if (!v3) {
        v9 = (uint32_t)v2 >> 2;
        v10 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v1) {
            *(uint64_u *)v10 = v1;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144e2f870(v8, v2, 0);
            *(uint16_u *)((void *)v8 + (v9 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450cd8d0(uint32_t a1)
{
    void *v1;
    uint8_t v2;
    float v3, v5, v7, v8;
    uint64_t v4;
    bool v6, v9;
    uint32_t local_10;
    uint32_t local_c;

    sub_1401a7930(a1, &local_c, &local_10);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v3 = as_f32(local_c);
    v4 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368) + (uint64_t)v2) * 2044;
    v5 = *(float_u *)(g_148fcb6b0 + v4);
    v6 = f32_unordered(v5, v3);
    v7 = as_f32(local_10);
    if (!f32_lessgreater(v5, v3) && !v6) {
        v8 = *(float_u *)(g_148fcb6b4 + v4);
        v9 = f32_unordered(v8, v7);
        if (!f32_lessgreater(v8, v7) && !v9) {
            return;
        }
    }
    sub_140209050(v3, v7); return;
}

void sub_1450cd9c0(void)
{
    uint16_t v1, v6, v10;
    struct s_1450cd9c0_35 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v13;

    if (*(uint8_t *)&g_149003438 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14900342e;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = *(uint64_u *)(*(uint64_u *)&g_149003460 + 40);
        v5 = (uint64_t)v2 + (v3 << 3) + 64;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v2, v1, 0);
            *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
        }
    }
    v6 = *(uint16_u *)&g_149003430;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(uint64_u *)(*(uint64_u *)&g_149003468 + 40);
        v9 = (uint64_t)v2 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v2, v6, 0);
            *(uint16_u *)((void *)v2 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v10 = *(uint16_u *)&g_149003432;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)&g_149003470 + 40);
        v13 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v2, v10, 0);
            *(uint16_u *)((void *)v2 + (v11 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450cdb10(struct s_140004430_0 *a1)
{
    uint16_t v1, v3, v5;
    uint64_t v2, v4, v6;

    v1 = *(uint16_u *)&g_148f23532;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(a1, v1, *(uint64_u *)&g_148f23510, 0x2ee0, 60, 0);
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    v3 = *(uint16_u *)&g_148f23534;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        sub_144d9dcc0(a1, v3, *(uint64_u *)&g_148f23518, 0x2ee0, 60, 0);
        sub_144d9dcb0(a1, v3, 0);
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    v5 = *(uint16_u *)&g_148f23536;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144d9dcc0(a1, v5, *(uint64_u *)&g_148f23520, 2000, 16, 0);
        sub_144d9dcb0(a1, v5, 0);
        *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
    }
    sub_1450cdc10(a1); return;
}

void sub_1450cdc10(struct s_1450cdc10_0 *a1)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v5, v6, v7;
    uint16_t v3;
    struct s_1450cdc10_32 *v4;

    if (*(uint16_u *)&g_148f23538 == 0) {
        return;
    }
    if ((uint8_t)sub_1450ceba0(16) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_148f05dc8;
    v2 = sub_144e6cf90(v1);
    v3 = *(uint16_u *)&g_148f23538;
    v4 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_64;
    }
    if (v3 != 0) {
        v6 = (uint32_t)v3 >> 2;
        v7 = (uint64_t)a1 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(a1, v3, 0);
            *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
        }
    }
    sub_1450cebb0(16); return;
}

void sub_1450cdcb0(void)
{
    struct s_1450cdcb0_35 *v1;
    uint64_t v2, v4, v5, v6, v8, v9, v11, v12;
    uint16_t v3, v7, v10;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)sub_1450cde00() == 0) {
        return;
    }
    v2 = sub_1450cde10(0);
    v3 = *(uint16_u *)&g_14876ea64;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = (uint64_t)v1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v2) {
            *(uint64_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)((void *)v1 + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = sub_1450cde10(1);
    v7 = *(uint16_u *)&g_14876ea66;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)v1 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v1, v7, 0);
            *(uint16_u *)((void *)v1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = *(uint16_u *)&g_14876ea28;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = (uint64_t)v1 + (v11 << 3) + 0x5540;
        if (*(uint64_u *)v12 != (uint64_t)&g_14876e9e8) {
            *(ptr_u *)v12 = (void *)&g_14876e9e8;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v10 & 3));
            sub_144da8e20(v1, v10, 0);
            *(uint16_u *)((void *)v1 + (v11 << 1) + 0x70c0) = 0;
        }
    }
    sub_1450cde90(v1); return;
}

int8_t sub_1450cde00(void)
{
    return *(uint8_t *)&g_14876e10c;
}

void *sub_1450cde10(uint32_t a1)
{
    void *v1;
    uint64_t v2;
    int32_t v3;

    if (*(uint8_t *)&g_14876e10c != 1 || *(uint8_t *)&g_14876e1c0 != 1) {
        v1 = *(ptr_u *)&g_14a958670;
        return *(ptr_u *)(v1 + 40);
    }
    if (__builtin_expect(!!(a1 != 1), 1)) {
        v2 = a1;
        v3 = *(uint32_u *)(g_14876e190 + (v2 << 2));
    } else {
        if (*(uint8_t *)&g_14876e1b0 == 0) {
            v1 = *(ptr_u *)&g_14a958670;
            return *(ptr_u *)(v1 + 40);
        }
        if (*(uint8_t *)&g_146b4e020 == 0) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_14876e318 + 8);
            return *(ptr_u *)(v1 + 40);
        }
        v2 = 1;
        v3 = *(uint32_u *)&g_14876e194;
    }
    return *(ptr_u *)(g_14876e920 + (v2 << 4) + ((int64_t)v3 << 3));
}

void sub_1450cde90(struct s_1450cde90_0 *a1)
{
    uint64_t v1, v3, v4;
    uint16_t v2;

    v1 = sub_1450cdef0();
    v2 = *(uint16_u *)&g_14876e108;
    if (v2 != 0) {
        v3 = (uint32_t)v2 >> 2;
        v4 = (uint64_t)a1 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != v1) {
            *(uint64_u *)v4 = v1;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}

uint64_t sub_1450cdef0(void)
{
    return *(uint64_u *)&g_14876e100;
}

void sub_1450cdf00(struct s_1450cdf00_0 *a1)
{
    struct s_1450cdf00_32 *v1;
    uint16_t v2, v7, v11, v16, v21, v25, v30;
    uint64_t v3, v4, v5, v6, v8, v9, v12, v13, v14, v17, v18, v19, v22, v23, v24, v26, v27, v28, v31,
        v32, v33;
    struct s_1450cdf00_33 *v10;
    struct s_1450cdf00_34 *v15;
    struct s_1450cdf00_35 *v20;
    struct s_1450cdf00_37 *v29;

    sub_1450d0d10(a1);
    v1 = (struct s_1450cdf00_32 *)sub_1450d1730(1);
    v2 = *(uint16_u *)&g_14876cfd4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = sub_1450d1820(1);
    v7 = *(uint16_u *)&g_14876cfca;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)a1 + (v8 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v9 != v6), 1)) {
            *(uint64_u *)v9 = v6;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(a1, v7, 0);
            *(uint16_u *)((void *)a1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = (struct s_1450cdf00_33 *)sub_1450ce180();
    v11 = *(uint16_u *)&g_14876cfe0;
    if (v11 != 0) {
        v12 = v10->f0x28_64;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)a1 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(a1, v11, 0);
            *(uint16_u *)((void *)a1 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = (struct s_1450cdf00_34 *)sub_1450ce1d0();
    v16 = *(uint16_u *)&g_14876cfe2;
    if (v16 != 0) {
        v17 = v15->f0x28_64;
        v18 = (uint32_t)v16 >> 2;
        v19 = (uint64_t)a1 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(a1, v16, 0);
            *(uint16_u *)((void *)a1 + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = (struct s_1450cdf00_35 *)sub_1450ce160(1);
    v21 = *(uint16_u *)&g_14876cfe8;
    if (v21 != 0) {
        v22 = v20->f0x28_64;
        v23 = (uint32_t)v21 >> 2;
        v24 = (uint64_t)a1 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v22) {
            *(uint64_u *)v24 = v22;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(a1, v21, 0);
            *(uint16_u *)((void *)a1 + (v23 << 1) + 0x6200) = 0;
        }
    }
    v25 = *(uint16_u *)&g_14876cfea;
    if (v25 != 0) {
        v26 = (uint32_t)v25 >> 2;
        v27 = *(uint64_u *)(*(uint64_u *)&g_14876d090 + 40);
        v28 = (uint64_t)a1 + (v26 << 3) + 64;
        if (*(uint64_u *)v28 != v27) {
            *(uint64_u *)v28 = v27;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(a1, v25, 0);
            *(uint16_u *)((void *)a1 + (v26 << 1) + 0x6200) = 0;
        }
    }
    v29 = *(ptr_u *)&g_14876d080;
    v30 = *(uint16_u *)&g_14876d088;
    if (v29 == NULL) {
        v31 = 0;
    } else {
        v31 = v29->f0x28_64;
    }
    if (v30 != 0) {
        v32 = (uint32_t)v30 >> 2;
        v33 = (uint64_t)a1 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != v31) {
            *(uint64_u *)v33 = v31;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(a1, v30, 0);
            *(uint16_u *)((void *)a1 + (v32 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_1450ce160(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 24;
    *(uint32_u *)(g_1476d5880 + v1) = *(uint32_u *)&g_14ab5d014;
    return *(ptr_u *)(g_1476d5878 + v1);
}

void *sub_1450ce180(void)
{
    void *v1;

    if (*(uint64_u *)g_14876cd80 == 0 || *(uint8_t *)&g_14876d283 != 1) {
        v1 = (void *)&g_148fcfc38;
    } else {
        v1 = (void *)(*(uint64_u *)(g_14876cd80 + ((uint64_t)(uint32_t)sub_1450ce1c0() << 3)) + 8);
    }
    return *(ptr_u *)v1;
}

int32_t sub_1450ce1c0(void)
{
    return *(uint32_u *)&g_14876aa0c;
}

void *sub_1450ce1d0(void)
{
    void *v1;

    if (*(uint64_u *)g_14876cdc0 == 0 || *(uint8_t *)&g_14876d283 != 1) {
        v1 = (void *)&g_148fcfc38;
    } else {
        v1 = (void *)(*(uint64_u *)(g_14876cdc0 + ((uint64_t)(uint32_t)sub_1450ce1c0() << 3)) + 8);
    }
    return *(ptr_u *)v1;
}

void sub_1450ce210(void)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    struct s_1450ce210_36 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14765b200;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = *(uint64_u *)(*(uint64_u *)&g_14765b208 + 40);
        v5 = (uint64_t)v3 + (v2 << 3) + 64;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450ce2b0(struct s_1450ce2b0_0 *a1)
{
    uint16_t v1, v6, v13;
    struct s_1450ce2b0_32 *v2;
    uint64_t v3, v4, v5, v8, v9, v10, v12, v14, v15, v16;
    struct s_1450ce2b0_33 *v7;
    struct s_144e6cf90_0 *v11;

    v1 = *(uint16_u *)&g_14767655c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148d7a9d0;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = v2->f0x28_64;
        }
        v4 = (uint32_t)v1 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(a1, v1, 0);
            *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = *(uint16_u *)&g_147676568;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_147676560;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = 0;
        } else {
            v8 = v7->f0x28_64;
        }
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)a1 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(a1, v6, 0);
            *(uint16_u *)((void *)a1 + (v9 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint16_u *)&g_147676768 != 0) {
        v11 = *(ptr_u *)&g_1485644c0;
        v12 = sub_144e6cf90(v11);
        v13 = *(uint16_u *)&g_147676768;
        if (v13 != 0) {
            v14 = *(uint64_u *)((void *)v11 + ((uint64_t)(uint32_t)v12 << 3));
            v15 = (uint32_t)v13 >> 2;
            v16 = (uint64_t)a1 + (v15 << 3) + 0x5540;
            if (*(uint64_u *)v16 != v14) {
                *(uint64_u *)v16 = v14;
                a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v13 & 3));
                sub_144da8e20(a1, v13, 0);
                *(uint16_u *)((void *)a1 + (v15 << 1) + 0x70c0) = 0;
            }
        }
    }
    return;
}

void sub_1450ce3f0(void)
{
    struct s_1450ce3f0_34 *v1;
    void *v2;
    uint16_t v3, v10, v18;
    uint64_t v4, v7, v8, v11, v13, v14, v17, v19, v20, v21;
    struct s_1450ce3f0_35 *v5;
    struct s_1450ce3f0_36 *v6, *v12, *v15;
    struct s_1450ce3f0_38 *v9;
    struct s_144e6cf90_0 *v16;

    sub_1450ce710();
    sub_1450ce5e0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14a9d60d8;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a958678;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint16_u *)&g_14a9d60bc;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v1->f0x28_64;
    }
    v5 = *(ptr_u *)v2;
    if (v3 != 0) {
        v6 = (struct s_1450ce3f0_36 *)v5->f0x12a8_64;
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v4) {
            *(uint64_u *)v8 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_14a9d60e0;
    if (v9 == NULL) {
        v9 = *(ptr_u *)&g_14a958670;
    }
    v10 = *(uint16_u *)&g_14a9d60be;
    if (v9 == NULL) {
        v11 = 0;
    } else {
        v11 = v9->f0x28_64;
    }
    if (v10 != 0) {
        v12 = (struct s_1450ce3f0_36 *)v5->f0x12a8_64;
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v11) {
            *(uint64_u *)v14 = v11;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v12, v10, 0);
            *(uint16_u *)((void *)v12 + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v15 = (struct s_1450ce3f0_36 *)v5->f0x12a8_64;
    v16 = *(ptr_u *)&g_14a9d60c8;
    v17 = sub_144e6cf90(v16);
    v18 = *(uint16_u *)&g_14a9d60b4;
    if (v18 != 0) {
        v19 = *(uint64_u *)((void *)v16 + ((uint64_t)(uint32_t)v17 << 3));
        v20 = (uint32_t)v18 >> 2;
        v21 = (uint64_t)v15 + (v20 << 3) + 0x5540;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v18 & 3));
            sub_144da8e20(v15, v18, 0);
            *(uint16_u *)((void *)v15 + (v20 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_1450ce5e0(void)
{
    void *v1;
    struct s_1450ce5e0_34 *v2;
    uint16_t v3, v9;
    uint64_t v4, v7, v8, v11, v12, v13;
    struct s_1450ce5e0_35 *v5;
    struct s_1450ce5e0_36 *v6, *v10;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)&g_14a9d6320;
    v3 = *(uint16_u *)&g_14a9d6330;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v2->f0x28_64;
    }
    v5 = *(ptr_u *)v1;
    if (v3 != 0) {
        v6 = (struct s_1450ce5e0_36 *)v5->f0x12a8_64;
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v4) {
            *(uint64_u *)v8 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14a9d6332;
    if (v9 != 0) {
        v10 = (struct s_1450ce5e0_36 *)v5->f0x12a8_64;
        v11 = (uint32_t)v9 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14a9d6328 + 40);
        v13 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)((void *)v10 + (v11 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450ce710(void)
{
    void *v1;
    struct s_1450ce710_34 *v2;
    uint16_t v3, v12, v20;
    uint64_t v4, v7, v8, v11, v14, v15, v16, v19, v22, v23, v24;
    struct s_1450ce710_35 *v5;
    struct s_1450ce710_36 *v6, *v10, *v18;
    struct s_144e6cf90_0 *v9;
    struct s_1450ce710_38 *v13;
    struct s_144e6cf90_0 *v17;
    struct s_1450ce710_40 *v21;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)&g_14a9d7b98;
    v3 = *(uint16_u *)&g_14a9d7b90;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v2->f0x28_64;
    }
    v5 = *(ptr_u *)v1;
    if (v3 != 0) {
        v6 = (struct s_1450ce710_36 *)v5->f0x12a8_64;
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v4) {
            *(uint64_u *)v8 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_14a9d7ba0;
    v10 = (struct s_1450ce710_36 *)v5->f0x12a8_64;
    v11 = sub_144e6cf90(v9);
    v12 = *(uint16_u *)&g_14a9d7b94;
    v13 = *(ptr_u *)((void *)v9 + ((uint64_t)(uint32_t)v11 << 3));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x28_64;
    }
    if (v12 != 0) {
        v15 = (uint32_t)v12 >> 2;
        v16 = (uint64_t)v10 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v14) {
            *(uint64_u *)v16 = v14;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v10, v12, 0);
            *(uint16_u *)((void *)v10 + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_14a9d7ba8;
    v18 = (struct s_1450ce710_36 *)v5->f0x12a8_64;
    v19 = sub_144e6cf90(v17);
    v20 = *(uint16_u *)&g_14a9d7b92;
    v21 = *(ptr_u *)((void *)v17 + ((uint64_t)(uint32_t)v19 << 3));
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = v21->f0x28_64;
    }
    if (v20 != 0) {
        v23 = (uint32_t)v20 >> 2;
        v24 = (uint64_t)v18 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v22) {
            *(uint64_u *)v24 = v22;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v18, v20, 0);
            *(uint16_u *)((void *)v18 + (v23 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450ce8f0(struct s_140004430_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    if ((uint8_t)sub_1450ceba0(24) == 0) {
        return;
    }
    sub_1450cee60(a1);
    sub_1450cecd0(a1);
    v1 = *(uint64_u *)&g_148f23bb0;
    if (v1 != 0) {
        ((fn_t)v1)(a1);
    }
    v2 = *(uint64_u *)&g_148f23bb8;
    if (v2 != 0) {
        ((fn_t)v2)(a1);
    }
    v3 = *(uint64_u *)&g_148f23bc0;
    if (v3 != 0) {
        ((fn_t)v3)(a1);
    }
    v4 = *(uint64_u *)&g_148f23bc8;
    if (v4 != 0) {
        ((fn_t)v4)(a1);
    }
    v5 = *(uint64_u *)&g_148f23bd0;
    if (v5 != 0) {
        ((fn_t)v5)(a1);
    }
    v6 = *(uint64_u *)&g_148f23bd8;
    if (v6 != 0) {
        ((fn_t)v6)(a1);
    }
    v7 = *(uint64_u *)&g_148f23be0;
    if (v7 != 0) {
        ((fn_t)v7)(a1);
    }
    v8 = *(uint64_u *)&g_148f23be8;
    if (v8 != 0) {
        ((fn_t)v8)(a1);
    }
    v9 = *(uint64_u *)&g_148f23bf0;
    if (v9 != 0) {
        ((fn_t)v9)(a1);
    }
    v10 = *(uint64_u *)&g_148f23bf8;
    if (v10 != 0) {
        ((fn_t)v10)(a1);
    }
    v11 = *(uint64_u *)&g_148f23c00;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        ((fn_t)v11)(a1);
    }
    v12 = *(uint64_u *)&g_148f23c08;
    if (v12 != 0) {
        ((fn_t)v12)(a1);
    }
    v13 = *(uint64_u *)&g_148f23c10;
    if (v13 != 0) {
        ((fn_t)v13)(a1);
    }
    v14 = *(uint64_u *)&g_148f23c18;
    if (v14 != 0) {
        ((fn_t)v14)(a1);
    }
    v15 = *(uint64_u *)&g_148f23c20;
    if (v15 != 0) {
        ((fn_t)v15)(a1);
    }
    v16 = *(uint64_u *)&g_148f23c28;
    if (v16 != 0) {
        ((fn_t)v16)(a1);
    }
    v17 = *(uint64_u *)&g_148f23c30;
    if (v17 != 0) {
        ((fn_t)v17)(a1);
    }
    v18 = *(uint64_u *)&g_148f23c38;
    if (v18 != 0) {
        ((fn_t)v18)(a1);
    }
    v19 = *(uint64_u *)&g_148f23c40;
    if (v19 != 0) {
        ((fn_t)v19)(a1);
    }
    v20 = *(uint64_u *)&g_148f23c48;
    if (v20 != 0) {
        ((fn_t)v20)(a1);
    }
    v21 = *(uint64_u *)&g_148f23c50;
    if (v21 != 0) {
        ((fn_t)v21)(a1);
    }
    v22 = *(uint64_u *)&g_148f23c58;
    if (v22 != 0) {
        ((fn_t)v22)(a1);
    }
    v23 = *(uint64_u *)&g_148f23c60;
    if (v23 != 0) {
        ((fn_t)v23)(a1);
    }
    v24 = *(uint64_u *)&g_148f23c68;
    if (v24 != 0) {
        ((fn_t)v24)(a1);
    }
    sub_1450cebb0(24); return;
}

int8_t sub_1450ceba0(uint8_t a1)
{
    return sub_1450ced90(a1);
}

void sub_1450cebb0(uint32_t a1)
{
    sub_1450ceca0(a1); return;
}

void sub_1450cebc0(struct s_140004430_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_148fc01c0;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_148fc3118;
        v3 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(a1, v1, *(uint64_u *)(*(uint64_u *)&g_148fc3100 + 16), *(uint64_u *)&g_148fc3110 * v2, v2, 0);
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1450cec30(struct s_140004430_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148fc72b8;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(a1, v1, *(uint64_u *)(*(uint64_u *)&g_148fca1f8 + 16), *(uint64_u *)&g_148fca210 * *(uint64_u *)&g_148fca208, 16, 0);
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1450ceca0(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_144fa8720(0, *(uint8_t *)(v1 + 4368) + (uint32_t)*(uint8_t *)(v1 + 4756), 0, a1); return;
}

void sub_1450cecd0(struct s_140004430_0 *a1)
{
    sub_1450cedd0(a1); return;
}

void sub_1450cece0(struct s_140004430_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint16_u *)&g_148f05d84;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(a1, v1, *(uint64_u *)&g_148f05d90, *(uint64_u *)&g_148f05d88, 28, 0);
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    v3 = *(uint16_u *)&g_148f05d9c;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        sub_144d9dcc0(a1, v3, *(uint64_u *)&g_148f05da8, *(uint64_u *)&g_148f05da0, 0, 57);
        sub_144d9dcb0(a1, v3, 0);
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

int8_t sub_1450ced90(uint8_t a1)
{
    void *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    return (*(uint32_u *)(g_1475eac00 + ((uint64_t)(*(uint8_t *)(v1 + 4368) + (uint32_t)*(uint8_t *)(v1 + 4756)) << 2)) >> ((uint32_t)a1 & 0x1f)) & 1;
}

void sub_1450cedd0(struct s_140004430_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_1477ae3a0;
    if (v1 != 0) {
        v2 = sub_1450cee50();
        v3 = sub_1450cee40();
        v4 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(a1, v1, v2, (uint32_t)v3, 48, 0);
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

int32_t sub_1450cee40(void)
{
    return *(uint32_u *)&g_1477ae300;
}

uint64_t sub_1450cee50(void)
{
    return *(uint64_u *)&g_1477ae2f8;
}

void sub_1450cee60(struct s_140004430_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    uint16_t v3;

    v1 = 0;
    v2 = (void *)&g_146500890;
    do {
        v3 = *(uint16_u *)(g_148f23798 + (v1 << 1));
        if (v3 != 0) {
            v4 = sub_1450cef10((uint32_t)v1);
            v5 = *(uint64_u *)v2;
            v6 = (uint32_t)v3 >> 2;
            sub_144d9dcc0(a1, v3, *(uint64_u *)(*(uint64_u *)(g_148f23608 + (v1 << 3)) + 8), (uint32_t)v4 * v5, v5, 0);
            sub_144d9dcb0(a1, v3, 0);
            *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
        }
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v1 != 24);
    return;
}

int32_t sub_1450cef10(uint32_t a1)
{
    struct s_1450cef10_32 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    return sub_1450cef40(v1->f0x8_64, v1->f0x10_32, *(uint32_u *)(g_146500830 + ((uint64_t)a1 << 2)), 1);
}

int32_t sub_1450cef40(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1450cef40_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return a4;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x8_64) {
        if (v1->f0x0_32 != a3) continue;
        v2 = v1->f0x4_32;
        if (v2 == -1) break;
        a4 = v2;
        break;
    }
    return a4;
}

void sub_1450cef80(struct s_1450cef80_0 *a1)
{
    uint32_t v1, v23;
    uint16_t v2, v4, v6, v11, v15, v19, v24;
    uint64_t v3, v5, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v25;

    if (*(uint32_u *)&g_147c177c8 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147c177c8;
    v2 = *(uint16_u *)&g_148564480;
    if (v2 != 0) {
        v3 = (uint32_t)v2 >> 2;
        sub_144d9dcc0(a1, v2, *(uint64_u *)&g_147c177c0, v1 * 336, 336, 0);
        sub_144d9dcb0(a1, v2, 0);
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
    }
    v4 = *(uint16_u *)&g_148564482;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        sub_144d9dcc0(a1, v4, *(uint64_u *)&g_147c177d0, *(uint32_u *)&g_147c177d8 * 176, 176, 0);
        sub_144d9dcb0(a1, v4, 0);
        *(uint16_u *)((void *)a1 + (v5 << 1) + 0x6200) = 0;
    }
    v6 = *(uint16_u *)&g_148564490;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(uint64_u *)(*(uint64_u *)&g_147c177f0 + 40);
        v9 = (uint64_t)a1 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(a1, v6, 0);
            *(uint16_u *)((void *)a1 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v10 = sub_1450cf1e0();
    v11 = *(uint16_u *)&g_148564484;
    if (v11 != 0) {
        v12 = (uint32_t)v11 >> 2;
        v13 = (uint64_t)a1 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v10) {
            *(uint64_u *)v13 = v10;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(a1, v11, 0);
            *(uint16_u *)((void *)a1 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v14 = sub_1450cf1f0();
    v15 = *(uint16_u *)&g_148564486;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = (uint64_t)a1 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v14) {
            *(uint64_u *)v17 = v14;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(a1, v15, 0);
            *(uint16_u *)((void *)a1 + (v16 << 1) + 0x6200) = 0;
        }
    }
    v18 = sub_1450cf1d0();
    v19 = *(uint16_u *)&g_148564488;
    if (v19 != 0) {
        v20 = (uint32_t)v19 >> 2;
        v21 = (uint64_t)a1 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v18) {
            *(uint64_u *)v21 = v18;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(a1, v19, 0);
            *(uint16_u *)((void *)a1 + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = *(uint64_u *)&g_147c17528;
    if (v22 != 0) {
        v23 = *(uint32_u *)&g_147c17530;
        if (v23 != 0) {
            v24 = *(uint16_u *)&g_148564494;
            if (v24 != 0) {
                v25 = (uint32_t)v24 >> 2;
                sub_144d9dcc0(a1, v24, v22, v23, 44, 0);
                sub_144d9dcb0(a1, v24, 0);
                *(uint16_u *)((void *)a1 + (v25 << 1) + 0x6200) = 0;
            }
        }
    }
    return;
}

void *sub_1450cf1d0(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_147c17698 + 40);
}

uint64_t sub_1450cf1e0(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_147c175c8 + 40);
}

uint64_t sub_1450cf1f0(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_147c17630 + 40);
}

void sub_1450cf200(void)
{
    uint16_t v1, v7, v14, v18;
    struct s_1450cf200_34 *v2;
    struct s_1450cf200_36 *v3, *v8;
    uint64_t v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v20, v21, v22;
    struct s_1450cf200_40 *v13, *v19;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14909ec38;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != 0) {
        v3 = (struct s_1450cf200_36 *)v2->f0x12a8_64;
        v4 = (uint32_t)v1 >> 2;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14909ec40 + 40);
        v6 = (uint64_t)v3 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v4 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_14909ec3a;
    if (v7 != 0) {
        v8 = (struct s_1450cf200_36 *)v2->f0x12a8_64;
        v9 = (uint32_t)v7 >> 2;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14909ec48 + 40);
        v11 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v8, v7, 0);
            *(uint16_u *)((void *)v8 + (v9 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v13 = *(ptr_u *)v12;
    if (v13 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v12;
    }
    v14 = *(uint16_u *)&g_14909ec38;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14909ec40 + 40);
        v17 = (uint64_t)v13 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144e2f870(v13, v14, 0);
            *(uint16_u *)((void *)v13 + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_14909ec3a;
    if (v18 != 0) {
        v19 = *(ptr_u *)v12;
        v20 = (uint32_t)v18 >> 2;
        v21 = *(uint64_u *)(*(uint64_u *)&g_14909ec48 + 40);
        v22 = (uint64_t)v19 + (v20 << 3) + 64;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144e2f870(v19, v18, 0);
            *(uint16_u *)((void *)v19 + (v20 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450cf470(uint8_t a1)
{
    void *v1, *v9, *v15, *v21, *v27;
    uint16_t v2, v10, v16, v22, v28, v34, v39;
    struct s_1450cf470_35 *v3;
    bool v4;
    uint64_t v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29, v30, v31,
        v32, v35, v36, v37, v38, v40, v41;
    struct s_1450cf470_41 *v33;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14876f250;
    v2 = *(uint16_u *)&g_14876f2e2;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v4 = a1 != 0;
    v5 = v4 ? (uint64_t)&g_14a958670 : (v1 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v1 + 8);
    if (v2 != 0) {
        v6 = (uint32_t)v2 >> 2;
        v7 = *(uint64_u *)(*(uint64_u *)v5 + 40);
        v8 = (uint64_t)v3 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v3, v2, 0);
            *(uint16_u *)((void *)v3 + (v6 << 1) + 0x6200) = 0;
        }
    }
    v9 = *(ptr_u *)&g_14876f260;
    v10 = *(uint16_u *)&g_14876f2e4;
    v11 = v4 ? (uint64_t)&g_14a958670 : (v9 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v9 + 8);
    if (v10 != 0) {
        v12 = (uint32_t)v10 >> 2;
        v13 = *(uint64_u *)(*(uint64_u *)v11 + 40);
        v14 = (uint64_t)v3 + (v12 << 3) + 64;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v3, v10, 0);
            *(uint16_u *)((void *)v3 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(ptr_u *)&g_14876f270;
    v16 = *(uint16_u *)&g_14876f2e6;
    v17 = v4 ? (uint64_t)&g_14a958670 : (v15 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v15 + 8);
    if (v16 != 0) {
        v18 = (uint32_t)v16 >> 2;
        v19 = *(uint64_u *)(*(uint64_u *)v17 + 40);
        v20 = (uint64_t)v3 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v3, v16, 0);
            *(uint16_u *)((void *)v3 + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(ptr_u *)&g_14876f280;
    v22 = *(uint16_u *)&g_14876f2e8;
    v23 = v4 ? (uint64_t)&g_14a958670 : (v21 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v21 + 8);
    if (v22 != 0) {
        v24 = (uint32_t)v22 >> 2;
        v25 = *(uint64_u *)(*(uint64_u *)v23 + 40);
        v26 = (uint64_t)v3 + (v24 << 3) + 64;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v3, v22, 0);
            *(uint16_u *)((void *)v3 + (v24 << 1) + 0x6200) = 0;
        }
    }
    v27 = *(ptr_u *)&g_14876f290;
    v28 = *(uint16_u *)&g_14876f2ea;
    v29 = v4 ? (uint64_t)&g_14a958670 : (v27 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v27 + 8);
    if (v28 != 0) {
        v30 = (uint32_t)v28 >> 2;
        v31 = *(uint64_u *)(*(uint64_u *)v29 + 40);
        v32 = (uint64_t)v3 + (v30 << 3) + 64;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v3, v28, 0);
            *(uint16_u *)((void *)v3 + (v30 << 1) + 0x6200) = 0;
        }
    }
    v33 = *(ptr_u *)&g_14876f7a0;
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        v33 = *(ptr_u *)&g_14a958670;
    }
    v34 = *(uint16_u *)&g_14876f2f2;
    if (v34 != 0) {
        v35 = v33->f0x28_64;
        v36 = (uint32_t)v34 >> 2;
        v37 = (uint64_t)v3 + (v36 << 3) + 64;
        if (*(uint64_u *)v37 != v35) {
            *(uint64_u *)v37 = v35;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v3, v34, 0);
            *(uint16_u *)((void *)v3 + (v36 << 1) + 0x6200) = 0;
        }
    }
    v38 = sub_1450cf770();
    v39 = *(uint16_u *)&g_14876f304;
    if (v39 != 0) {
        v40 = (uint32_t)v39 >> 2;
        v41 = (uint64_t)v3 + (v40 << 3) + 64;
        if (*(uint64_u *)v41 != v38) {
            *(uint64_u *)v41 = v38;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v3, v39, 0);
            *(uint16_u *)((void *)v3 + (v40 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_1450cf770(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_14849acd0 + ((uint64_t)*(uint32_u *)&g_14849bb7c << 3)) + 8) + 40);
}

uint64_t sub_1450cf790(void)
{
    uint64_t r14;
    void *v1, *v44;
    uint64_t v2, v4, v5, v6, v8, v19, v24, v25, v30, v33, v35, v39, v50, v54, v55, v56;
    int8_t v3, v10, v11, v21, v22, v27, v28, v32, v42, v43, v45, v46, v49, v51, v57;
    struct s_1450cf790_34 *v7;
    struct s_1450cf790_45 *v9;
    struct s_1450cf790_46 *v12;
    struct s_1450cf790_39 *v13, *v36;
    struct s_1450cf790_47 *v14;
    struct s_1450cf790_48 *v15;
    struct s_1450cf790_42 *v16, *v40;
    struct s_1450cf790_49 *v17;
    struct s_1450cf790_50 *v18;
    struct s_1450cf790_51 *v20;
    struct s_1450cf790_52 *v23;
    struct s_1450cf790_53 *v26;
    struct s_1450cf790_54 *v29;
    struct s_1450cf790_37 *v31;
    struct s_1450cf790_38 *v34;
    struct s_1450cf790_40 *v37;
    struct s_1450cf790_41 *v38;
    struct s_1450cf790_43 *v41;
    struct s_1450cf790_58 *v47;
    struct s_1450cf790_59 *v48;
    struct s_1450cf790_60 *v52;
    struct s_1450cf790_61 *v53;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    if (__builtin_expect(!!(*(uint32_u *)(g_148fcaec0 + (v3 + v5) * 2044) == 0), 1)) {
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
        v5 = (v6 & 0xffffffffffffff00) | *(uint8_t *)v4;
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0), 0)) {
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            if (v10 != 0) {
                v11 = v10;
            } else {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v12->f0x8_8;
            }
            v13 = (struct s_1450cf790_39 *)v7->f0x12a8_64;
            if (v13 != NULL) {
                if (v11 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = (struct s_1450cf790_39 *)v7->f0x12a8_64;
                    v11 = v14->f0x8_8;
                }
                v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
            }
            if (v11 == 0) {
                sub_1455db994();
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v15->f0x8_8;
            }
            v16 = (struct s_1450cf790_42 *)v7->f0x1108_64;
            if (v16 != NULL) {
                if (v11 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = (struct s_1450cf790_42 *)v7->f0x1108_64;
                    v11 = v17->f0x8_8;
                }
                v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
            }
            if (v11 == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint8_t *)v4 != 1), 0)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v5 = (uint64_t)&g_148fcf8c4;
            } else {
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v18->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v19 = (r14 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    if (__builtin_expect(!!(v21 != 0), 1)) {
                        v22 = v21;
                    } else {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v23->f0x8_8;
                    }
                } else {
                    v19 = (r14 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v22 = 1;
                }
                v24 = ((uint64_t)((uint8_t)v19 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 8;
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    sub_1455db994();
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                    if (__builtin_expect(!!(v27 != 0), 0)) {
                        v28 = v27;
                    } else {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v29->f0x8_8;
                    }
                } else {
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v28 = 1;
                }
                v30 = ((uint64_t)((uint8_t)v25 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 8;
                if (__builtin_expect(!!(v28 == 0), 0)) {
                    sub_1455db994();
                    r14 = (v25 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    r14 = (v25 & 0xffffffffffffff00) | *(uint8_t *)v2;
                }
                v5 = ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
            *(uint32_u *)(g_148fcaec0 + v8) = 0;
            v8 = v8 + 2044;
        } while (v8 != 0x2fe8);
    } else {
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        if (v32 != 0) {
            v33 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
        } else {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = ((uint64_t)v34 & 0xffffffffffffff00) | v34->f0x8_8;
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if ((uint8_t)v33 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v33 = ((uint64_t)v37 & 0xffffffffffffff00) | v37->f0x8_8;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v33 == 0) {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = ((uint64_t)v38 & 0xffffffffffffff00) | v38->f0x8_8;
        }
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            if ((uint8_t)v33 == 0) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(ptr_u *)v39;
                v33 = ((uint64_t)v41 & 0xffffffffffffff00) | v41->f0x8_8;
            }
            v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v33 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v33);
        }
        v42 = *(uint8_t *)v4;
        v43 = v42;
        if (__builtin_expect(!!(v42 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v44 = (void *)&g_148fcf8c4;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v45 = *(uint8_t *)v2;
                v46 = v45;
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v47->f0x8_8 == 0) {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = *(uint8_t *)v4;
                    v50 = ((uint64_t)(v45 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v50 = *(uint32_u *)v50 | 8;
                    if (__builtin_expect(!!(v48->f0x8_8 != 0), 0)) {
                        v46 = *(uint8_t *)v2;
                        v43 = v49;
                        goto L_b27;
                    }
                    sub_1455db994();
                    v51 = *(uint8_t *)v2;
                    v46 = v51;
                    v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (__builtin_expect(!!(v52->f0x8_8 != 0), 0)) {
                        v43 = *(uint8_t *)v4;
                        goto L_b27;
                    }
                    sub_1455db994();
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v54 = ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v54 = *(uint32_u *)v54 | 8;
                    if (v53->f0x8_8 != 0) {
                        v46 = *(uint8_t *)v2;
                        goto L_b28;
                    }
                    sub_1455db994();
                    v46 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b28;
                    sub_1455db994();
                    goto L_b28;
                }
                v43 = *(uint8_t *)v4;
            } else {
                v46 = *(uint8_t *)v2;
            }
            v55 = ((uint64_t)(v43 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf880;
            *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
        L_b27:
            v56 = ((uint64_t)(v43 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
        L_b28:
            v44 = (void *)&g_148fcf8b0 + ((uint64_t)(v46 + (uint32_t)*(uint8_t *)v4) << 2);
        }
        *(uint8_t *)v44 = *(uint8_t *)v44 | 8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v57 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v57 = *(uint8_t *)v2;
        }
        v5 = (*(uint8_t *)v4 + (uint64_t)v57) * 2044;
        *(uint32_u *)(g_148fcaec0 + v5) = 0;
    }
    return v5;
}

void sub_1450cfe60(uint8_t a1)
{
    struct s_1450cfe60_35 *v1;
    uint16_t v2, v8, v13, v20, v30, v36, v42, v48;
    uint64_t v3, v5, v6, v7, v9, v11, v12, v15, v16, v18, v19, v21, v22, v24, v25, v26, v31, v32, v34,
        v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v52, v53;
    struct s_1450cfe60_36 *v4, *v10, *v17, *v23, *v33, *v39, *v45, *v51;
    bool v14;
    struct s_144e6b090_0 *v27;
    struct s_1450cfe60_47 *v28;
    struct s_1450cfe60_48 *v29;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1450cfe60_35 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_140205e60(v1);
    v2 = *(uint16_u *)&g_14849b42c;
    v3 = *(uint64_u *)(v1->f0x0_64 + 152);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_1454b6400), 0)) {
        ((fn_t)v3)(v1, v2, &g_14849ac40);
    } else if (v2 != 0) {
        v4 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v5 = (uint32_t)v2 >> 2;
        v6 = (uint64_t)v4 + (v5 << 3) + 0x5540;
        if (*(uint64_u *)v6 != (uint64_t)&g_14849ac40) {
            *(ptr_u *)v6 = (void *)&g_14849ac40;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v2 & 3));
            sub_144da8e20(v4, v2, 0);
            *(uint16_u *)((void *)v4 + (v5 << 1) + 0x70c0) = 0;
        }
    }
    v7 = *(uint64_u *)(sub_1450d03a0() + 40);
    v8 = *(uint16_u *)&g_14849b42e;
    v9 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v9 != (uint64_t)sub_1452dff90), 1)) {
        ((fn_t)v9)(v1, v8, v7);
    } else if (v8 != 0) {
        v10 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v11 = (uint32_t)v8 >> 2;
        v12 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v7) {
            *(uint64_u *)v12 = v7;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v10, v8, 0);
            *(uint16_u *)((void *)v10 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = *(uint16_u *)&g_14849b430;
    v14 = a1 != 0;
    v15 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14 ? (uint64_t)&g_14849ad18 : (uint64_t)&g_14849ad00) + 8) + 40);
    v16 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v16 != (uint64_t)sub_1452dff90), 1)) {
        ((fn_t)v16)(v1, v13, v15);
    } else if (v13 != 0) {
        v17 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v18 = (uint32_t)v13 >> 2;
        v19 = (uint64_t)v17 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v15) {
            *(uint64_u *)v19 = v15;
            v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v17, v13, 0);
            *(uint16_u *)((void *)v17 + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(uint16_u *)&g_14849b438;
    v21 = *(uint64_u *)(*(uint64_u *)(v14 ? (uint64_t)&g_14849b6a8 : (uint64_t)&g_14849b698) + 40);
    v22 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v22 != (uint64_t)sub_1452dff90), 1)) {
        ((fn_t)v22)(v1, v20, v21);
    } else if (v20 != 0) {
        v23 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v24 = (uint32_t)v20 >> 2;
        v25 = (uint64_t)v23 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v21) {
            *(uint64_u *)v25 = v21;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v23, v20, 0);
            *(uint16_u *)((void *)v23 + (v24 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)&g_14848dff0 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_145cb6c40() != 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v27 = *(ptr_u *)v26;
            if (v27 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = *(ptr_u *)v26;
                }
                v28 = (struct s_1450cfe60_47 *)sub_144e6b090(v27);
                sub_140205e60(v28);
                VCALL(v28, 19)(v28, *(uint16_u *)&g_14849b42c, &g_14849ac40);
                v29 = (struct s_1450cfe60_48 *)sub_1450d03a0();
                VCALL(v28, 26)(v28, *(uint16_u *)&g_14849b42e, v29->f0x28_64);
            }
        }
    }
    v30 = *(uint16_u *)&g_14849b34c;
    v31 = *(uint64_u *)(*(uint64_u *)&g_14849ada0 + 40);
    v32 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v32 != (uint64_t)sub_1452dff90), 0)) {
        ((fn_t)v32)(v1, v30, v31);
    } else if (v30 != 0) {
        v33 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v34 = (uint32_t)v30 >> 2;
        v35 = (uint64_t)v33 + (v34 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v35 != v31), 0)) {
            *(uint64_u *)v35 = v31;
            v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v33, v30, 0);
            *(uint16_u *)((void *)v33 + (v34 << 1) + 0x6200) = 0;
        }
    }
    v36 = *(uint16_u *)&g_14849b354;
    v37 = *(uint64_u *)(*(uint64_u *)&g_14849add8 + 40);
    v38 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v38 != (uint64_t)sub_1452dff90), 0)) {
        ((fn_t)v38)(v1, v36, v37);
    } else if (v36 != 0) {
        v39 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v40 = (uint32_t)v36 >> 2;
        v41 = (uint64_t)v39 + (v40 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v41 != v37), 0)) {
            *(uint64_u *)v41 = v37;
            v39->f0x20_64 = v39->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
            sub_144d9dcb0(v39, v36, 0);
            *(uint16_u *)((void *)v39 + (v40 << 1) + 0x6200) = 0;
        }
    }
    v42 = *(uint16_u *)&g_14849b356;
    v43 = *(uint64_u *)(*(uint64_u *)&g_14849ade0 + 40);
    v44 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v44 != (uint64_t)sub_1452dff90), 0)) {
        ((fn_t)v44)(v1, v42, v43);
    } else if (v42 != 0) {
        v45 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v46 = (uint32_t)v42 >> 2;
        v47 = (uint64_t)v45 + (v46 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v47 != v43), 0)) {
            *(uint64_u *)v47 = v43;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v45, v42, 0);
            *(uint16_u *)((void *)v45 + (v46 << 1) + 0x6200) = 0;
        }
    }
    v48 = *(uint16_u *)&g_14849b358;
    v49 = *(uint64_u *)(*(uint64_u *)&g_14849ade8 + 40);
    v50 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v50 != (uint64_t)sub_1452dff90), 0)) {
        ((fn_t)v50)(v1, v48, v49); return;
    }
    if (v48 != 0) {
        v51 = (struct s_1450cfe60_36 *)v1->f0x8_64;
        v52 = (uint32_t)v48 >> 2;
        v53 = (uint64_t)v51 + (v52 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v53 != v49), 0)) {
            *(uint64_u *)v53 = v49;
            v51->f0x20_64 = v51->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
            sub_144d9dcb0(v51, v48, 0);
            *(uint16_u *)((void *)v51 + (v52 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_1450d03a0(void)
{
    return *(ptr_u *)&g_14849ad90;
}

void sub_1450d03b0(uint32_t a1)
{
    struct s_1450d03b0_33 *v1;
    uint64_t v2, v7, v8, v9, v12, v13, v16, v17, v18, v21, v22;
    struct s_1450d03b0_41 *v3;
    uint16_t v4, v10, v14, v19;
    struct s_1450d03b0_35 *v5;
    struct s_1450d03b0_36 *v6, *v11, *v15, *v20;

    v1 = *(ptr_u *)&g_148406338;
    if (v1 == NULL) {
        if (a1 == 91) {
            v2 = 0;
        } else {
            v3 = *(ptr_u *)(*(uint64_u *)&g_148406340 + ((uint64_t)a1 << 3) - 664);
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v2 = (v3->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5;
            }
        }
        sub_1450d4700(v2); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(ptr_u *)&g_148406338;
    }
    v4 = *(uint16_u *)&g_148406250;
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v4 != 0) {
        v6 = (struct s_1450d03b0_36 *)v5->f0x12a8_64;
        v7 = v1->f0x28_64;
        v8 = (uint32_t)v4 >> 2;
        v9 = (uint64_t)v6 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v6, v4, 0);
            *(uint16_u *)((void *)v6 + (v8 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14840626a;
    if (v10 != 0) {
        v11 = (struct s_1450d03b0_36 *)v5->f0x12a8_64;
        v12 = *(uint64_u *)&g_148406260;
        v13 = (uint64_t)v11 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_148406282;
    if (v14 != 0) {
        v15 = (struct s_1450d03b0_36 *)v5->f0x12a8_64;
        v16 = (uint32_t)v14 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)&g_148406270 + 40);
        v18 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v15, v14, 0);
            *(uint16_u *)((void *)v15 + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_148406298;
    if (v19 != 0) {
        v20 = (struct s_1450d03b0_36 *)v5->f0x12a8_64;
        v21 = *(uint64_u *)&g_148406290;
        v22 = (uint64_t)v20 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    if (a1 == 91) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_148406340 + ((uint64_t)a1 << 3) - 664);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5;
        }
    }
    sub_1450d4700(v2); return;
}

void sub_1450d05f0(uint8_t a1)
{
    struct s_144e6cf90_0 *v1;
    struct s_1450d05f0_35 *v2, *v13, *v23;
    uint64_t v3, v6, v7, v8, v9, v10, v14, v15, v16, v18, v19, v20, v21, v24, v25, v27, v28;
    uint16_t v4;
    struct s_1450d05f0_36 *v5;
    struct s_1450d05f0_34 *v11;
    bool v12, v22;
    struct s_1450d05f0_40 *v17, *v26;

    if ((a1 & 1) != 0) {
        if (*(uint16_u *)&g_1487ba86c != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v1 = *(ptr_u *)&g_1487ba870;
            v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v3 = sub_144e6cf90(v1);
            v4 = *(uint16_u *)&g_1487ba86c;
            v5 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)v3 << 3));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = v5->f0x28_64;
            }
            if (v4 != 0) {
                v7 = (uint32_t)v4 >> 2;
                v8 = (uint64_t)v2 + (v7 << 3) + 64;
                if (*(uint64_u *)v8 != v6) {
                    *(uint64_u *)v8 = v6;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
                    sub_144d9dcb0(v2, v4, 0);
                    *(uint16_u *)((void *)v2 + (v7 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    v9 = *(uint64_u *)(sub_144e9db60() + 40);
    v10 = sub_1450d0940();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v12 = (uint16_t)v10 == 0;
    if (!v12) {
        v13 = (struct s_1450d05f0_35 *)v11->f0x12a8_64;
        v14 = (uint32_t)(uint16_t)v10 >> 2;
        v15 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v9) {
            *(uint64_u *)v15 = v9;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v13, (uint16_t)v10, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(ptr_u *)v16;
        }
        if (!v12) {
            v18 = (uint32_t)(uint16_t)v10 >> 2;
            v19 = (uint64_t)v17 + (v18 << 3) + 64;
            if (*(uint64_u *)v19 != v9) {
                *(uint64_u *)v19 = v9;
                v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
                sub_144e2f870(v17, (uint16_t)v10, 0);
                *(uint16_u *)((void *)v17 + (v18 << 1) + 0x6200) = 0;
            }
        }
    }
    v20 = *(uint64_u *)(sub_144e9db70() + 40);
    v21 = sub_1450d0950();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v22 = (uint16_t)v21 == 0;
    if (!v22) {
        v23 = (struct s_1450d05f0_35 *)v11->f0x12a8_64;
        v24 = (uint32_t)(uint16_t)v21 >> 2;
        v25 = (uint64_t)v23 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v20) {
            *(uint64_u *)v25 = v20;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v23, (uint16_t)v21, 0);
            *(uint16_u *)((void *)v23 + (v24 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v26 = *(ptr_u *)v16;
    if (v26 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v26 = *(ptr_u *)v16;
    }
    if (!v22) {
        v27 = (uint32_t)(uint16_t)v21 >> 2;
        v28 = (uint64_t)v26 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v20) {
            *(uint64_u *)v28 = v20;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144e2f870(v26, (uint16_t)v21, 0);
            *(uint16_u *)((void *)v26 + (v27 << 1) + 0x6200) = 0;
        }
    }
    return;
}

int16_t sub_1450d0940(void)
{
    return *(uint16_u *)&g_1487ba868;
}

int16_t sub_1450d0950(void)
{
    return *(uint16_u *)&g_1487ba86a;
}

void sub_1450d0960(uint8_t a1)
{
    uint64_t v1, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27, v28, v29,
        v31, v32;
    struct s_1450d0960_33 *v2;
    struct s_1450d0960_34 *v3;
    struct s_1450d0960_35 *v4;
    uint16_t v5, v9, v13, v17, v21, v25, v30;
    struct s_1450d0960_38 *v6;

    v1 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
    v2 = *(ptr_u *)(g_148d42120 + v1);
    v3 = *(ptr_u *)(g_148d420b0 + v1);
    v4 = *(ptr_u *)(*(uint32_u *)&g_148d422a0 != 0 ? v1 + (uint64_t)g_148d42090 : (uint64_t)&g_148d41ff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(176);
    }
    v5 = *(uint16_u *)&g_148d42250;
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v5 != 0) {
        v7 = (uint32_t)v5 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 0x5540;
        if (*(uint64_u *)v8 != (uint64_t)&g_148d42258) {
            *(ptr_u *)v8 = (void *)&g_148d42258;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v5 & 3));
            sub_144da8e20(v6, v5, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x70c0) = 0;
        }
    }
    v9 = *(uint16_u *)&g_148d41e02;
    if (v9 != 0) {
        v10 = (uint32_t)v9 >> 2;
        v11 = *(uint64_u *)(v3->f0x8_64 + 40);
        v12 = (uint64_t)v6 + (v10 << 3) + 64;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v6, v9, 0);
            *(uint16_u *)((void *)v6 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v13 = *(uint16_u *)&g_148d41e06;
    if (v13 != 0) {
        v14 = (uint32_t)v13 >> 2;
        v15 = *(uint64_u *)(v4->f0x8_64 + 40);
        v16 = (uint64_t)v6 + (v14 << 3) + 64;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v6, v13, 0);
            *(uint16_u *)((void *)v6 + (v14 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(uint16_u *)&g_148d41e0a;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = v2->f0x28_64;
        v19 = (uint32_t)v17 >> 2;
        v20 = (uint64_t)v6 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v18) {
            *(uint64_u *)v20 = v18;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v6, v17, 0);
            *(uint16_u *)((void *)v6 + (v19 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)&g_148d59c29 == 1 && (*(uint8_t *)&g_148d7aae0 & 1) != 0) {
        v21 = *(uint16_u *)&g_148d41e26;
        if (v21 != 0) {
            v22 = (uint32_t)v21 >> 2;
            v23 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d420d0 + 8) + 40);
            v24 = (uint64_t)v6 + (v22 << 3) + 64;
            if (*(uint64_u *)v24 != v23) {
                *(uint64_u *)v24 = v23;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
                sub_144d9dcb0(v6, v21, 0);
                *(uint16_u *)((void *)v6 + (v22 << 1) + 0x6200) = 0;
            }
        }
        v25 = *(uint16_u *)&g_148d41e28;
        if (v25 != 0) {
            v26 = (uint32_t)v25 >> 2;
            v27 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d42080 + 8) + 40);
            v28 = (uint64_t)v6 + (v26 << 3) + 64;
            if (*(uint64_u *)v28 != v27) {
                *(uint64_u *)v28 = v27;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
                sub_144d9dcb0(v6, v25, 0);
                *(uint16_u *)((void *)v6 + (v26 << 1) + 0x6200) = 0;
            }
        }
    }
    if (a1 == 0) {
        v29 = sub_1450d0c60();
        v30 = *(uint16_u *)&g_148d41df2;
        if (v30 != 0) {
            v31 = (uint32_t)v30 >> 2;
            v32 = (uint64_t)v6 + (v31 << 3) + 64;
            if (*(uint64_u *)v32 != v29) {
                *(uint64_u *)v32 = v29;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
                sub_144d9dcb0(v6, v30, 0);
                *(uint16_u *)((void *)v6 + (v31 << 1) + 0x6200) = 0;
            }
        }
    }
    sub_1450d0c50(); return;
}

void sub_1450d0c50(void)
{
    sub_1450d0c80(*(uint64_u *)(*(uint64_u *)&g_148d42240 + 40)); return;
}

void *sub_1450d0c60(void)
{
    if (*(uint64_u *)&g_148527aa0 == 0) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_148d7aad0 + 48);
}

void sub_1450d0c80(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1450d0c80_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148d41e32;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = (uint64_t)v3 + (v2 << 3) + 64;
        if (*(uint64_u *)v4 != a1) {
            *(uint64_u *)v4 = a1;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}

uint64_t sub_1450d0d10(struct s_1450d0d10_0 *a1)
{
    struct s_1450d0d10_32 *v1;
    uint16_t v2, v7, v11, v16, v20, v24, v28, v33, v37, v42, v45, v49, v54, v59, v64, v69, v73, v78, v82,
        v86, v90, v95, v99, v104, v107, v112, v117, v121;
    uint64_t v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v29,
        v30, v31, v34, v35, v36, v38, v39, v40, v41, v43, v44, v46, v47, v48, v50, v51, v52, v55, v56,
        v57, v60, v61, v62, v65, v66, v67, v68, v70, v71, v74, v75, v76, v77, v79, v80, v81, v83, v84,
        v85, v87, v88, v91, v92, v93, v96, v97, v98, v100, v101, v102, v103, v105, v106, v108, v109, v110,
        v113, v114, v115, v118, v119, v120, v122, v123, v124;
    struct s_1450d0d10_33 *v10;
    struct s_1450d0d10_34 *v27;
    struct s_1450d0d10_35 *v32;
    struct s_1450d0d10_40 *v53;
    struct s_1450d0d10_41 *v58;
    struct s_1450d0d10_42 *v63;
    struct s_1450d0d10_43 *v72;
    struct s_1450d0d10_44 *v89;
    struct s_1450d0d10_45 *v94;
    struct s_1450d0d10_49 *v111;
    struct s_1450d0d10_50 *v116;

    v1 = (struct s_1450d0d10_32 *)sub_1450d16f0(0);
    v2 = *(uint16_u *)&g_14876cf78;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = sub_1450d1940(0);
    v7 = *(uint16_u *)&g_14876cfaa;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)a1 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(a1, v7, 0);
            *(uint16_u *)((void *)a1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = (struct s_1450d0d10_33 *)sub_1450d18e0(0);
    v11 = *(uint16_u *)&g_14876cfa6;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = v10->f0x28_64;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)a1 + (v13 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v14 != v12), 1)) {
            *(uint64_u *)v14 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(a1, v11, 0);
            *(uint16_u *)((void *)a1 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = sub_1450d1890(0);
    v16 = *(uint16_u *)&g_14876cfae;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (uint32_t)v16 >> 2;
        v18 = (uint64_t)a1 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v15) {
            *(uint64_u *)v18 = v15;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(a1, v16, 0);
            *(uint16_u *)((void *)a1 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = sub_1450d1770(0, 0);
    v20 = *(uint16_u *)&g_14876cfb0;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = (uint32_t)v20 >> 2;
        v22 = (uint64_t)a1 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(a1, v20, 0);
            *(uint16_u *)((void *)a1 + (v21 << 1) + 0x6200) = 0;
        }
    }
    v23 = sub_1450d1770(1, 0);
    v24 = *(uint16_u *)&g_14876cfb2;
    if (v24 != 0) {
        v25 = (uint32_t)v24 >> 2;
        v26 = (uint64_t)a1 + (v25 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v26 != v23), 0)) {
            *(uint64_u *)v26 = v23;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(a1, v24, 0);
            *(uint16_u *)((void *)a1 + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = (struct s_1450d0d10_34 *)sub_1450d17d0(0);
    v28 = *(uint16_u *)&g_14876cfba;
    if (v28 != 0) {
        v29 = v27->f0x28_64;
        v30 = (uint32_t)v28 >> 2;
        v31 = (uint64_t)a1 + (v30 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v31 != v29), 0)) {
            *(uint64_u *)v31 = v29;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(a1, v28, 0);
            *(uint16_u *)((void *)a1 + (v30 << 1) + 0x6200) = 0;
        }
    }
    v32 = (struct s_1450d0d10_35 *)sub_140206630();
    v33 = *(uint16_u *)&g_14876cfbc;
    if (v33 != 0) {
        v34 = v32->f0x28_64;
        v35 = (uint32_t)v33 >> 2;
        v36 = (uint64_t)a1 + (v35 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v36 != v34), 0)) {
            *(uint64_u *)v36 = v34;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(a1, v33, 0);
            *(uint16_u *)((void *)a1 + (v35 << 1) + 0x6200) = 0;
        }
    }
    v37 = *(uint16_u *)&g_14876cfc2;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        v38 = (uint32_t)v37 >> 2;
        v39 = *(uint64_u *)(*(uint64_u *)(g_14876c7b0 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3)) + 40);
        v40 = (uint64_t)a1 + (v38 << 3) + 64;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(a1, v37, 0);
            *(uint16_u *)((void *)a1 + (v38 << 1) + 0x6200) = 0;
        }
    }
    v41 = sub_1450d1820(0);
    v42 = *(uint16_u *)&g_14876cfc6;
    if (__builtin_expect(!!(v42 != 0), 0)) {
        v43 = (uint32_t)v42 >> 2;
        v44 = (uint64_t)a1 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != v41) {
            *(uint64_u *)v44 = v41;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(a1, v42, 0);
            *(uint16_u *)((void *)a1 + (v43 << 1) + 0x6200) = 0;
        }
    }
    v45 = *(uint16_u *)&g_14876cfcc;
    if (__builtin_expect(!!(v45 != 0), 0)) {
        v46 = (uint32_t)v45 >> 2;
        v47 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14876cb80 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3)) + 8) + 40);
        v48 = (uint64_t)a1 + (v46 << 3) + 64;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v45 & 3));
            sub_144d9dcb0(a1, v45, 0);
            *(uint16_u *)((void *)a1 + (v46 << 1) + 0x6200) = 0;
        }
    }
    v49 = *(uint16_u *)&g_14876cfd6;
    if (__builtin_expect(!!(v49 != 0), 0)) {
        v50 = (uint32_t)v49 >> 2;
        v51 = *(uint64_u *)(*(uint64_u *)&g_14876cd20 + 40);
        v52 = (uint64_t)a1 + (v50 << 3) + 64;
        if (*(uint64_u *)v52 != v51) {
            *(uint64_u *)v52 = v51;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v49 & 3));
            sub_144d9dcb0(a1, v49, 0);
            *(uint16_u *)((void *)a1 + (v50 << 1) + 0x6200) = 0;
        }
    }
    v53 = (struct s_1450d0d10_40 *)sub_1450d1730(0);
    v54 = *(uint16_u *)&g_14876cfd2;
    if (__builtin_expect(!!(v54 != 0), 0)) {
        v55 = v53->f0x28_64;
        v56 = (uint32_t)v54 >> 2;
        v57 = (uint64_t)a1 + (v56 << 3) + 64;
        if (*(uint64_u *)v57 != v55) {
            *(uint64_u *)v57 = v55;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
            sub_144d9dcb0(a1, v54, 0);
            *(uint16_u *)((void *)a1 + (v56 << 1) + 0x6200) = 0;
        }
    }
    v58 = (struct s_1450d0d10_41 *)sub_1450d1710(0);
    v59 = *(uint16_u *)&g_14876cf84;
    if (__builtin_expect(!!(v59 != 0), 0)) {
        v60 = v58->f0x28_64;
        v61 = (uint32_t)v59 >> 2;
        v62 = (uint64_t)a1 + (v61 << 3) + 64;
        if (*(uint64_u *)v62 != v60) {
            *(uint64_u *)v62 = v60;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v59 & 3));
            sub_144d9dcb0(a1, v59, 0);
            *(uint16_u *)((void *)a1 + (v61 << 1) + 0x6200) = 0;
        }
    }
    v63 = (struct s_1450d0d10_42 *)sub_1450d16f0(1);
    v64 = *(uint16_u *)&g_14876cf7a;
    if (__builtin_expect(!!(v64 != 0), 0)) {
        v65 = v63->f0x28_64;
        v66 = (uint32_t)v64 >> 2;
        v67 = (uint64_t)a1 + (v66 << 3) + 64;
        if (*(uint64_u *)v67 != v65) {
            *(uint64_u *)v67 = v65;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v64 & 3));
            sub_144d9dcb0(a1, v64, 0);
            *(uint16_u *)((void *)a1 + (v66 << 1) + 0x6200) = 0;
        }
    }
    v68 = sub_1450d1940(1);
    v69 = *(uint16_u *)&g_14876cfac;
    if (__builtin_expect(!!(v69 != 0), 0)) {
        v70 = (uint32_t)v69 >> 2;
        v71 = (uint64_t)a1 + (v70 << 3) + 64;
        if (*(uint64_u *)v71 != v68) {
            *(uint64_u *)v71 = v68;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v69 & 3));
            sub_144d9dcb0(a1, v69, 0);
            *(uint16_u *)((void *)a1 + (v70 << 1) + 0x6200) = 0;
        }
    }
    v72 = (struct s_1450d0d10_43 *)sub_1450d18e0(1);
    v73 = *(uint16_u *)&g_14876cfa8;
    if (__builtin_expect(!!(v73 != 0), 0)) {
        v74 = v72->f0x28_64;
        v75 = (uint32_t)v73 >> 2;
        v76 = (uint64_t)a1 + (v75 << 3) + 64;
        if (*(uint64_u *)v76 != v74) {
            *(uint64_u *)v76 = v74;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v73 & 3));
            sub_144d9dcb0(a1, v73, 0);
            *(uint16_u *)((void *)a1 + (v75 << 1) + 0x6200) = 0;
        }
    }
    v77 = sub_1450d1890(1);
    v78 = *(uint16_u *)&g_14876cfb4;
    if (__builtin_expect(!!(v78 != 0), 0)) {
        v79 = (uint32_t)v78 >> 2;
        v80 = (uint64_t)a1 + (v79 << 3) + 64;
        if (*(uint64_u *)v80 != v77) {
            *(uint64_u *)v80 = v77;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v78 & 3));
            sub_144d9dcb0(a1, v78, 0);
            *(uint16_u *)((void *)a1 + (v79 << 1) + 0x6200) = 0;
        }
    }
    v81 = sub_1450d1770(0, 1);
    v82 = *(uint16_u *)&g_14876cfb6;
    if (__builtin_expect(!!(v82 != 0), 0)) {
        v83 = (uint32_t)v82 >> 2;
        v84 = (uint64_t)a1 + (v83 << 3) + 64;
        if (*(uint64_u *)v84 != v81) {
            *(uint64_u *)v84 = v81;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v82 & 3));
            sub_144d9dcb0(a1, v82, 0);
            *(uint16_u *)((void *)a1 + (v83 << 1) + 0x6200) = 0;
        }
    }
    v85 = sub_1450d1770(1, 1);
    v86 = *(uint16_u *)&g_14876cfb8;
    if (__builtin_expect(!!(v86 != 0), 0)) {
        v87 = (uint32_t)v86 >> 2;
        v88 = (uint64_t)a1 + (v87 << 3) + 64;
        if (*(uint64_u *)v88 != v85) {
            *(uint64_u *)v88 = v85;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v86 & 3));
            sub_144d9dcb0(a1, v86, 0);
            *(uint16_u *)((void *)a1 + (v87 << 1) + 0x6200) = 0;
        }
    }
    v89 = (struct s_1450d0d10_44 *)sub_1450d17d0(1);
    v90 = *(uint16_u *)&g_14876cfbe;
    if (__builtin_expect(!!(v90 != 0), 0)) {
        v91 = v89->f0x28_64;
        v92 = (uint32_t)v90 >> 2;
        v93 = (uint64_t)a1 + (v92 << 3) + 64;
        if (*(uint64_u *)v93 != v91) {
            *(uint64_u *)v93 = v91;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v90 & 3));
            sub_144d9dcb0(a1, v90, 0);
            *(uint16_u *)((void *)a1 + (v92 << 1) + 0x6200) = 0;
        }
    }
    v94 = (struct s_1450d0d10_45 *)sub_140206630();
    v95 = *(uint16_u *)&g_14876cfc0;
    if (__builtin_expect(!!(v95 != 0), 0)) {
        v96 = v94->f0x28_64;
        v97 = (uint32_t)v95 >> 2;
        v98 = (uint64_t)a1 + (v97 << 3) + 64;
        if (*(uint64_u *)v98 != v96) {
            *(uint64_u *)v98 = v96;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v95 & 3));
            sub_144d9dcb0(a1, v95, 0);
            *(uint16_u *)((void *)a1 + (v97 << 1) + 0x6200) = 0;
        }
    }
    v99 = *(uint16_u *)&g_14876cfc4;
    if (__builtin_expect(!!(v99 != 0), 0)) {
        v100 = (uint32_t)v99 >> 2;
        v101 = *(uint64_u *)(*(uint64_u *)(g_14876c7b0 + ((1 - *(uint32_u *)&g_14876aa30) << 3)) + 40);
        v102 = (uint64_t)a1 + (v100 << 3) + 64;
        if (*(uint64_u *)v102 != v101) {
            *(uint64_u *)v102 = v101;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v99 & 3));
            sub_144d9dcb0(a1, v99, 0);
            *(uint16_u *)((void *)a1 + (v100 << 1) + 0x6200) = 0;
        }
    }
    v103 = sub_1450d1820(1);
    v104 = *(uint16_u *)&g_14876cfca;
    if (__builtin_expect(!!(v104 != 0), 0)) {
        v105 = (uint32_t)v104 >> 2;
        v106 = (uint64_t)a1 + (v105 << 3) + 64;
        if (*(uint64_u *)v106 != v103) {
            *(uint64_u *)v106 = v103;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v104 & 3));
            sub_144d9dcb0(a1, v104, 0);
            *(uint16_u *)((void *)a1 + (v105 << 1) + 0x6200) = 0;
        }
    }
    v107 = *(uint16_u *)&g_14876cfce;
    if (__builtin_expect(!!(v107 != 0), 0)) {
        v108 = (uint32_t)v107 >> 2;
        v109 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14876cb80 + ((1 - *(uint32_u *)&g_14876aa30) << 3)) + 8) + 40);
        v110 = (uint64_t)a1 + (v108 << 3) + 64;
        if (*(uint64_u *)v110 != v109) {
            *(uint64_u *)v110 = v109;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v107 & 3));
            sub_144d9dcb0(a1, v107, 0);
            *(uint16_u *)((void *)a1 + (v108 << 1) + 0x6200) = 0;
        }
    }
    v111 = (struct s_1450d0d10_49 *)sub_1450d1730(1);
    v112 = *(uint16_u *)&g_14876cfd4;
    if (__builtin_expect(!!(v112 != 0), 0)) {
        v113 = v111->f0x28_64;
        v114 = (uint32_t)v112 >> 2;
        v115 = (uint64_t)a1 + (v114 << 3) + 64;
        if (*(uint64_u *)v115 != v113) {
            *(uint64_u *)v115 = v113;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v112 & 3));
            sub_144d9dcb0(a1, v112, 0);
            *(uint16_u *)((void *)a1 + (v114 << 1) + 0x6200) = 0;
        }
    }
    v116 = (struct s_1450d0d10_50 *)sub_1450d1710(1);
    v117 = *(uint16_u *)&g_14876cf86;
    if (__builtin_expect(!!(v117 != 0), 0)) {
        v118 = v116->f0x28_64;
        v119 = (uint32_t)v117 >> 2;
        v120 = (uint64_t)a1 + (v119 << 3) + 64;
        if (*(uint64_u *)v120 != v118) {
            *(uint64_u *)v120 = v118;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v117 & 3));
            sub_144d9dcb0(a1, v117, 0);
            *(uint16_u *)((void *)a1 + (v119 << 1) + 0x6200) = 0;
        }
    }
    v121 = *(uint16_u *)&g_14876d01a;
    if (v121 == 0) {
        v122 = v121;
    } else {
        v123 = *(uint64_u *)(g_14876c930 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3));
        v124 = (uint64_t)a1 + ((uint64_t)((uint32_t)v121 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v124 != v123) {
            *(uint64_u *)v124 = v123;
            v122 = (uint64_t)16 << ((uint8_t)v121 & 3);
            a1->f0x20_64 = a1->f0x20_64 | v122;
        } else {
            v122 = v121;
        }
    }
    return v122;
}

void *sub_1450d16f0(uint8_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14876aa30;
    return *(ptr_u *)(g_14876c790 + ((uint64_t)(a1 == 0 ? v1 : 1 - v1) << 3));
}

void *sub_1450d1710(uint8_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14876aa30;
    return *(ptr_u *)(g_14876cac0 + ((uint64_t)(a1 == 0 ? v1 : 1 - v1) << 3));
}

void *sub_1450d1730(uint8_t a1)
{
    int32_t v1;

    if (*(uint8_t *)&g_14876d283 != 1) {
        return *(ptr_u *)&g_14a958670;
    }
    v1 = *(uint32_u *)&g_14876aa30;
    return *(ptr_u *)(*(uint64_u *)(g_14876cb60 + ((uint64_t)(a1 == 0 ? v1 : 1 - v1) << 3)) + 8);
}

uint64_t sub_1450d1770(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876d283 != 1), 0)) {
        return *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v1 = *(uint32_u *)&g_14876aa30;
    if (a2 == 0) {
        return *(uint64_u *)(g_14876c8d0 + ((uint64_t)v1 << 4) + ((uint64_t)a1 << 3));
    }
    return *(uint64_u *)(g_14876c8d0 + ((1 - v1) << 4) + ((uint64_t)a1 << 3));
}

void *sub_1450d17d0(uint8_t a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14876d283 != 1) {
        return *(ptr_u *)&g_14a958670;
    }
    if (a1 == 0) {
        v1 = *(uint32_u *)&g_14876aa30;
    } else {
        if (*(uint8_t *)&g_14876d280 != 1) {
            return *(ptr_u *)&g_14a958670;
        }
        v1 = 1 - *(uint32_u *)&g_14876aa30;
    }
    return *(ptr_u *)(*(uint64_u *)(g_14876c7d0 + ((uint64_t)v1 << 3)) + 8);
}

void *sub_1450d1820(uint8_t a1)
{
    struct s_1450d1820_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876d283 != 1), 0)) {
        v1 = *(ptr_u *)&g_14876cd70;
        if (v1 == NULL) {
            return NULL;
        }
    } else {
        if (a1 == 0) {
            v2 = ((uint64_t)*(uint32_u *)&g_14876aa30 << 3) + (uint64_t)g_14876cbc0;
        } else if (*(uint8_t *)&g_14876d280 != 1) {
            v2 = (uint64_t)&g_14876cd70;
        } else {
            v2 = ((1 - *(uint32_u *)&g_14876aa30) << 3) + (uint64_t)g_14876cbc0;
        }
        v1 = *(ptr_u *)v2;
    }
    return (void *)v1->f0x28_64;
}

void *sub_1450d1890(uint8_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876d283 != 1), 0)) {
        return *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v1 = *(uint32_u *)&g_14876aa30;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return *(ptr_u *)(g_14876c890 + ((uint64_t)v1 << 3));
    }
    if (*(uint8_t *)&g_14876d280 == 1) {
        return *(ptr_u *)(g_14876c890 + ((1 - v1) << 3));
    }
    return *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
}

void *sub_1450d18e0(uint8_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint64_u *)g_14876c810 == 0), 1)) {
        return *(ptr_u *)&g_14a958670;
    }
    if (*(uint8_t *)&g_14876d283 != 1) {
        return *(ptr_u *)&g_14a958670;
    }
    if (a1 == 0) {
        v1 = *(uint32_u *)&g_14876aa30;
    } else {
        if (*(uint8_t *)&g_14876d280 != 1) {
            return *(ptr_u *)&g_14a958670;
        }
        v1 = 1 - *(uint32_u *)&g_14876aa30;
    }
    return *(ptr_u *)(*(uint64_u *)(g_14876c810 + ((uint64_t)v1 << 3)) + 8);
}

void *sub_1450d1940(uint8_t a1)
{
    struct s_1450d1940_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876d283 != 1), 0)) {
        v1 = *(ptr_u *)&g_14876cd70;
        if (v1 == NULL) {
            return NULL;
        }
    } else {
        if (a1 != 0) {
            if (*(uint8_t *)&g_14876d280 != 1) {
                v2 = (uint64_t)&g_14876cd70;
            } else {
                v2 = ((1 - *(uint32_u *)&g_14876aa30) << 3) + (uint64_t)g_14876c830;
            }
        } else {
            v2 = ((uint64_t)*(uint32_u *)&g_14876aa30 << 3) + (uint64_t)g_14876c830;
        }
        v1 = *(ptr_u *)v2;
    }
    return (void *)v1->f0x28_64;
}

void sub_1450d19b0(struct s_1450d19b0_0 *a1, struct s_1450d19b0_1 *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v4, v7, v8, v9, v12, v15, v16, v17, v20, v22, v23, v25, v27, v28, v30, v32, v33, v36,
        v38, v39, v42, v44, v45;
    struct s_1450d19b0_35 *v3, *v11, *v21, *v26, *v31, *v37, *v43;
    uint16_t v5, v13, v19, v24, v29, v35, v41;
    struct s_1450d19b0_36 *v6;
    struct s_144e6cf90_0 *v10;
    struct s_1450d19b0_38 *v14;
    struct s_1450d19b0_40 *v18;
    struct s_1450d19b0_44 *v34;
    struct s_1450d19b0_46 *v40;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_149165390;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = sub_144e6cf90(v1);
    v5 = *(uint16_u *)&g_1491653ea;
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
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_149165398;
    v11 = *(ptr_u *)v2;
    v12 = sub_144e6cf90(v10);
    v13 = *(uint16_u *)&g_1491653ec;
    v14 = *(ptr_u *)((void *)v10 + ((uint64_t)(uint32_t)v12 << 3));
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0x28_64;
    }
    if (v13 != 0) {
        v16 = (uint32_t)v13 >> 2;
        v17 = (uint64_t)v11 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v15) {
            *(uint64_u *)v17 = v15;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v11, v13, 0);
            *(uint16_u *)((void *)v11 + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)&g_149165388;
    v19 = *(uint16_u *)&g_1491653ee;
    if (v18 == NULL) {
        v20 = 0;
    } else {
        v20 = v18->f0x28_64;
    }
    if (v19 != 0) {
        v21 = *(ptr_u *)v2;
        v22 = (uint32_t)v19 >> 2;
        v23 = (uint64_t)v21 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v21, v19, 0);
            *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint16_u *)&g_1491653e6;
    if (a1 == NULL) {
        v25 = 0;
    } else {
        v25 = a1->f0x28_64;
    }
    if (v24 != 0) {
        v26 = *(ptr_u *)v2;
        v27 = (uint32_t)v24 >> 2;
        v28 = (uint64_t)v26 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v25) {
            *(uint64_u *)v28 = v25;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v26, v24, 0);
            *(uint16_u *)((void *)v26 + (v27 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint16_u *)&g_1491653e8;
    if (a2 == NULL) {
        v30 = 0;
    } else {
        v30 = a2->f0x28_64;
    }
    if (v29 != 0) {
        v31 = *(ptr_u *)v2;
        v32 = (uint32_t)v29 >> 2;
        v33 = (uint64_t)v31 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != v30) {
            *(uint64_u *)v33 = v30;
            v31->f0x20_64 = v31->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v31, v29, 0);
            *(uint16_u *)((void *)v31 + (v32 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(ptr_u *)&g_149165378;
    v35 = *(uint16_u *)&g_1491653e2;
    if (v34 == NULL) {
        v36 = 0;
    } else {
        v36 = v34->f0x28_64;
    }
    if (v35 != 0) {
        v37 = *(ptr_u *)v2;
        v38 = (uint32_t)v35 >> 2;
        v39 = (uint64_t)v37 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v36) {
            *(uint64_u *)v39 = v36;
            v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
            sub_144d9dcb0(v37, v35, 0);
            *(uint16_u *)((void *)v37 + (v38 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(ptr_u *)&g_149165380;
    v41 = *(uint16_u *)&g_1491653e4;
    if (v40 == NULL) {
        v42 = 0;
    } else {
        v42 = v40->f0x28_64;
    }
    if (v41 != 0) {
        v43 = *(ptr_u *)v2;
        v44 = (uint32_t)v41 >> 2;
        v45 = (uint64_t)v43 + (v44 << 3) + 64;
        if (*(uint64_u *)v45 != v42) {
            *(uint64_u *)v45 = v42;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
            sub_144d9dcb0(v43, v41, 0);
            *(uint16_u *)((void *)v43 + (v44 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1450d1dd0(void)
{
    void *v1;
    struct s_1450d1dd0_34 *v2;
    uint16_t v3, v11, v15, v19, v27, v33, v40;
    uint64_t v4, v7, v8, v13, v16, v17, v18, v21, v23, v24, v25, v26, v29, v32, v34, v35, v36, v39, v41,
        v42, v43;
    struct s_1450d1dd0_35 *v5;
    struct s_1450d1dd0_36 *v6, *v14, *v22, *v28, *v31, *v38;
    struct s_1450d1dd0_37 *v9;
    uint8_t v10;
    struct s_1450d1dd0_39 *v12;
    struct s_1450d1dd0_42 *v20;
    struct s_144e6cf90_0 *v30;
    struct s_144e6cf90_0 *v37;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)&g_14ab1a598;
    v3 = *(uint16_u *)&g_14ab1a5e0;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v2->f0x28_64;
    }
    v5 = *(ptr_u *)v1;
    if (v3 != 0) {
        v6 = (struct s_1450d1dd0_36 *)v5->f0x12a8_64;
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v4) {
            *(uint64_u *)v8 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = *(ptr_u *)&g_14aaf6b68;
    v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        if (v10 == 0) {
            sub_1455db994();
        }
        v11 = *(uint16_u *)&g_14aaf6b98;
        if (v11 == 0) goto L_b12;
        v12 = *(ptr_u *)&g_1490a2e70;
        v13 = v11;
        v14 = (struct s_1450d1dd0_36 *)v5->f0x12a8_64;
    } else {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_1455db994();
            v9 = *(ptr_u *)&g_14aaf6b68;
        }
        v15 = *(uint16_u *)&g_14aaf6b98;
        if (v15 == 0) goto L_b12;
        v12 = (struct s_1450d1dd0_39 *)v9->f0x8_64;
        v13 = v15;
        v14 = (struct s_1450d1dd0_36 *)v5->f0x12a8_64;
    }
    v16 = v12->f0x28_64;
    v17 = (uint32_t)v13 >> 2;
    v18 = (uint64_t)v14 + (v17 << 3) + 64;
    if (*(uint64_u *)v18 != v16) {
        *(uint64_u *)v18 = v16;
        v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
        sub_144d9dcb0(v14, v13, 0);
        *(uint16_u *)((void *)v14 + (v17 << 1) + 0x6200) = 0;
    }
L_b12:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_14aaf6b9a;
    v20 = *(ptr_u *)(*(uint64_u *)&g_14aaf6b78 + 8);
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        v21 = 0;
    } else {
        v21 = v20->f0x28_64;
    }
    if (v19 != 0) {
        v22 = (struct s_1450d1dd0_36 *)v5->f0x12a8_64;
        v23 = (uint32_t)v19 >> 2;
        v24 = (uint64_t)v22 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v21) {
            *(uint64_u *)v24 = v21;
            v22->f0x20_64 = v22->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v22, v19, 0);
            *(uint16_u *)((void *)v22 + (v23 << 1) + 0x6200) = 0;
        }
    }
    v25 = *(uint64_u *)&g_14ab1a620;
    if (v25 != 0) {
        v26 = *(uint32_u *)&g_14ab1a62c;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v27 = *(uint16_u *)&g_14aaf6b9c;
        if (v27 != 0) {
            v28 = (struct s_1450d1dd0_36 *)v5->f0x12a8_64;
            v29 = (uint32_t)v27 >> 2;
            sub_144d9dcc0(v28, v27, v25, v26 * 420, 420, 0);
            sub_144d9dcb0(v28, v27, 0);
            *(uint16_u *)((void *)v28 + (v29 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)&g_14ab1a5b8;
    v31 = (struct s_1450d1dd0_36 *)v5->f0x12a8_64;
    v32 = sub_144e6cf90(v30);
    v33 = *(uint16_u *)&g_14ab1a5dc;
    if (v33 != 0) {
        v34 = (uint32_t)v33 >> 2;
        v35 = *(uint64_u *)(*(uint64_u *)((void *)v30 + ((uint64_t)(uint32_t)v32 << 3)) + 40);
        v36 = (uint64_t)v31 + (v34 << 3) + 64;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v31->f0x20_64 = v31->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v31, v33, 0);
            *(uint16_u *)((void *)v31 + (v34 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(ptr_u *)&g_14aaf6b88;
    v38 = (struct s_1450d1dd0_36 *)v5->f0x12a8_64;
    v39 = sub_144e6cf90(v37);
    v40 = *(uint16_u *)&g_14ab1a5de;
    if (v40 != 0) {
        v41 = (uint32_t)v40 >> 2;
        v42 = *(uint64_u *)(*(uint64_u *)((void *)v37 + ((uint64_t)(uint32_t)v39 << 3)) + 40);
        v43 = (uint64_t)v38 + (v41 << 3) + 64;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v38, v40, 0);
            *(uint16_u *)((void *)v38 + (v41 << 1) + 0x6200) = 0;
        }
    }
    sub_1450d2180(); return;
}

void sub_1450d2180(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1499f6f28;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = *(uint64_u *)&g_1499f6f28;
        }
        sub_144d9dc60(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), *(uint16_u *)&g_1499f6fbc, v1, (uint64_t)*(uint32_u *)&g_1499f6f18 * 216, 216);
    }
    return;
}

void sub_1450d2200(void)
{
    void *rbp;
    void *rbx;
    uint64_t v1, v2, v4, v6, v18, v24, v25, v31, v34, v35, v36, v37, v38, v43, v47, v51, v58, v59, v65,
        v66, v67, v68, v74, v86, v92, v93, v99, v101, v102, v103, v104, v117, v119, v123, v127, v131,
        v132, v133, v134, v135, v136;
    float v3, v71, v72, v137;
    struct s_1450d2200_34 *v5, *v73;
    struct s_1450d2200_49 *v7;
    uint8_t v8, v10, v16, v20, v21, v22, v27, v28, v29, v32, v33, v40, v42, v50, v53, v55, v56, v61, v62,
        v63, v70, v76, v78, v84, v88, v89, v90, v95, v96, v97, v100, v106, v108, v116, v120, v121, v122,
        v124, v126, v128, v139;
    struct s_1450d2200_68 *v9;
    struct s_1450d2200_36 *v11, *v44, *v79, *v110;
    struct s_1450d2200_69 *v12;
    struct s_1450d2200_70 *v13;
    struct s_1450d2200_37 *v14, *v48, *v82, *v114;
    void *v15, *v17, *v52, *v60, *v64, *v69, *v85, *v109, *v113, *v118, *v138;
    struct s_1450d2200_77 *v19;
    struct s_1450d2200_78 *v23;
    struct s_1450d2200_82 *v26;
    struct s_1450d2200_83 *v30;
    struct s_1450d2200_35 *v39;
    struct s_1450d2200_50 *v41;
    struct s_1450d2200_58 *v45;
    struct s_1450d2200_51 *v46;
    struct s_1450d2200_53 *v49;
    struct s_1450d2200_44 *v54;
    struct s_1450d2200_45 *v57;
    struct s_1450d2200_48 *v75;
    struct s_1450d2200_63 *v77;
    struct s_1450d2200_64 *v80;
    struct s_1450d2200_65 *v81;
    struct s_1450d2200_66 *v83;
    struct s_1450d2200_75 *v87;
    struct s_1450d2200_76 *v91;
    struct s_1450d2200_79 *v94;
    struct s_1450d2200_80 *v98;
    struct s_1450d2200_41 *v105;
    struct s_1450d2200_54 *v107;
    struct s_1450d2200_59 *v111;
    struct s_1450d2200_55 *v112;
    struct s_1450d2200_56 *v115;
    struct s_1450d2200_47 *v125;
    struct s_1450d2200_73 *v129;
    struct s_1450d2200_74 *v130;
    uint64_t local_90;
    uint8_t local_88[32];
    uint32_t local_5c;

    v1 = sub_1450d30c0();
    v2 = sub_1450d30d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (uint32_t)v2;
    }
    v3 = (float)(int32_t)v1;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v4 == 0), 0)) {
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v6 = 196;
        do {
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v7->f0x8_8;
            if (v8 == 0) {
                *(v256_u *)local_88 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = v9->f0x8_8;
                v2 = (uint32_t)v2;
            } else {
                v10 = v8;
            }
            v11 = (struct s_1450d2200_36 *)v5->f0x12a8_64;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                if (v10 == 0) {
                    *(v256_u *)local_88 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1450d2200_36 *)v5->f0x12a8_64;
                    v10 = v12->f0x8_8;
                    v2 = (uint32_t)v2;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v10 == 0) {
                *(v256_u *)local_88 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v2 = (uint32_t)v2;
                v10 = v13->f0x8_8;
            }
            v14 = (struct s_1450d2200_37 *)v5->f0x1108_64;
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                *(v256_u *)local_88 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                if (v10 == 0) {
                    sub_1455db994();
                    v15 = (void *)*(uint64_t __seg_gs *)0x58;
                    v14 = (struct s_1450d2200_37 *)v5->f0x1108_64;
                    v10 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
                v2 = (uint32_t)v2;
            }
            if (__builtin_expect(!!(v10 == 0), 0)) {
                *(v256_u *)local_88 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v2 = (uint32_t)v2;
            }
            v16 = *(uint8_t *)v4;
            if (__builtin_expect(!!(v16 == 1), 1)) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                local_5c = v2;
                v18 = *(uint64_u *)v17 + 4756;
                local_90 = v18;
                if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = v19->f0x8_8;
                    v21 = *(uint8_t *)v18;
                    if (v20 != 0) {
                        v22 = v20;
                    } else {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v23->f0x8_8;
                    }
                    v24 = v21 + (uint32_t)*(uint8_t *)v4;
                    v25 = (v24 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 8;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        v28 = *(uint8_t *)v18;
                        if (__builtin_expect(!!(v27 != 0), 0)) {
                            v29 = v27;
                        } else {
                            sub_1455db994();
                            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v29 = v30->f0x8_8;
                        }
                    } else {
                        v28 = *(uint8_t *)v18;
                        v29 = 1;
                    }
                    v31 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v31 = *(uint32_u *)v31 | 8;
                    if (v29 == 0) {
                        sub_1455db994();
                        v32 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v32 = *(uint8_t *)v18;
                    }
                    v33 = *(uint8_t *)v4;
                    v34 = ((uint64_t)(v32 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                    v35 = v33;
                } else {
                    v36 = (uint64_t)(v16 + (uint32_t)*(uint8_t *)v18) << 2;
                    v37 = v36 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v37 = *(uint32_u *)v37 | 8;
                    v38 = v36 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v38 = *(uint8_t *)v38 | 8;
                    v34 = v36 + (uint64_t)&g_148fcf8b0;
                    v35 = v16;
                }
                v2 = (uint32_t)v2;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v34 = (uint64_t)&g_148fcf8c4;
                v35 = v16;
            }
            *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
            *(float_u *)(g_148fcaec0 + v6) = v3;
            v6 = v6 + 2044;
        } while (v6 != 0x30ac);
        rbx = (void *)v5 + 4776;
    } else {
        v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v40 = v39->f0x8_8;
        if (v40 == 0) {
            v2 = (uint32_t)v2;
            sub_1455db994();
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v41->f0x8_8;
            rbx = (void *)v2;
        } else {
            v42 = v40;
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v44 = *(ptr_u *)v43;
        if (v44 != NULL) {
            if (__builtin_expect(!!(v42 == 0), 0)) {
                v2 = (uint32_t)v2;
                sub_1455db994();
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = *(ptr_u *)v43;
                v42 = v45->f0x8_8;
                rbx = (void *)v2;
            }
            v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v42 == 0), 0)) {
            v2 = (uint32_t)v2;
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v46->f0x8_8;
            rbx = (void *)v2;
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v48 = *(ptr_u *)v47;
        if (__builtin_expect(!!(v48 != NULL), 0)) {
            if (v42 == 0) {
                v2 = (uint32_t)v2;
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = *(ptr_u *)v47;
                v42 = v49->f0x8_8;
                rbx = (void *)v2;
            }
            v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v42 == 0), 0)) {
            v2 = (uint32_t)v2;
            sub_1455db994();
            rbx = (void *)v2;
        }
        v50 = *(uint8_t *)v4;
        if (v50 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v51 = (uint64_t)&g_148fcf8c4;
        } else {
            v52 = (void *)*(uint64_t __seg_gs *)0x58;
            rbx = (void *)(*(uint64_u *)v52 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v52 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                rbp = (void *)(uint64_t)(uint32_t)v2;
                sub_1455db994();
                v53 = *(uint8_t *)rbx;
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = v54->f0x8_8;
                if (v55 != 0) {
                    v56 = v55;
                } else {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v57->f0x8_8;
                }
                v58 = v53 + (uint32_t)*(uint8_t *)v4;
                v59 = (v58 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
                if (v56 == 0) {
                    sub_1455db994();
                    v60 = (void *)*(uint64_t __seg_gs *)0x58;
                    v61 = *(uint8_t *)rbx;
                    v62 = *(uint8_t *)(*(uint64_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    if (v62 != 0) {
                        v63 = v62;
                    } else {
                        sub_1455db994();
                        v64 = (void *)*(uint64_t __seg_gs *)0x58;
                        v63 = *(uint8_t *)(*(uint64_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                } else {
                    v61 = *(uint8_t *)rbx;
                    v63 = 1;
                }
                v65 = ((uint64_t)(v61 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 8;
                if (v63 == 0) {
                    sub_1455db994();
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)rbx);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)rbx);
                }
                v51 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
                v2 = (uint64_t)rbp;
            } else {
                v66 = (uint64_t)(v50 + (uint32_t)*(uint8_t *)rbx) << 2;
                v67 = v66 + (uint64_t)g_148fcf880;
                *(uint32_u *)v67 = *(uint32_u *)v67 | 8;
                v68 = v66 + (uint64_t)g_148fcf898;
                *(uint8_t *)v68 = *(uint8_t *)v68 | 8;
                v51 = v66 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v2 = (uint32_t)v2;
            sub_1455db994();
            v69 = (void *)*(uint64_t __seg_gs *)0x58;
            v70 = *(uint8_t *)(*(uint64_u *)v69 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            rbx = (void *)v2;
        } else {
            v70 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v35 = *(uint8_t *)v4;
        *(float_u *)(g_148fcaf84 + (v70 + v35) * 2044) = v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v2 = (uint32_t)v2;
        sub_1455db994();
        v35 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v4;
        rbx = (void *)v2;
    }
    v71 = (float)(int32_t)v2;
    if (((uint8_t)v35 & 1) == 0) {
        v73 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v72 = v71 + -1.0f;
        v74 = 200;
        do {
            v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v76 = v75->f0x8_8;
            if (__builtin_expect(!!(v76 == 0), 0)) {
                sub_1455db994();
                v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v78 = v77->f0x8_8;
            } else {
                v78 = v76;
            }
            v79 = (struct s_1450d2200_36 *)v73->f0x12a8_64;
            if (v79 != NULL) {
                if (v78 == 0) {
                    sub_1455db994();
                    v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v79 = (struct s_1450d2200_36 *)v73->f0x12a8_64;
                    v78 = v80->f0x8_8;
                }
                v79->f0x20_64 = v79->f0x20_64 | 0x10000000000;
            }
            if (v78 == 0) {
                sub_1455db994();
                v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v78 = v81->f0x8_8;
            }
            v82 = (struct s_1450d2200_37 *)v73->f0x1108_64;
            if (v82 != NULL) {
                if (v78 == 0) {
                    sub_1455db994();
                    v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v82 = (struct s_1450d2200_37 *)v73->f0x1108_64;
                    v78 = v83->f0x8_8;
                }
                v82->f0x20_64 = v82->f0x20_64 | 0x10000000000;
            }
            if (v78 == 0) {
                sub_1455db994();
            }
            v84 = *(uint8_t *)v4;
            if (__builtin_expect(!!(v84 == 1), 1)) {
                v85 = (void *)*(uint64_t __seg_gs *)0x58;
                v86 = *(uint64_u *)v85 + 4756;
                local_90 = v86;
                if (*(uint8_t *)(*(uint64_u *)(v85 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v88 = v87->f0x8_8;
                    v89 = *(uint8_t *)v86;
                    if (v88 != 0) {
                        v90 = v88;
                    } else {
                        sub_1455db994();
                        v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v90 = v91->f0x8_8;
                    }
                    v92 = v89 + (uint32_t)*(uint8_t *)v4;
                    v93 = (v92 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v93 = *(uint32_u *)v93 | 8;
                    if (v90 == 0) {
                        sub_1455db994();
                        v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v95 = v94->f0x8_8;
                        v96 = *(uint8_t *)v86;
                        if (v95 != 0) {
                            v97 = v95;
                        } else {
                            sub_1455db994();
                            v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v97 = v98->f0x8_8;
                        }
                    } else {
                        v96 = *(uint8_t *)v86;
                        v97 = 1;
                    }
                    v99 = ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v99 = *(uint32_u *)v99 | 8;
                    if (v97 == 0) {
                        sub_1455db994();
                        v100 = *(uint8_t *)v86;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v100 = *(uint8_t *)v86;
                    }
                    v101 = ((uint64_t)(v100 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v102 = (uint64_t)(v84 + (uint32_t)*(uint8_t *)v86) << 2;
                    v103 = v102 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v103 = *(uint32_u *)v103 | 8;
                    v104 = v102 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v104 = *(uint8_t *)v104 | 8;
                    v101 = v102 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v101 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v101 = *(uint8_t *)v101 | 8;
            *(float_u *)(g_148fcaec0 + v74) = v72;
            v74 = v74 + 2044;
        } while (v74 != 0x30b0);
    } else {
        v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v106 = v105->f0x8_8;
        if (__builtin_expect(!!(v106 == 0), 0)) {
            sub_1455db994();
            v107 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v108 = v107->f0x8_8;
        } else {
            v108 = v106;
        }
        v109 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v110 = *(ptr_u *)v109;
        if (v110 != NULL) {
            if (v108 == 0) {
                sub_1455db994();
                v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v110 = *(ptr_u *)v109;
                v108 = v111->f0x8_8;
                rbx = v109;
            }
            v110->f0x20_64 = v110->f0x20_64 | 0x10000000000;
        }
        if (v108 == 0) {
            sub_1455db994();
            v112 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v108 = v112->f0x8_8;
        }
        v113 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v114 = *(ptr_u *)v113;
        if (v114 != NULL) {
            if (v108 == 0) {
                sub_1455db994();
                v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v114 = *(ptr_u *)v113;
                v108 = v115->f0x8_8;
                rbx = v113;
            }
            v114->f0x20_64 = v114->f0x20_64 | 0x10000000000;
        }
        if (v108 == 0) {
            sub_1455db994();
        }
        v116 = *(uint8_t *)v4;
        if (v116 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v117 = (uint64_t)&g_148fcf8c4;
        } else {
            v118 = (void *)*(uint64_t __seg_gs *)0x58;
            v119 = *(uint64_u *)v118 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v118 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v120 = *(uint8_t *)v119;
                v121 = v120;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v122 = *(uint8_t *)v4;
                    v123 = ((uint64_t)(v120 + (uint32_t)v122) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v123 = *(uint32_u *)v123 | 8;
                    v124 = v122;
                } else {
                    sub_1455db994();
                    v125 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v126 = *(uint8_t *)v4;
                    v127 = ((uint64_t)(v120 + (uint32_t)v126) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v127 = *(uint32_u *)v127 | 8;
                    if (v125->f0x8_8 == 0) {
                        sub_1455db994();
                        v128 = *(uint8_t *)v119;
                        v121 = v128;
                        v129 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v129->f0x8_8 == 0), 1)) {
                            sub_1455db994();
                            v130 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v131 = v128 + (uint32_t)*(uint8_t *)v4;
                            v132 = (v131 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v132 = *(uint32_u *)v132 | 8;
                            if (__builtin_expect(!!(v130->f0x8_8 != 0), 1)) {
                                v121 = *(uint8_t *)v119;
                                goto L_b47;
                            }
                            sub_1455db994();
                            v121 = *(uint8_t *)v119;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b47;
                            sub_1455db994();
                            goto L_b47;
                        }
                        v124 = *(uint8_t *)v4;
                    } else {
                        v121 = *(uint8_t *)v119;
                        v124 = v126;
                    }
                }
                v133 = ((uint64_t)(v124 + (uint32_t)v121) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v133 = *(uint8_t *)v133 | 8;
            L_b47:
                v117 = ((uint64_t)(v121 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
                rbx = (void *)(uint64_t)v121;
            } else {
                v134 = (uint64_t)(v116 + (uint32_t)*(uint8_t *)v119) << 2;
                v135 = v134 + (uint64_t)g_148fcf880;
                *(uint32_u *)v135 = *(uint32_u *)v135 | 8;
                v136 = v134 + (uint64_t)g_148fcf898;
                *(uint8_t *)v136 = *(uint8_t *)v136 | 8;
                v117 = v134 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v117 = *(uint8_t *)v117 | 8;
        v137 = v71 + -1.0f;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v138 = (void *)*(uint64_t __seg_gs *)0x58;
            v139 = *(uint8_t *)(*(uint64_u *)v138 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v138 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v139 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(float_u *)(g_148fcaf88 + (*(uint8_t *)v4 + (uint64_t)v139) * 2044) = v137;
    }
    return;
}

int32_t sub_1450d30c0(void)
{
    return *(uint32_u *)&g_148551628;
}

int32_t sub_1450d30d0(void)
{
    return *(uint32_u *)&g_14855162c;
}

void sub_1450d30e0(struct s_1450d30e0_0 *a1)
{
    uint64_t v1, v3, v16, v22, v23, v29, v31, v32, v33, v34, v40, v44, v47, v51, v55, v59, v63, v67, v68,
        v69, v70, v71, v72;
    struct s_1450d30e0_34 *v2;
    v256_t v4, v45;
    struct s_1450d30e0_42 *v5;
    uint8_t v6, v8, v14, v18, v19, v20, v25, v26, v27, v30, v36, v37, v41, v42, v54, v56, v57, v58, v60,
        v62, v64;
    struct s_1450d30e0_50 *v7;
    struct s_1450d30e0_36 *v9, *v48;
    struct s_1450d30e0_51 *v10;
    struct s_1450d30e0_52 *v11;
    struct s_1450d30e0_37 *v12, *v52;
    struct s_1450d30e0_53 *v13;
    void *v15, *v38;
    struct s_1450d30e0_57 *v17;
    struct s_1450d30e0_58 *v21;
    struct s_1450d30e0_59 *v24;
    struct s_1450d30e0_60 *v28;
    struct s_1450d30e0_35 *v35;
    struct s_1450d30e0_44 *v39;
    struct s_1450d30e0_45 *v43;
    struct s_1450d30e0_46 *v46;
    struct s_1450d30e0_49 *v49;
    struct s_1450d30e0_47 *v50;
    struct s_1450d30e0_48 *v53;
    struct s_1450d30e0_41 *v61;
    struct s_1450d30e0_55 *v65;
    struct s_1450d30e0_56 *v66;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        do {
            *(uint32_u *)(g_148fca810 + v3) = a1->f0x40_32;
            v4 = *(v256_u *)a1;
            *(v256_u *)(g_148fca7f0 + v3) = *(v256_u *)((void *)a1 + 32);
            *(v256_u *)(g_148fca7d0 + v3) = v4;
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 == 0) {
                *(v256_u *)local_68 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v7->f0x8_8;
            } else {
                v8 = v6;
            }
            v9 = (struct s_1450d30e0_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v8 == 0) {
                    *(v256_u *)local_68 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_1450d30e0_36 *)v2->f0x12a8_64;
                    v8 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                *(v256_u *)local_68 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v11->f0x8_8;
            }
            v12 = (struct s_1450d30e0_37 *)v2->f0x1108_64;
            if (v12 != NULL) {
                *(v256_u *)local_68 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
                if (v8 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_1450d30e0_37 *)v2->f0x1108_64;
                    v8 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                *(v256_u *)local_68 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
                sub_1455db994();
            }
            v14 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v14 == 1), 0)) {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_68 = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
                local_48 = (uint64_t)a1;
                v16 = *(uint64_u *)v15 + 4756;
                local_70 = v16;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    v19 = *(uint8_t *)v16;
                    if (v18 != 0) {
                        v20 = v18;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                    v22 = v19 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 4;
                    if (v20 == 0) {
                        sub_1455db994();
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v24->f0x8_8;
                        v26 = *(uint8_t *)v16;
                        if (__builtin_expect(!!(v25 != 0), 0)) {
                            v27 = v25;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v26 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v26 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 4;
                    if (v27 == 0) {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v30 = *(uint8_t *)v16;
                    }
                    v31 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v32 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v16) << 2;
                    v33 = v32 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 4;
                    v34 = v32 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 4;
                    v31 = v32 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v31 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
            v3 = v3 + 340;
        } while (v3 != 2040);
    } else {
        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v36 = v35->f0x8_8;
        v37 = v36;
        if (__builtin_expect(!!(v36 == 0), 0)) {
            sub_1455db994();
            v38 = (void *)*(uint64_t __seg_gs *)0x58;
            v39 = *(ptr_u *)(v38 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v39->f0x8_8;
            v40 = *(uint64_u *)v38 + 4756;
            v42 = *(uint8_t *)v40;
            if (v41 != 0) {
                v37 = v41;
            } else {
                sub_1455db994();
                v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = v43->f0x8_8;
            }
        } else {
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v42 = *(uint8_t *)v40;
        }
        v44 = (*(uint8_t *)v1 + (uint64_t)v42) * 340;
        *(uint32_u *)(g_148fca810 + v44) = a1->f0x40_32;
        v45 = *(v256_u *)a1;
        *(v256_u *)(g_148fca7f0 + v44) = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)(g_148fca7d0 + v44) = v45;
        if (__builtin_expect(!!(v37 == 0), 0)) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v37 = v46->f0x8_8;
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v48 = *(ptr_u *)v47;
        if (v48 != NULL) {
            if (__builtin_expect(!!(v37 == 0), 0)) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = *(ptr_u *)v47;
                v37 = v49->f0x8_8;
            }
            v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v37 == 0), 0)) {
            sub_1455db994();
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v37 = v50->f0x8_8;
        }
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v52 = *(ptr_u *)v51;
        if (v52 != NULL) {
            if (__builtin_expect(!!(v37 == 0), 0)) {
                sub_1455db994();
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v52 = *(ptr_u *)v51;
                v37 = v53->f0x8_8;
            }
            v52->f0x20_64 = v52->f0x20_64 | 0x10000000000;
        }
        if (v37 == 0) {
            sub_1455db994();
        }
        v54 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v54 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
            v55 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v56 = *(uint8_t *)v40;
            v57 = v56;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v58 = *(uint8_t *)v1;
                v59 = ((uint64_t)(v56 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 4;
                v60 = v58;
            } else {
                sub_1455db994();
                v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v62 = *(uint8_t *)v1;
                v63 = ((uint64_t)(v56 + (uint32_t)v62) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v63 = *(uint32_u *)v63 | 4;
                if (v61->f0x8_8 == 0) {
                    sub_1455db994();
                    v64 = *(uint8_t *)v40;
                    v57 = v64;
                    v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v65->f0x8_8 == 0) {
                        sub_1455db994();
                        v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v67 = v64 + (uint32_t)*(uint8_t *)v1;
                        v68 = (v67 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v68 = *(uint32_u *)v68 | 4;
                        if (v66->f0x8_8 != 0) {
                            v57 = *(uint8_t *)v40;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v57 = *(uint8_t *)v40;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v60 = *(uint8_t *)v1;
                } else {
                    v57 = *(uint8_t *)v40;
                    v60 = v62;
                }
            }
            v69 = ((uint64_t)(v60 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v69 = *(uint8_t *)v69 | 4;
        L_b24:
            v55 = ((uint64_t)(v57 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v70 = (uint64_t)(v54 + (uint32_t)*(uint8_t *)v40) << 2;
            v71 = v70 + (uint64_t)g_148fcf880;
            *(uint32_u *)v71 = *(uint32_u *)v71 | 4;
            v72 = v70 + (uint64_t)g_148fcf898;
            *(uint8_t *)v72 = *(uint8_t *)v72 | 4;
            v55 = v70 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v55 = *(uint8_t *)v55 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994(); return;
        }
    }
    return;
}

void sub_1450d3910(uint8_t a1, uint8_t a2, uint8_t a3)
{
    struct s_1450d3910_34 *v1;
    uint16_t v2, v6, v10, v14, v18, v30, v37, v40;
    struct s_1450d3910_35 *v3, *v7, *v11, *v15, *v21, *v32, *v35, *v41;
    uint64_t v4, v5, v8, v9, v12, v13, v16, v17, v20, v22, v23, v31, v33, v34, v36, v38, v39, v42, v43;
    struct s_1450d3910_40 *v19;
    struct s_1450d3910_41 *v24;
    void *v25, *v26, *v27, *v28;
    struct s_1450d3910_43 *v29;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint16_u *)&g_1476504d2;
    if (v2 != 0) {
        v3 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
        v4 = *(uint64_u *)&g_147650448;
        v5 = (uint64_t)v3 + ((uint64_t)((uint32_t)v2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v2 & 3));
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_1476504d4;
    if (v6 != 0) {
        v7 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
        v8 = *(uint64_u *)&g_147650438;
        v9 = (uint64_t)v7 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_1476504d8;
    if (v10 != 0) {
        v11 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
        v12 = *(uint64_u *)&g_147650458;
        v13 = (uint64_t)v11 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_1476504dc;
    if (v14 != 0) {
        v15 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
        v16 = *(uint64_u *)&g_147650420;
        v17 = (uint64_t)v15 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_1476504da;
    v19 = *(ptr_u *)(a3 != 0 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_147650418 + 8);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = v19->f0x28_64;
    }
    if (v18 != 0) {
        v21 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
        v22 = (uint32_t)v18 >> 2;
        v23 = (uint64_t)v21 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v21, v18, 0);
            *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
        }
    }
    v24 = (struct s_1450d3910_41 *)sub_1450d3d80();
    v25 = *(ptr_u *)&g_147650460;
    if ((a2 & a3) == 1) {
        v26 = *(ptr_u *)&g_147650470;
        if (v26 == NULL) {
            v27 = (void *)&g_14a958670;
        } else {
            v27 = v26 + 8;
        }
    } else {
        v27 = (void *)(v25 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v25 + 8);
    }
    sub_1450d3e50(*(uint64_u *)v27, v24->f0x8_64);
    sub_1450d3da0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(a1 != 0 && *(uint8_t *)&g_1476503d0 == 1), 0)) {
        v28 = (void *)(*(uint64_u *)&g_1476503d8 + 8);
    } else {
        v28 = (void *)&g_14876a850;
    }
    v29 = *(ptr_u *)v28;
    v30 = *(uint16_u *)&g_1476504b8;
    if (v29 == NULL) {
        v31 = 0;
    } else {
        v31 = v29->f0x28_64;
    }
    if (v30 != 0) {
        v32 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
        v33 = (uint32_t)v30 >> 2;
        v34 = (uint64_t)v32 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v31) {
            *(uint64_u *)v34 = v31;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v32, v30, 0);
            *(uint16_u *)((void *)v32 + (v33 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v35 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
    v36 = sub_1450d3d90();
    v37 = *(uint16_u *)&g_1476504ba;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = (uint64_t)v35 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v36) {
            *(uint64_u *)v39 = v36;
            v35->f0x20_64 = v35->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v35, v37, 0);
            *(uint16_u *)((void *)v35 + (v38 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(uint16_u *)&g_1476504d6;
    if (v40 != 0) {
        v41 = (struct s_1450d3910_35 *)v1->f0x12a8_64;
        v42 = *(uint64_u *)&g_147650400;
        v43 = (uint64_t)v41 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v41->f0x20_64 = v41->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
        }
    }
    return;
}

void *sub_1450d3d80(void)
{
    return *(ptr_u *)&g_149188b78;
}

uint64_t sub_1450d3d90(void)
{
    return *(uint64_u *)&g_14849b7a0;
}

void sub_1450d3da0(void)
{
    struct s_1450d3da0_33 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_1450d3da0_34 *v4;
    uint8_t local_20[28];

    v1 = *(ptr_u *)(*(uint64_u *)&g_1476503d8 + 8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
    }
    *(uint64_u *)local_20 = v2;
    v3 = *(uint32_u *)&g_1468b6cf0;
    v4 = *(ptr_u *)&g_147650460;
    v5 = *(uint32_u *)&g_1468b6cec;
    *(uint64_u *)&local_20[8] = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint32_u *)&local_20[16] = v5;
    v6 = *(uint32_u *)&g_1468b6cf4;
    *(uint32_u *)&local_20[20] = v3;
    *(uint32_u *)&local_20[24] = v6;
    sub_1450d4dc0(local_20);
    return;
}

void sub_1450d3e50(struct s_1450d3e50_0 *a1, struct s_1450d3e50_1 *a2)
{
    uint16_t v1, v7;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v12;
    struct s_1450d3e50_35 *v5, *v11;

    v1 = *(uint16_u *)&g_148fcf99c;
    if (v1 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = *(uint16_u *)&g_148fcf99c;
        } else {
            v2 = v1;
        }
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = a2->f0x28_64;
        }
        if ((uint16_t)v2 != 0) {
            v4 = (uint32_t)(uint16_t)v2 >> 2;
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v6 = (uint64_t)v5 + (v4 << 3) + 64;
            if (*(uint64_u *)v6 != v3) {
                *(uint64_u *)v6 = v3;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
                sub_144d9dcb0(v5, v2, 0);
                *(uint16_u *)((void *)v5 + (v4 << 1) + 0x6200) = 0;
            }
        }
    }
    v7 = *(uint16_u *)&g_148fcf99a;
    if (v7 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = *(uint16_u *)&g_148fcf99a;
    } else {
        v8 = v7;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v9 = 0;
    } else {
        v9 = a1->f0x28_64;
    }
    if ((uint16_t)v8 != 0) {
        v10 = (uint32_t)(uint16_t)v8 >> 2;
        v11 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v12 = (uint64_t)v11 + (v10 << 3) + 64;
        if (*(uint64_u *)v12 != v9) {
            *(uint64_u *)v12 = v9;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v11, v8, 0);
            *(uint16_u *)((void *)v11 + (v10 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_1450d3fb0(void)
{
    return *(ptr_u *)&g_1484dcc20;
}

void sub_1450d3fc0(void *a1)
{
    uint64_t v1, v3, v19, v25, v27, v28, v29, v30, v35, v38, v40, v43, v47, v51, v55, v56, v57, v58, v59,
        v60;
    struct s_1450d3fc0_34 *v2;
    struct s_1450d3fc0_41 *v4;
    uint8_t v5, v7, v13, v16, v17, v21, v22, v26, v32, v33, v36, v37, v42, v44, v45, v46, v48, v50, v52;
    struct s_1450d3fc0_50 *v6;
    struct s_1450d3fc0_36 *v8, *v39;
    struct s_1450d3fc0_51 *v9;
    struct s_1450d3fc0_52 *v10;
    struct s_1450d3fc0_37 *v11, *v41;
    struct s_1450d3fc0_53 *v12;
    void *v14, *v24, *v31, *v34;
    struct s_1450d3fc0_55 *v15;
    struct s_1450d3fc0_56 *v18;
    struct s_1450d3fc0_57 *v20;
    struct s_1450d3fc0_58 *v23;
    struct s_1450d3fc0_40 *v49;
    struct s_1450d3fc0_48 *v53;
    struct s_1450d3fc0_49 *v54;
    uint8_t local_78[8];
    uint8_t local_70[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 352;
        for (;;) {
            memcpy((void *)&g_148fcaec0 + v3, a1, 200);
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_1450d3fc0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1450d3fc0_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_1450d3fc0_37 *)v2->f0x1108_64;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1450d3fc0_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v13 == 1), 0)) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_78 = *(uint64_u *)v14 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v15->f0x8_8;
                    *(uint64_u *)local_70 = *(uint8_t *)*(uint64_u *)local_78;
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = v16;
                    } else {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                    v19 = ((uint64_t)((uint32_t)*(uint64_u *)local_70 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | 8;
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                        *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_78;
                        if (__builtin_expect(!!(v21 != 0), 0)) {
                            v22 = v21;
                        } else {
                            sub_1455db994();
                            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v22 = v23->f0x8_8;
                        }
                    } else {
                        v24 = *(ptr_u *)local_78;
                        *(uint8_t *)local_70 = *(uint8_t *)v24;
                        v22 = 1;
                    }
                    v25 = ((uint64_t)(*(uint8_t *)local_70 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 8;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        sub_1455db994();
                        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_78 = *(uint8_t *)*(uint64_u *)local_78;
                        if (v26 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_78 = *(uint8_t *)*(uint64_u *)local_78;
                    }
                    v27 = ((uint64_t)(*(uint8_t *)local_78 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v28 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)*(uint64_u *)local_78) << 2;
                    v29 = v28 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    v30 = v28 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
                    v27 = v28 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v27 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v27 = *(uint8_t *)v27 | 8;
            v31 = (void *)(v3 + 2044);
            if (v3 == 0x294c) {
                return;
            }
            v3 = (uint64_t)v31;
        }
    }
    v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v33 = v32;
    if (v32 == 0) {
        sub_1455db994();
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = *(uint64_u *)v34 + 4756;
        v36 = *(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v37 = *(uint8_t *)v35;
        if (v36 != 0) {
            v33 = v36;
        } else {
            sub_1455db994();
            v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
    } else {
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v37 = *(uint8_t *)v35;
    }
    memcpy((void *)&g_148fcb020 + (*(uint8_t *)v1 + (uint64_t)v37) * 2044, a1, 200);
    if (v33 == 0) {
        sub_1455db994();
        v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v39 = *(ptr_u *)v38;
    if (v39 != NULL) {
        if (__builtin_expect(!!(v33 == 0), 0)) {
            sub_1455db994();
            v39 = *(ptr_u *)v38;
            v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
    }
    if (v33 == 0) {
        sub_1455db994();
        v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        if (__builtin_expect(!!(v33 == 0), 0)) {
            sub_1455db994();
            v41 = *(ptr_u *)v40;
            v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
    }
    if (v33 == 0) {
        sub_1455db994();
    }
    v42 = *(uint8_t *)v1;
    if (v42 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v43 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = *(uint8_t *)v35;
            v45 = v44;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v46 = *(uint8_t *)v1;
                v47 = ((uint64_t)(v44 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v47 = *(uint32_u *)v47 | 8;
                v48 = v46;
            } else {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v50 = *(uint8_t *)v1;
                v51 = ((uint64_t)(v44 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v51 = *(uint32_u *)v51 | 8;
                if (v49->f0x8_8 == 0) {
                    sub_1455db994();
                    v52 = *(uint8_t *)v35;
                    v45 = v52;
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (__builtin_expect(!!(v53->f0x8_8 == 0), 1)) {
                        sub_1455db994();
                        v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v55 = v52 + (uint32_t)*(uint8_t *)v1;
                        v56 = (v55 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v56 = *(uint32_u *)v56 | 8;
                        if (v54->f0x8_8 != 0) {
                            v45 = *(uint8_t *)v35;
                            v43 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
                            return;
                        }
                        sub_1455db994();
                        v45 = *(uint8_t *)v35;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v43 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
                            return;
                        }
                        sub_1455db994();
                        v43 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
                        return;
                    }
                    v48 = *(uint8_t *)v1;
                } else {
                    v45 = *(uint8_t *)v35;
                    v48 = v50;
                }
            }
            v57 = ((uint64_t)(v48 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v57 = *(uint8_t *)v57 | 8;
            v43 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
            return;
        }
        v58 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)v35) << 2;
        v59 = v58 + (uint64_t)g_148fcf880;
        *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
        v60 = v58 + (uint64_t)g_148fcf898;
        *(uint8_t *)v60 = *(uint8_t *)v60 | 8;
        v43 = v58 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
    return;
}

void sub_1450d4700(uint32_t a1)
{
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v34, v39, v43, v47, v48, v53, v57, v61, v62,
        v63, v64, v65;
    struct s_1450d4700_34 *v2;
    struct s_1450d4700_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v36, v38, v46, v50, v51, v52, v54, v56, v58,
        v67;
    struct s_1450d4700_43 *v7;
    struct s_1450d4700_36 *v8, *v40;
    struct s_1450d4700_44 *v9;
    struct s_1450d4700_45 *v10;
    struct s_1450d4700_37 *v11, *v44;
    struct s_1450d4700_46 *v12;
    void *v15, *v49, *v66;
    struct s_1450d4700_49 *v18;
    struct s_1450d4700_50 *v20;
    struct s_1450d4700_51 *v25;
    struct s_1450d4700_52 *v28;
    struct s_1450d4700_35 *v35;
    struct s_1450d4700_53 *v37;
    struct s_1450d4700_57 *v41;
    struct s_1450d4700_54 *v42;
    struct s_1450d4700_55 *v45;
    struct s_1450d4700_41 *v55;
    struct s_1450d4700_58 *v59;
    struct s_1450d4700_59 *v60;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 2040;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_1450d4700_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1450d4700_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_1450d4700_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1450d4700_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v14 = (uint64_t)&g_148fcf8c4;
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (__builtin_expect(!!(v19 == 0), 0)) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 8;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (__builtin_expect(!!(v26 != 0), 1)) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    if (__builtin_expect(!!(v27 != 0), 1)) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 8;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 8;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            *(uint32_u *)(g_148fcaec0 + v3) = a1;
            v34 = v3 + 2044;
            if (v3 == 0x2fe4) {
                return;
            }
            v3 = v34;
        }
    }
    v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v36 = v35->f0x8_8;
    if (__builtin_expect(!!(v36 == 0), 0)) {
        sub_1455db994();
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v37->f0x8_8;
    } else {
        v38 = v36;
    }
    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v40 = *(ptr_u *)v39;
    if (v40 != NULL) {
        if (__builtin_expect(!!(v38 == 0), 0)) {
            sub_1455db994();
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = *(ptr_u *)v39;
            v38 = v41->f0x8_8;
        }
        v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
        v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v42->f0x8_8;
    }
    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v44 = *(ptr_u *)v43;
    if (v44 != NULL) {
        if (__builtin_expect(!!(v38 == 0), 0)) {
            sub_1455db994();
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v44 = *(ptr_u *)v43;
            v38 = v45->f0x8_8;
        }
        v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
    }
    v46 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v46 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v47 = (uint64_t)&g_148fcf8c4;
        v48 = 0x10000000000;
    } else {
        v49 = (void *)*(uint64_t __seg_gs *)0x58;
        v48 = *(uint64_u *)v49 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v50 = *(uint8_t *)v48;
            v51 = v50;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v52 = *(uint8_t *)v1;
                v53 = ((uint64_t)(v50 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 8;
                v54 = v52;
            } else {
                sub_1455db994();
                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v56 = *(uint8_t *)v1;
                v57 = ((uint64_t)(v50 + (uint32_t)v56) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 8;
                if (v55->f0x8_8 == 0) {
                    sub_1455db994();
                    v58 = *(uint8_t *)v48;
                    v51 = v58;
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v59->f0x8_8 == 0) {
                        sub_1455db994();
                        v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v61 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | 8;
                        if (v60->f0x8_8 != 0) {
                            v51 = *(uint8_t *)v48;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v51 = *(uint8_t *)v48;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    v54 = *(uint8_t *)v1;
                } else {
                    v51 = *(uint8_t *)v48;
                    v54 = v56;
                }
            }
            v62 = ((uint64_t)(v54 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v62 = *(uint8_t *)v62 | 8;
        L_b23:
            v47 = ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v63 = (uint64_t)(v46 + (uint32_t)*(uint8_t *)v48) << 2;
            v64 = v63 + (uint64_t)g_148fcf880;
            *(uint32_u *)v64 = *(uint32_u *)v64 | 8;
            v65 = v63 + (uint64_t)g_148fcf898;
            *(uint8_t *)v65 = *(uint8_t *)v65 | 8;
            v47 = v63 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v47 = *(uint8_t *)v47 | 8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v66 = (void *)*(uint64_t __seg_gs *)0x58;
        v67 = *(uint8_t *)(*(uint64_u *)v66 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v66 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v67 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    *(uint32_u *)(g_148fcb6b8 + (*(uint8_t *)v1 + (uint64_t)v67) * 2044) = a1;
    return;
}

void sub_1450d4dc0(void *a1)
{
    uint64_t v1, v3, v15, v17, v23, v24, v30, v32, v33, v34, v35, v41, v46, v48, v52, v56, v60, v64, v68,
        v69, v70, v71, v72, v73;
    struct s_1450d4dc0_34 *v2;
    uint128_t v4, v45;
    struct s_1450d4dc0_41 *v5;
    uint8_t v6, v7, v14, v18, v20, v22, v25, v27, v28, v31, v37, v38, v42, v43, v55, v57, v58, v59, v61,
        v63, v65;
    struct s_1450d4dc0_42 *v8;
    struct s_1450d4dc0_36 *v9, *v49;
    struct s_1450d4dc0_43 *v10;
    struct s_1450d4dc0_44 *v11;
    struct s_1450d4dc0_37 *v12, *v53;
    struct s_1450d4dc0_45 *v13;
    void *v16, *v39;
    struct s_1450d4dc0_48 *v19;
    struct s_1450d4dc0_49 *v21;
    struct s_1450d4dc0_50 *v26;
    struct s_1450d4dc0_51 *v29;
    struct s_1450d4dc0_35 *v36;
    struct s_1450d4dc0_52 *v40;
    struct s_1450d4dc0_53 *v44;
    struct s_1450d4dc0_54 *v47;
    struct s_1450d4dc0_57 *v50;
    struct s_1450d4dc0_55 *v51;
    struct s_1450d4dc0_56 *v54;
    struct s_1450d4dc0_40 *v62;
    struct s_1450d4dc0_58 *v66;
    struct s_1450d4dc0_59 *v67;
    uint64_t local_70;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 972;
        for (;;) {
            v4 = *(uint128_u *)a1;
            *(uint128_u *)(g_148fcaecc + v3) = *(uint128_u *)(a1 + 12);
            *(uint128_u *)(g_148fcaec0 + v3) = v4;
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v8->f0x8_8;
            }
            v9 = (struct s_1450d4dc0_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_1450d4dc0_36 *)v2->f0x12a8_64;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = (struct s_1450d4dc0_37 *)v2->f0x1108_64;
            if (v12 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_1450d4dc0_37 *)v2->f0x1108_64;
                    v7 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            v14 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v14 != 1), 1)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v15 = (uint64_t)&g_148fcf8c4;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    local_70 = (uint64_t)a1;
                    sub_1455db994();
                    v18 = *(uint8_t *)v17;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = v19->f0x8_8;
                    if (v20 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v21->f0x8_8;
                    } else {
                        v22 = v20;
                    }
                    v23 = v18 + (uint32_t)*(uint8_t *)v1;
                    v24 = (v23 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 8;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        sub_1455db994();
                        v25 = *(uint8_t *)v17;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        if (__builtin_expect(!!(v27 != 0), 0)) {
                            v28 = v27;
                        } else {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v28 = v29->f0x8_8;
                        }
                    } else {
                        v25 = *(uint8_t *)v17;
                        v28 = 1;
                    }
                    v30 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 8;
                    if (v28 != 0) {
                        v31 = *(uint8_t *)v17;
                    } else {
                        sub_1455db994();
                        v31 = *(uint8_t *)v17;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v15 = ((uint64_t)(v31 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v32 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v17) << 2;
                    v33 = v32 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 8;
                    v34 = v32 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
                    v15 = v32 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
            v35 = v3 + 2044;
            if (__builtin_expect(!!(v3 == 0x2bb8), 0)) {
                return;
            }
            v3 = v35;
        }
    }
    v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v37 = v36->f0x8_8;
    v38 = v37;
    if (__builtin_expect(!!(v37 == 0), 0)) {
        sub_1455db994();
        v39 = (void *)*(uint64_t __seg_gs *)0x58;
        v40 = *(ptr_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v40->f0x8_8;
        v41 = *(uint64_u *)v39 + 4756;
        v43 = *(uint8_t *)v41;
        if (v42 != 0) {
            v38 = v42;
        } else {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = v44->f0x8_8;
        }
    } else {
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v43 = *(uint8_t *)v41;
    }
    v45 = *(uint128_u *)a1;
    v46 = (*(uint8_t *)v1 + (uint64_t)v43) * 2044;
    *(uint128_u *)(g_148fcb298 + v46) = *(uint128_u *)(a1 + 12);
    *(uint128_u *)(g_148fcb28c + v46) = v45;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v47->f0x8_8;
    }
    v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v49 = *(ptr_u *)v48;
    if (__builtin_expect(!!(v49 != NULL), 0)) {
        if (v38 == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v49 = *(ptr_u *)v48;
            v38 = v50->f0x8_8;
        }
        v49->f0x20_64 = v49->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v51->f0x8_8;
    }
    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v53 = *(ptr_u *)v52;
    if (v53 != NULL) {
        if (__builtin_expect(!!(v38 == 0), 0)) {
            sub_1455db994();
            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v53 = *(ptr_u *)v52;
            v38 = v54->f0x8_8;
        }
        v53->f0x20_64 = v53->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
    }
    v55 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v55 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v56 = (uint64_t)&g_148fcf8c4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v57 = *(uint8_t *)v41;
            v58 = v57;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v59 = *(uint8_t *)v1;
                v60 = ((uint64_t)(v57 + (uint32_t)v59) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 8;
                v61 = v59;
            } else {
                sub_1455db994();
                v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v63 = *(uint8_t *)v1;
                v64 = ((uint64_t)(v57 + (uint32_t)v63) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v64 = *(uint32_u *)v64 | 8;
                if (v62->f0x8_8 == 0) {
                    sub_1455db994();
                    v65 = *(uint8_t *)v41;
                    v58 = v65;
                    v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v66->f0x8_8 == 0) {
                        sub_1455db994();
                        v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v68 = v65 + (uint32_t)*(uint8_t *)v1;
                        v69 = (v68 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v69 = *(uint32_u *)v69 | 8;
                        if (v67->f0x8_8 != 0) {
                            v58 = *(uint8_t *)v41;
                            v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                            return;
                        }
                        sub_1455db994();
                        v58 = *(uint8_t *)v41;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                            return;
                        }
                        sub_1455db994();
                        v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                        return;
                    }
                    v61 = *(uint8_t *)v1;
                } else {
                    v58 = *(uint8_t *)v41;
                    v61 = v63;
                }
            }
            v70 = ((uint64_t)(v61 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v70 = *(uint8_t *)v70 | 8;
            v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
            return;
        }
        v71 = (uint64_t)(v55 + (uint32_t)*(uint8_t *)v41) << 2;
        v72 = v71 + (uint64_t)g_148fcf880;
        *(uint32_u *)v72 = *(uint32_u *)v72 | 8;
        v73 = v71 + (uint64_t)g_148fcf898;
        v56 = v71 + (uint64_t)&g_148fcf8b0;
        *(uint8_t *)v73 = *(uint8_t *)v73 | 8;
    }
    *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
    return;
}

void sub_1450d54e0(void *a1)
{
    uint64_t rsi;
    void *rbp;
    struct s_1450d54e0_33 *v1;
    void *v2, *v11;
    uint64_t v3, v6, v9, v10, v12, v13, v14, v30, v31, v32, v37, v39, v40, v41, v42, v43, v54, v60, v66,
        v67, v68, v69, v70, v73, v79, v85, v91;
    uint8_t v4, v5, v8, v16, v18, v24, v25, v27, v28, v34, v35, v38, v45, v47, v53, v55, v57, v58, v61,
        v63, v64, v75, v76, v81, v82, v87, v88;
    struct s_1450d54e0_34 *v7;
    struct s_1450d54e0_44 *v15;
    struct s_1450d54e0_59 *v17;
    struct s_1450d54e0_37 *v19, *v48;
    struct s_1450d54e0_60 *v20;
    struct s_1450d54e0_61 *v21;
    struct s_1450d54e0_38 *v22, *v51;
    struct s_1450d54e0_62 *v23;
    struct s_1450d54e0_65 *v26;
    struct s_1450d54e0_66 *v29;
    struct s_1450d54e0_67 *v33;
    struct s_1450d54e0_68 *v36;
    struct s_1450d54e0_36 *v44;
    struct s_1450d54e0_45 *v46;
    struct s_1450d54e0_54 *v49;
    struct s_1450d54e0_46 *v50;
    struct s_1450d54e0_55 *v52;
    struct s_1450d54e0_42 *v56;
    struct s_1450d54e0_43 *v59;
    struct s_1450d54e0_56 *v62;
    struct s_1450d54e0_57 *v65;
    uint32_t v71, v78, v84, v90;
    struct s_1450d54e0_40 *v72;
    struct s_1450d54e0_47 *v74;
    struct s_1450d54e0_48 *v77;
    struct s_1450d54e0_49 *v80;
    struct s_1450d54e0_50 *v83;
    struct s_1450d54e0_51 *v86;
    struct s_1450d54e0_52 *v89;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_81;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_a0 = (uint64_t)a1;
    if (v1->f0x8_8 == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4756;
        v4 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(uint8_t *)v3;
        local_81 = v5;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v5 = *(uint8_t *)v3;
        local_81 = v5;
    }
    v6 = *(uint64_t __seg_gs *)0x58;
    v7 = *(ptr_u *)v6;
    *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    v8 = v7->f0x1110_8;
    local_90 = (uint64_t)&v7->f0x12a8_64;
    local_98 = (uint64_t)&v7->f0x1108_64;
    local_80 = v8;
    v9 = (v6 & 0xffffffffffffff00) | v8;
    v10 = 0;
    v11 = (void *)g_148fcaec0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v12);
            v9 = (v12 & 0xffffffffffffff00) | v7->f0x1110_8;
        }
        if (__builtin_expect(!!(((uint8_t)v9 & 1) == 0), 0)) {
            v13 = (v10 << 4) + (uint64_t)a1;
            v14 = 572;
            for (;;) {
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v16 = v15->f0x8_8;
                if (v16 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                } else {
                    v18 = v16;
                }
                v19 = (struct s_1450d54e0_37 *)v7->f0x12a8_64;
                if (v19 != NULL) {
                    if (__builtin_expect(!!(v18 == 0), 0)) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = (struct s_1450d54e0_37 *)v7->f0x12a8_64;
                        v18 = v20->f0x8_8;
                    }
                    v19->f0x20_64 = v19->f0x20_64 | 0x10000000000;
                }
                if (v18 == 0) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v21->f0x8_8;
                }
                v22 = (struct s_1450d54e0_38 *)v7->f0x1108_64;
                if (v22 != NULL) {
                    if (v18 == 0) {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = (struct s_1450d54e0_38 *)v7->f0x1108_64;
                        v18 = v23->f0x8_8;
                    }
                    v22->f0x20_64 = v22->f0x20_64 | 0x10000000000;
                }
                if (v18 == 0) {
                    sub_1455db994();
                }
                v24 = v7->f0x1110_8;
                if (__builtin_expect(!!(v24 == 1), 0)) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v25 = *(uint8_t *)v3;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        if (v27 != 0) {
                            v28 = v27;
                        } else {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v28 = v29->f0x8_8;
                        }
                        v30 = v25 + (uint32_t)v7->f0x1110_8;
                        v31 = (v30 << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v31 = *(uint32_u *)v31 | 8;
                        if (__builtin_expect(!!(v28 == 0), 0)) {
                            sub_1455db994();
                            v32 = (v30 & 0xffffffffffffff00) | *(uint8_t *)v3;
                            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = v33->f0x8_8;
                            if (__builtin_expect(!!(v34 != 0), 0)) {
                                v35 = v34;
                            } else {
                                sub_1455db994();
                                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v35 = v36->f0x8_8;
                            }
                        } else {
                            v32 = (v30 & 0xffffffffffffff00) | *(uint8_t *)v3;
                            v35 = 1;
                        }
                        v37 = ((uint64_t)((uint8_t)v32 + (uint32_t)v7->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v37 = *(uint32_u *)v37 | 8;
                        if (__builtin_expect(!!(v35 == 0), 0)) {
                            sub_1455db994();
                            rsi = (v32 & 0xffffffffffffff00) | *(uint8_t *)v3;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            rsi = (v32 & 0xffffffffffffff00) | *(uint8_t *)v3;
                        }
                        v38 = v7->f0x1110_8;
                        v39 = ((uint64_t)((uint8_t)rsi + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                        v9 = v38;
                    } else {
                        v40 = (uint64_t)(v24 + (uint32_t)*(uint8_t *)v3) << 2;
                        v41 = v40 + (uint64_t)g_148fcf880;
                        *(uint32_u *)v41 = *(uint32_u *)v41 | 8;
                        v42 = v40 + (uint64_t)g_148fcf898;
                        *(uint8_t *)v42 = *(uint8_t *)v42 | 8;
                        v39 = v40 + (uint64_t)&g_148fcf8b0;
                        v9 = v24;
                    }
                } else {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                    v39 = (uint64_t)&g_148fcf8c4;
                    v9 = v24;
                }
                *(uint8_t *)v39 = *(uint8_t *)v39 | 8;
                v43 = (uint64_t)v11 + v14;
                *(uint32_u *)(v43 - 12) = *(uint32_u *)v13;
                *(uint32_u *)(v43 - 8) = *(uint32_u *)(v13 + 4);
                *(uint32_u *)(v43 - 4) = *(uint32_u *)(v13 + 8);
                *(uint32_u *)v43 = *(uint32_u *)(v13 + 12);
                rbp = (void *)(v14 + 2044);
                if (__builtin_expect(!!(v14 != 0x2a28), 0)) {
                    v14 = (uint64_t)rbp;
                } else {
                    break;
                }
            }
        } else {
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = v44->f0x8_8;
            if (v45 == 0) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = v46->f0x8_8;
            } else {
                v47 = v45;
            }
            v48 = (struct s_1450d54e0_37 *)v7->f0x12a8_64;
            if (v48 != NULL) {
                if (v47 == 0) {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = (struct s_1450d54e0_37 *)v7->f0x12a8_64;
                    v47 = v49->f0x8_8;
                }
                v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
            }
            if (v47 == 0) {
                sub_1455db994();
                v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = v50->f0x8_8;
            }
            v51 = (struct s_1450d54e0_38 *)v7->f0x1108_64;
            if (v51 != NULL) {
                if (v47 == 0) {
                    sub_1455db994();
                    v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v51 = (struct s_1450d54e0_38 *)v7->f0x1108_64;
                    v47 = v52->f0x8_8;
                }
                v51->f0x20_64 = v51->f0x20_64 | 0x10000000000;
            }
            if (v47 == 0) {
                sub_1455db994();
            }
            v53 = v7->f0x1110_8;
            if (v53 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v54 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v55 = *(uint8_t *)v3;
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = v56->f0x8_8;
                if (v57 != 0) {
                    v58 = v57;
                } else {
                    sub_1455db994();
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = v59->f0x8_8;
                }
                v60 = ((uint64_t)(v55 + (uint32_t)v7->f0x1110_8) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 8;
                if (v58 == 0) {
                    sub_1455db994();
                    v61 = *(uint8_t *)v3;
                    v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v63 = v62->f0x8_8;
                    if (__builtin_expect(!!(v63 != 0), 0)) {
                        v64 = v63;
                    } else {
                        sub_1455db994();
                        v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v64 = v65->f0x8_8;
                    }
                } else {
                    v61 = *(uint8_t *)v3;
                    v64 = 1;
                }
                v66 = ((uint64_t)(v61 + (uint32_t)v7->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v66 = *(uint32_u *)v66 | 8;
                if (v64 == 0) {
                    sub_1455db994();
                    rsi = ((uint64_t)g_148fcf880 & 0xffffffffffffff00) | *(uint8_t *)v3;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rsi = ((uint64_t)g_148fcf880 & 0xffffffffffffff00) | *(uint8_t *)v3;
                }
                v54 = ((uint64_t)((uint8_t)rsi + (uint32_t)v7->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v67 = (uint64_t)(v53 + (uint32_t)*(uint8_t *)v3) << 2;
                v68 = v67 + (uint64_t)g_148fcf880;
                *(uint32_u *)v68 = *(uint32_u *)v68 | 8;
                v69 = v67 + (uint64_t)g_148fcf898;
                *(uint8_t *)v69 = *(uint8_t *)v69 | 8;
                v54 = v67 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v54 = *(uint8_t *)v54 | 8;
            v70 = v10 << 4;
            rbp = a1 + v70;
            v71 = *(uint32_u *)rbp;
            v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v72->f0x8_8 == 0) {
                sub_1455db994();
                v73 = (rsi & 0xffffffffffffff00) | *(uint8_t *)v3;
                v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v75 = v74->f0x8_8;
                if (__builtin_expect(!!(v75 != 0), 0)) {
                    v76 = v75;
                } else {
                    sub_1455db994();
                    v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v76 = v77->f0x8_8;
                }
            } else {
                v73 = (rsi & 0xffffffffffffff00) | *(uint8_t *)v3;
                v76 = 1;
            }
            *(uint32_u *)(g_148fcaec0 + (v7->f0x1110_8 + (uint64_t)(uint8_t)v73) * 2044 + v70 + 560) = v71;
            v78 = *(uint32_u *)(rbp + 4);
            if (v76 == 0) {
                sub_1455db994();
                v79 = (v73 & 0xffffffffffffff00) | *(uint8_t *)v3;
                v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v81 = v80->f0x8_8;
                if (__builtin_expect(!!(v81 != 0), 0)) {
                    v82 = v81;
                } else {
                    sub_1455db994();
                    v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v82 = v83->f0x8_8;
                }
            } else {
                v79 = (v73 & 0xffffffffffffff00) | *(uint8_t *)v3;
                v82 = 1;
            }
            *(uint32_u *)(g_148fcaec0 + (v7->f0x1110_8 + (uint64_t)(uint8_t)v79) * 2044 + v70 + 564) = v78;
            v84 = *(uint32_u *)(rbp + 8);
            if (v82 == 0) {
                sub_1455db994();
                v85 = (v79 & 0xffffffffffffff00) | *(uint8_t *)v3;
                v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v87 = v86->f0x8_8;
                if (v87 != 0) {
                    v88 = v87;
                } else {
                    sub_1455db994();
                    v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v88 = v89->f0x8_8;
                }
            } else {
                v85 = (v79 & 0xffffffffffffff00) | *(uint8_t *)v3;
                v88 = 1;
            }
            *(uint32_u *)(g_148fcaec0 + (v7->f0x1110_8 + (uint64_t)(uint8_t)v85) * 2044 + v70 + 568) = v84;
            v90 = *(uint32_u *)(rbp + 12);
            if (v88 == 0) {
                sub_1455db994();
                rsi = (v85 & 0xffffffffffffff00) | *(uint8_t *)v3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                rsi = (v85 & 0xffffffffffffff00) | *(uint8_t *)v3;
            }
            v9 = v7->f0x1110_8;
            *(uint32_u *)(g_148fcaec0 + ((uint8_t)rsi + v9) * 2044 + v70 + 572) = v90;
        }
        v10 = v10 + 1;
        v11 = v11 + 16;
    } while (v10 != 3);
    *(uint32_u *)(g_148fcb0fc + (v8 + (uint64_t)v5) * 2044) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v91);
        v9 = (v91 & 0xffffffffffffff00) | v7->f0x1110_8;
    }
    if (((uint8_t)v9 & 1) == 0) {
        *(uint32_u *)g_148fcb0fc = 0;
        *(uint32_u *)&g_148fcb8f8 = 0;
        *(uint32_u *)&g_148fcc0f4 = 0;
        *(uint32_u *)&g_148fcc8f0 = 0;
        *(uint32_u *)&g_148fcd0ec = 0;
        *(uint32_u *)&g_148fcd8e8 = 0;
    }
    return;
}

void sub_1450d6030(struct s_1450d6030_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v76, v79, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v111, v115, v116, v118, v119, v121, v122,
        v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v138, v139, v141, v143,
        v145, v146, v148, v156, v157, v158, v159, v160, v161;
    float v2, v53, v54, v106, v107, v108, v109, v110, v113, v114, v123, v142;
    uint32_t v9, v10, v11, v22, v24, v25, v27, v36, v62, v63, v64, v75, v77, v78, v80, v89, v131, v137,
        v140, v144, v147, v151, v152;
    bool v112;
    uint8_t v117, v149;
    uint64_t v120, v150, v155;
    struct s_1450d6030_32 *v153;
    struct s_1450d6030_33 *v154;

    v1 = sub_1450d6b80();
    v2 = as_f32((uint32_t)sub_1450d6b70());
    if (__builtin_expect(!!(!(v2 > 1.0f)), 0)) {
        if (__builtin_expect(!!(!(0.0f > v2)), 0)) {
            a1->f0x0_f32 = v2;
            a1->f0x4_32 = v1;
            a1->f0x8_32 = *(uint32_u *)&g_146b4e03c;
            a1->f0xc_32 = *(uint32_u *)&g_146b4e040;
            a1->f0x10_32 = *(uint32_u *)&g_146b4e044;
            a1->f0x14_32 = *(uint32_u *)&g_146b4e048;
            v3 = *(uint32_u *)&g_146b4e058;
            v4 = *(uint32_u *)&g_146b4e054;
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e050,   &v5);
            __unknown("unlifted vcvtps2ph",   v3,   &v6);
            __unknown("unlifted vcvtps2ph",   v4,   &v7);
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e05c,   &v8);
            a1->f0x18_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v7, v8, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            a1->f0x20_32 = *(uint32_u *)&g_146b4e060;
            a1->f0x40_32 = *(uint32_u *)&g_146b4e0b4;
            v9 = *(uint32_u *)&g_146b4e0b0;
            v10 = *(uint32_u *)&g_146b4e0bc;
            a1->f0x44_32 = v9;
            a1->f0x48_32 = *(uint32_u *)&g_146b4e0c0;
            a1->f0x4c_32 = v10;
            a1->f0x50_32 = *(uint32_u *)&g_146b4e0c4;
            v11 = *(uint32_u *)&g_14876f7e0;
            a1->f0x54_32 = v11;
            v12 = *(uint32_u *)&g_146b4e0cc;
            v13 = *(uint32_u *)&g_146b4e0c8;
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e0b8,   &v14);
            __unknown("unlifted vcvtps2ph",   v12,   &v15);
            __unknown("unlifted vcvtps2ph",   v13,   &v16);
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f7e4,   &v17);
            __unknown("unlifted vcvtps2ph",   0,   &v18);
            a1->f0x58_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v16, v17, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v14, v15, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            v19 = *(uint32_u *)&g_146b4e0d4;
            __unknown("unlifted vcvtps2ph",   1.0f,   &v20);
            __unknown("unlifted vcvtps2ph",   v19,   &v21);
            v22 = (uint32_t)v21 << 16;
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e0d0,   &v23);
            a1->f0x60_32 = (uint16_t)v23 | v22;
            v24 = *(uint32_u *)&g_146b4e0d8;
            v25 = *(uint32_u *)&g_14876f7e8;
            __unknown("unlifted vcvtps2ph",   0.3f,   &v26);
            a1->f0x64_32 = v24;
            a1->f0x68_32 = v25;
            a1->f0x6c_32 = *(uint32_u *)&g_146b4e0e0;
            v27 = *(uint32_u *)&g_146b4e0dc;
            a1->f0x70_32 = v27;
            __unknown("unlifted vcvtps2ph",   2.0f,   &v28);
            a1->f0x74_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v20, v28, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v26, v18, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            v29 = *(uint32_u *)&g_146b4e04c;
            v30 = *(uint32_u *)&g_146b4e128;
            __unknown("unlifted vcvtps2ph",   0.9f,   &v31);
            __unknown("unlifted vcvtps2ph",   v29,   &v32);
            __unknown("unlifted vcvtps2ph",   v30,   &v33);
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e12c,   &v34);
            a1->f0x98_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v31, v34, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v32, v33, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            __unknown("unlifted vcvtps2ph",   sub_1450d6b40(),   &v35);
            v36 = (uint32_t)v35 << 16;
            __unknown("unlifted vcvtps2ph",   sub_1450d6b50(),   &v37);
            v38 = *(uint128_t *)&g_14876f7c0;
            a1->f0xa4_32 = (uint16_t)v37 | v36;
            v39 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)&g_146b4e070, v38), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v40 = rcpps(v39);
            v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
            a1->f0x24_32 = v41;
            v42 = v_fmul32x4(v41, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
            a1->f0x28_32 = (uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3) ^ 0x80000000;
            a1->f0x2c_32 = v42;
            a1->f0x30_f32 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3));
            a1->f0x3c_32 = *(uint32_u *)&g_146b4e090;
            v43 = *(uint128_t *)&g_14876f7d0;
            a1->f0x34_64 = *(uint64_u *)&g_146b4e080;
            v44 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)&g_146b4e0a0, v43), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v45 = rcpps(v44);
            v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
            v47 = v_fmul32x4(v46, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
            v48 = v_shuffle32x4(v46, v46, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v46, 4, 1, 2, 3),   &v49);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v48, 4, 1, 2, 3),   &v50);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v47, 4, 1, 2, 3),   &v51);
            __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3))), 0, 32),   &v52);
            a1->f0xac_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v50, v52, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v49, v51, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            v53 = *(float_u *)&g_14ab46204;
            v54 = v53 + v53;
            v55 = ~(uint128_t)(uint32_t)-(int32_t)(v54 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32);
            goto L_b3;
        }
    }
    a1->f0x0_32 = (uint32_t)-(int32_t)!(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    a1->f0x4_32 = v1;
    a1->f0x8_32 = *(uint32_u *)&g_146b4e03c;
    a1->f0xc_32 = *(uint32_u *)&g_146b4e040;
    a1->f0x10_32 = *(uint32_u *)&g_146b4e044;
    a1->f0x14_32 = *(uint32_u *)&g_146b4e048;
    v56 = *(uint32_u *)&g_146b4e058;
    v57 = *(uint32_u *)&g_146b4e054;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e050,   &v58);
    __unknown("unlifted vcvtps2ph",   v56,   &v59);
    __unknown("unlifted vcvtps2ph",   v57,   &v60);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e05c,   &v61);
    a1->f0x18_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v60, v61, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v58, v59, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0x20_32 = *(uint32_u *)&g_146b4e060;
    a1->f0x40_32 = *(uint32_u *)&g_146b4e0b4;
    v62 = *(uint32_u *)&g_146b4e0b0;
    v63 = *(uint32_u *)&g_146b4e0bc;
    a1->f0x44_32 = v62;
    a1->f0x48_32 = *(uint32_u *)&g_146b4e0c0;
    a1->f0x4c_32 = v63;
    a1->f0x50_32 = *(uint32_u *)&g_146b4e0c4;
    v64 = *(uint32_u *)&g_14876f7e0;
    a1->f0x54_32 = v64;
    v65 = *(uint32_u *)&g_146b4e0cc;
    v66 = *(uint32_u *)&g_146b4e0c8;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e0b8,   &v67);
    __unknown("unlifted vcvtps2ph",   v65,   &v68);
    __unknown("unlifted vcvtps2ph",   v66,   &v69);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f7e4,   &v70);
    __unknown("unlifted vcvtps2ph",   0,   &v71);
    a1->f0x58_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v69, v70, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v67, v68, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v72 = *(uint32_u *)&g_146b4e0d4;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v73);
    __unknown("unlifted vcvtps2ph",   v72,   &v74);
    v75 = (uint32_t)v74 << 16;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e0d0,   &v76);
    a1->f0x60_32 = (uint16_t)v76 | v75;
    v77 = *(uint32_u *)&g_146b4e0d8;
    v78 = *(uint32_u *)&g_14876f7e8;
    __unknown("unlifted vcvtps2ph",   0.3f,   &v79);
    a1->f0x64_32 = v77;
    a1->f0x68_32 = v78;
    a1->f0x6c_32 = *(uint32_u *)&g_146b4e0e0;
    v80 = *(uint32_u *)&g_146b4e0dc;
    a1->f0x70_32 = v80;
    __unknown("unlifted vcvtps2ph",   2.0f,   &v81);
    a1->f0x74_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v73, v81, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v79, v71, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v82 = *(uint32_u *)&g_146b4e04c;
    v83 = *(uint32_u *)&g_146b4e128;
    __unknown("unlifted vcvtps2ph",   0.9f,   &v84);
    __unknown("unlifted vcvtps2ph",   v82,   &v85);
    __unknown("unlifted vcvtps2ph",   v83,   &v86);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_146b4e12c,   &v87);
    a1->f0x98_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v84, v87, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v85, v86, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    __unknown("unlifted vcvtps2ph",   sub_1450d6b40(),   &v88);
    v89 = (uint32_t)v88 << 16;
    __unknown("unlifted vcvtps2ph",   sub_1450d6b50(),   &v90);
    v91 = *(uint128_t *)&g_14876f7c0;
    a1->f0xa4_32 = (uint16_t)v90 | v89;
    v92 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)&g_146b4e070, v91), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v93 = rcpps(v92);
    v94 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93);
    a1->f0x24_32 = v94;
    v95 = v_fmul32x4(v94, v91 ^ u128(0x8000000080000000, 0x8000000080000000));
    a1->f0x28_32 = (uint32_t)v_shuffle32x4(v94, v94, 1, 1, 3, 3) ^ 0x80000000;
    a1->f0x2c_32 = v95;
    a1->f0x30_f32 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3));
    a1->f0x34_64 = *(uint64_u *)&g_146b4e080;
    a1->f0x3c_32 = *(uint32_u *)&g_146b4e090;
    v96 = *(uint128_t *)&g_14876f7d0;
    v97 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)&g_146b4e0a0, v96), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v98 = rcpps(v97);
    v99 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98);
    v100 = v_fmul32x4(v99, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
    v101 = v_shuffle32x4(v99, v99, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v99, 4, 1, 2, 3),   &v102);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v101, 4, 1, 2, 3),   &v103);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v100, 4, 1, 2, 3),   &v104);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3))), 0, 32),   &v105);
    a1->f0xac_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v103, v105, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v102, v104, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v106 = *(float_u *)&g_14ab46204;
    v107 = v106 + v106;
    v55 = ~(uint128_t)(uint32_t)-(int32_t)(v107 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v107)), 0, 32);
L_b3:
    v108 = *(float_u *)&g_14876f7ec;
    v109 = *(float_u *)&g_14abce278;
    if (__builtin_expect(!!(as_f32((uint32_t)v55) > v108), 0)) {
        v110 = v108 + v109;
        v111 = (uint128_t)as_u32(v110);
        v112 = !(v110 > as_f32((uint32_t)v55));
    } else {
        if (!(v108 > as_f32((uint32_t)v55))) {
            v111 = (uint128_t)as_u32(v108);
            goto L_b5;
        }
        v113 = v108 - v109;
        v111 = (uint128_t)as_u32(v113);
        v112 = !(as_f32((uint32_t)v55) > v113);
    }
    *(uint32_u *)&g_14876f7ec = v111;
    if (__builtin_expect(!!(!v112), 0)) {
        *(uint32_u *)&g_14876f7ec = v55;
        v111 = v55;
    }
L_b5:
    v114 = *(float_u *)&g_14ab4b678;
    v115 = *(uint32_u *)&g_14876f904;
    v116 = *(uint32_u *)&g_14876f908;
    v117 = *(uint8_t *)&g_14876f924;
    v118 = *(uint32_u *)&g_146b4e068;
    __unknown("unlifted vcvtps2ph",   v111,   &v119);
    v120 = (uint32_t)v117 ^ 1;
    v121 = (uint32_t)-(int32_t)(0.0f <= v114);
    __unknown("unlifted vcvtps2ph",   v118,   &v122);
    v123 = *(float_u *)&g_14ab4b674;
    v124 = *(uint32_u *)&g_14ab4b680;
    v125 = v_shuffle32x4(0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v123), (uint128_t)as_u32(v123), v116), 4, 1, 2, 3);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v_select32x4(v121, (uint128_t)as_u32(v114), v115), 4, 1, 2, 3),   &v126);
    __unknown("unlifted vcvtps2ph",   v125,   &v127);
    __unknown("unlifted vcvtps2ph",   v124,   &v128);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)(g_14876f8f4 + (v120 << 2)),   &v129);
    a1->f0x80_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v127, v129, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v126, v128, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f8fc,   &v130);
    v131 = (uint32_t)v130 << 16;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f900,   &v132);
    a1->f0x88_32 = (uint16_t)v132 | v131;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_14876f90c, *(float_u *)&g_14ab4b67c)), 4, 1, 2, 3),   &v133);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f914,   &v134);
    a1->f0x90_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v133, v119, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v134, v122, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    ((void (*)(FD_ANYARGS))sub_1450d6bc0)(__noarg,   &v135);
    __unknown("unlifted vcvtps2ph",   v135,   &v136);
    v137 = (uint32_t)v136 << 16;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f8e0,   &v138);
    a1->f0x8c_32 = (uint16_t)v138 | v137;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f8cc,   &v139);
    v140 = (uint32_t)v139 << 16;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f944,   &v141);
    a1->f0x7c_32 = (uint16_t)v141 | v140;
    v142 = *(float_u *)&g_14876f918;
    __unknown("unlifted vcvtps2ph",   ~(uint128_t)(uint32_t)-(int32_t)(v142 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v142)), 0, 32),   &v143);
    v144 = (uint32_t)v143 << 16;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14ab4b728,   &v145);
    a1->f0xa0_32 = (uint16_t)v145 | v144;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f934,   &v146);
    v147 = (uint32_t)v146 << 16;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f938,   &v148);
    v149 = *(uint8_t *)&g_14876f94e | *(uint8_t *)&g_14876f94d;
    a1->f0xa8_32 = (uint16_t)v148 | v147;
    v150 = ((int32_t (*)(FD_ANYARGS))sub_14506f5d0)(__noarg);
    v151 = ((uint32_t)*(uint8_t *)&g_14876f924 << 9) | (*(uint8_t *)&g_14876f840 | (uint32_t)((((uint32_t)(uint8_t)v150 << 6) | (((uint32_t)v149 & 1) << 4)) + ((uint64_t)*(uint8_t *)&g_14876f94f << 3))) | 0x1426;
    a1->f0xb4_32 = v151;
    v152 = ((uint32_t)(uint8_t)sub_1450d6b60() << 13) | v151;
    a1->f0xb4_32 = v152;
    v153 = *(ptr_u *)&g_14983c0d8;
    if (v153 != NULL) {
        v154 = (struct s_1450d6030_33 *)v153->f0x90_64;
        v155 = sub_144da4370(v154->f0x7fe0_8);
        a1->f0xb4_32 = ((uint32_t)((int32_t)v154->f0x3f44_32 > 0) << 16) | (((uint32_t)((int32_t)v154->f0x2a40_32 > 0) << 15) | (((uint32_t)((int32_t)v154->f0x153c_32 > 0) << 14) | ((uint32_t)(uint8_t)v155 << 8))) | v152;
    }
    a1->f0xb8_32 = 0x3803126f;
    v156 = *(uint32_u *)&g_14ab4b648;
    v157 = *(uint32_u *)&g_14ab4b63c;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14ab4b640,   &v158);
    __unknown("unlifted vcvtps2ph",   v156,   &v159);
    __unknown("unlifted vcvtps2ph",   v157,   &v160);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14ab4b644,   &v161);
    a1->f0xc0_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v161, v160, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v159, v158, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0xbc_32 = *(uint32_u *)&g_146b4e064;
    return;
}

float sub_1450d6b40(void)
{
    return *(float_u *)&g_146b4e11c;
}

float sub_1450d6b50(void)
{
    return *(float_u *)&g_146b4e120;
}

int8_t sub_1450d6b60(void)
{
    return *(uint8_t *)&g_14765050c;
}

float sub_1450d6b70(void)
{
    return *(float_u *)&g_14ab46234;
}

uint128_t sub_1450d6b80(void)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)&g_14ab46228;
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 1)) {
        v2 = (uint128_t)(uint32_t)-(int32_t)!(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    return v2;
}

void sub_1450d6bc0(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return;
}

void sub_1450d6c20(void)
{
    void *rbx;
    uint32_t v1;
    uint64_t v2, v15, v16, v18, v22, v24, v28, v32, v35, v36, v41, v43, v44, v45, v55, v61, v62, v63,
        v73, v77, v89, v95, v96, v102, v104, v105, v106, v107;
    struct s_1450d6c20_36 *v3;
    uint8_t v4, v6, v14, v19, v20, v21, v23, v25, v27, v29, v31, v33, v37, v38, v39, v40, v42, v49, v50,
        v52, v53, v56, v59, v60, v64, v65, v66, v69, v70, v71, v72, v75, v79, v81, v87, v91, v92, v93,
        v98, v99, v100, v103;
    struct s_1450d6c20_44 *v5;
    void *v7, *v11, *v17, *v46, *v54, *v57, *v67, *v88;
    struct s_1450d6c20_37 *v8, *v82;
    struct s_1450d6c20_49 *v9;
    struct s_1450d6c20_45 *v10;
    struct s_1450d6c20_38 *v12, *v85;
    struct s_1450d6c20_46 *v13;
    struct s_1450d6c20_42 *v26;
    struct s_1450d6c20_55 *v30;
    struct s_1450d6c20_56 *v34;
    struct s_1450d6c20_47 *v47;
    struct s_1450d6c20_35 *v48, *v74, *v76;
    struct s_1450d6c20_48 *v51;
    struct s_1450d6c20_62 *v58;
    struct s_1450d6c20_63 *v68;
    struct s_1450d6c20_43 *v78;
    struct s_1450d6c20_50 *v80;
    struct s_1450d6c20_54 *v83;
    struct s_1450d6c20_51 *v84;
    struct s_1450d6c20_52 *v86;
    struct s_1450d6c20_57 *v90;
    struct s_1450d6c20_58 *v94;
    struct s_1450d6c20_59 *v97;
    struct s_1450d6c20_60 *v101;
    uint64_t local_90;

    if (*(int32_u *)&g_148fcfbf4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fcfbf4);
        if (*(uint32_u *)&g_148fcfbf4 == -1) {
            *(uint32_u *)&g_148fcfbf0 = *(uint32_u *)(g_1461733f0 + ((uint64_t)((uint8_t)(*(uint8_t *)&g_14a94395b - 1) < 17) << 2));
            sub_1455db934(&g_148fcfbf4);
        }
    }
    v1 = *(uint32_u *)&g_148fcfbf0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
        } else {
            v6 = v4;
        }
        v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v8 = *(ptr_u *)v7;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if (v6 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = *(ptr_u *)v7;
                v6 = v9->f0x8_8;
                rbx = v7;
            }
            v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
        }
        if (v6 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v10->f0x8_8;
        }
        v11 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            if (v6 == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = *(ptr_u *)v11;
                v6 = v13->f0x8_8;
                rbx = v11;
            }
            v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
        }
        if (v6 == 0) {
            sub_1455db994();
        }
        v14 = *(uint8_t *)v2;
        if (v14 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v15 = (uint64_t)&g_148fcf8c4;
            v16 = v14;
        } else {
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v19 = *(uint8_t *)v18;
                v20 = v19;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v21 = *(uint8_t *)v2;
                    v22 = ((uint64_t)(v19 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | 8;
                    v23 = v21;
                    v24 = ((uint64_t)(v23 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v24 = *(uint8_t *)v24 | 8;
                    v25 = *(uint8_t *)v2;
                    v15 = ((uint64_t)(v20 + (uint32_t)v25) << 2) + (uint64_t)&g_148fcf8b0;
                    v16 = v25;
                    rbx = (void *)(uint64_t)v20;
                } else {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = *(uint8_t *)v2;
                    v28 = ((uint64_t)(v19 + (uint32_t)v27) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
                    if (v26->f0x8_8 == 0) {
                        sub_1455db994();
                        v29 = *(uint8_t *)v18;
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v29);
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v30->f0x8_8 != 0), 1)) {
                            v31 = *(uint8_t *)v2;
                            v32 = ((uint64_t)(v31 + (uint32_t)(uint8_t)(uint64_t)rbx) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 8;
                            v33 = *(uint8_t *)v2;
                            v15 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v16 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = v29 + (uint32_t)*(uint8_t *)v2;
                            v36 = (v35 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v36 = *(uint32_u *)v36 | 8;
                            if (v34->f0x8_8 == 0) {
                                sub_1455db994();
                                rbx = (void *)((v35 & 0xffffffffffffff00) | *(uint8_t *)v18);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v2;
                                    v15 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v16 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v2;
                                    v15 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v16 = v38;
                                }
                            } else {
                                rbx = (void *)((v35 & 0xffffffffffffff00) | *(uint8_t *)v18);
                                v39 = *(uint8_t *)v2;
                                v15 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)v39) << 2) + (uint64_t)&g_148fcf8b0;
                                v16 = v39;
                            }
                        }
                    } else {
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v18);
                        v40 = v27;
                        v41 = ((uint64_t)(v40 + (uint32_t)(uint8_t)(uint64_t)rbx) << 2) + (uint64_t)g_148fcf898;
                        v42 = *(uint8_t *)v2;
                        *(uint8_t *)v41 = *(uint8_t *)v41 | 8;
                        v15 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)v42) << 2) + (uint64_t)&g_148fcf8b0;
                        v16 = v42;
                    }
                }
            } else {
                v43 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v18) << 2;
                v44 = v43 + (uint64_t)g_148fcf880;
                *(uint32_u *)v44 = *(uint32_u *)v44 | 8;
                v45 = v43 + (uint64_t)g_148fcf898;
                *(uint8_t *)v45 = *(uint8_t *)v45 | 8;
                v15 = v43 + (uint64_t)&g_148fcf8b0;
                v16 = v14;
            }
        }
        *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = (void *)*(uint64_t __seg_gs *)0x58;
            v47 = *(ptr_u *)(v46 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v48 = *(ptr_u *)v46;
            v49 = v48->f0x1294_8;
            v50 = v49;
            if (v47->f0x8_8 == 0) {
                sub_1455db994();
                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v16 = *(uint8_t *)v2;
                v52 = v51->f0x8_8;
                *(uint32_u *)(g_148fcaec4 + (v49 + v16) * 2044) = 0x3eb4b4b5;
                if (v52 != 0) {
                    v53 = v48->f0x1294_8;
                    v54 = (void *)v48 + 4756;
                    rbx = (void *)g_148fcaec0;
                    v55 = ((uint8_t)v16 + (uint64_t)v53) * 2044;
                    *(uint32_u *)(g_148fcaec8 + v55) = v1;
                    v56 = *(uint8_t *)v54;
                    goto L_b20;
                }
                sub_1455db994();
                v57 = (void *)*(uint64_t __seg_gs *)0x58;
                v58 = *(ptr_u *)(v57 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v59 = v48->f0x1294_8;
                v60 = v59;
                if (v58->f0x8_8 != 0) {
                    v16 = ((uint64_t)v58 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v54 = (void *)v48 + 4756;
                    rbx = (void *)g_148fcaec0;
                    v61 = ((uint8_t)v16 + (uint64_t)v60) * 2044;
                    *(uint32_u *)(g_148fcaec8 + v61) = v1;
                    v56 = *(uint8_t *)v54;
                    goto L_b20;
                }
                sub_1455db994();
                v62 = *(uint8_t *)v2;
                v63 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = *(uint8_t *)(v63 + 8);
                *(uint32_u *)(g_148fcaec8 + (v59 + v62) * 2044) = v1;
                if (v64 != 0) {
                    v54 = (void *)v48 + 4756;
                    rbx = (void *)g_148fcaec0;
                    v65 = *(uint8_t *)v54;
                    *(uint32_u *)(g_148fcaecc + ((uint8_t)v62 + (uint64_t)v65) * 2044) = 0x3e008081;
                    v66 = *(uint8_t *)v54;
                    *(uint32_u *)(g_148fcaed0 + (*(uint8_t *)v2 + (uint64_t)v66) * 2044) = 0x3eb4b4b5;
                    sub_1450d75d0(); return;
                }
                sub_1455db994();
                v67 = (void *)*(uint64_t __seg_gs *)0x58;
                v68 = *(ptr_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v69 = v48->f0x1294_8;
                v70 = v69;
                if (v68->f0x8_8 != 0) {
                    v71 = *(uint8_t *)v2;
                    v54 = (void *)v48 + 4756;
                    rbx = (void *)g_148fcaec0;
                    *(uint32_u *)(g_148fcaecc + (v71 + (uint64_t)v70) * 2044) = 0x3e008081;
                    v66 = *(uint8_t *)v54;
                    *(uint32_u *)(g_148fcaed0 + (*(uint8_t *)v2 + (uint64_t)v66) * 2044) = 0x3eb4b4b5;
                    sub_1450d75d0(); return;
                }
                sub_1455db994();
                v72 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcaecc + (*(uint8_t *)v2 + (uint64_t)v69) * 2044) = 0x3e008081;
                if (v72 != 0) {
                    v54 = (void *)v48 + 4756;
                    rbx = (void *)g_148fcaec0;
                    v66 = *(uint8_t *)v54;
                    *(uint32_u *)(g_148fcaed0 + (*(uint8_t *)v2 + (uint64_t)v66) * 2044) = 0x3eb4b4b5;
                    sub_1450d75d0(); return;
                }
                sub_1455db994();
                v66 = v48->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcaed0 + (*(uint8_t *)v2 + (uint64_t)v66) * 2044) = 0x3eb4b4b5;
                    sub_1450d75d0(); return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcaed0 + (*(uint8_t *)v2 + (uint64_t)v66) * 2044) = 0x3eb4b4b5;
                sub_1450d75d0(); return;
            }
            v16 = ((uint64_t)v47 & 0xffffffffffffff00) | *(uint8_t *)v2;
            v54 = (void *)v48 + 4756;
            *(uint32_u *)(g_148fcaec4 + ((uint8_t)v16 + (uint64_t)v50) * 2044) = 0x3eb4b4b5;
            v73 = ((uint8_t)v16 + (uint64_t)v50) * 2044;
            *(uint32_u *)(g_148fcaec8 + v73) = v1;
        } else {
            v74 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v75 = v74->f0x1294_8;
            v54 = (void *)v74 + 4756;
            *(uint32_u *)(g_148fcaec4 + ((uint8_t)v16 + (uint64_t)v75) * 2044) = 0x3eb4b4b5;
            v73 = ((uint8_t)v16 + (uint64_t)v75) * 2044;
            *(uint32_u *)(g_148fcaec8 + v73) = v1;
        }
        v56 = *(uint8_t *)v54;
    L_b20:
        *(uint32_u *)(g_148fcaecc + ((uint8_t)v16 + (uint64_t)v56) * 2044) = 0x3e008081;
        v66 = *(uint8_t *)v54;
        *(uint32_u *)(g_148fcaed0 + (*(uint8_t *)v2 + (uint64_t)v66) * 2044) = 0x3eb4b4b5;
        sub_1450d75d0(); return;
    }
    v76 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v77 = 12;
    do {
        v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v79 = v78->f0x8_8;
        if (v79 == 0) {
            sub_1455db994();
            v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v81 = v80->f0x8_8;
        } else {
            v81 = v79;
        }
        v82 = (struct s_1450d6c20_37 *)v76->f0x12a8_64;
        if (v82 != NULL) {
            if (v81 == 0) {
                sub_1455db994();
                v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v82 = (struct s_1450d6c20_37 *)v76->f0x12a8_64;
                v81 = v83->f0x8_8;
            }
            v82->f0x20_64 = v82->f0x20_64 | 0x10000000000;
        }
        if (v81 == 0) {
            sub_1455db994();
            v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v81 = v84->f0x8_8;
        }
        v85 = (struct s_1450d6c20_38 *)v76->f0x1108_64;
        if (v85 != NULL) {
            if (v81 == 0) {
                sub_1455db994();
                v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v85 = (struct s_1450d6c20_38 *)v76->f0x1108_64;
                v81 = v86->f0x8_8;
            }
            v85->f0x20_64 = v85->f0x20_64 | 0x10000000000;
        }
        if (v81 == 0) {
            sub_1455db994();
        }
        v87 = *(uint8_t *)v2;
        if (__builtin_expect(!!(v87 == 1), 1)) {
            v88 = (void *)*(uint64_t __seg_gs *)0x58;
            v89 = *(uint64_u *)v88 + 4756;
            local_90 = v89;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v88 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = v90->f0x8_8;
                v92 = *(uint8_t *)v89;
                if (v91 != 0) {
                    v93 = v91;
                } else {
                    sub_1455db994();
                    v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v93 = v94->f0x8_8;
                }
                v95 = v92 + (uint32_t)*(uint8_t *)v2;
                v96 = (v95 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v96 = *(uint32_u *)v96 | 8;
                if (v93 == 0) {
                    sub_1455db994();
                    v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v98 = v97->f0x8_8;
                    v99 = *(uint8_t *)v89;
                    if (__builtin_expect(!!(v98 != 0), 0)) {
                        v100 = v98;
                    } else {
                        sub_1455db994();
                        v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v100 = v101->f0x8_8;
                    }
                } else {
                    v99 = *(uint8_t *)v89;
                    v100 = 1;
                }
                v102 = ((uint64_t)(v99 + (uint32_t)*(uint8_t *)v2) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v102 = *(uint32_u *)v102 | 8;
                if (v100 == 0) {
                    sub_1455db994();
                    v103 = *(uint8_t *)v89;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v103 = *(uint8_t *)v89;
                }
                v104 = ((uint64_t)(v103 + (uint32_t)*(uint8_t *)v2) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v105 = (uint64_t)(v87 + (uint32_t)*(uint8_t *)v89) << 2;
                v106 = v105 + (uint64_t)g_148fcf880;
                *(uint32_u *)v106 = *(uint32_u *)v106 | 8;
                v107 = v105 + (uint64_t)g_148fcf898;
                v104 = v105 + (uint64_t)&g_148fcf8b0;
                *(uint8_t *)v107 = *(uint8_t *)v107 | 8;
            }
        } else {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v104 = (uint64_t)&g_148fcf8c4;
        }
        *(uint8_t *)v104 = *(uint8_t *)v104 | 8;
        *(uint32_u *)(g_148fcaeb8 + v77) = 0x3eb4b4b5;
        *(uint32_u *)(g_148fcaebc + v77) = v1;
        *(uint64_u *)(g_148fcaec0 + v77) = 0x3eb4b4b53e008081;
        v77 = v77 + 2044;
    } while (v77 != 0x2ff4);
    sub_1450d75d0(); return;
}

void sub_1450d75d0(void)
{
    uint64_t rbp;
    void *v1, *v22, *v60;
    uint64_t v2, v4, v11, v13, v17, v28, v32, v33, v34, v37, v48, v53, v54, v59;
    uint8_t v3, v5, v8, v10, v20, v21, v23, v24, v27, v29, v35, v39, v41, v50, v51, v56, v57;
    float v6;
    bool v7;
    struct s_1450d75d0_50 *v9;
    struct s_1450d75d0_51 *v12;
    struct s_1450d75d0_37 *v14, *v42;
    struct s_1450d75d0_52 *v15;
    struct s_1450d75d0_53 *v16;
    struct s_1450d75d0_38 *v18, *v45;
    struct s_1450d75d0_54 *v19;
    struct s_1450d75d0_58 *v25;
    struct s_1450d75d0_59 *v26;
    struct s_1450d75d0_60 *v30;
    struct s_1450d75d0_61 *v31;
    struct s_1450d75d0_34 *v36;
    struct s_1450d75d0_36 *v38;
    struct s_1450d75d0_40 *v40;
    struct s_1450d75d0_41 *v43;
    struct s_1450d75d0_42 *v44;
    struct s_1450d75d0_43 *v46;
    struct s_1450d75d0_44 *v47;
    struct s_1450d75d0_45 *v49;
    struct s_1450d75d0_46 *v52;
    struct s_1450d75d0_47 *v55;
    struct s_1450d75d0_48 *v58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = *(float_u *)(g_148fca26c + ((v3 + (uint32_t)v5) << 7));
    v7 = f32_unordered(v6, 0.3529412f);
    if (__builtin_expect(!!(!f32_lessgreater(v6, 0.3529412f) && !v7), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)v4;
    } else {
        v8 = v5;
    }
    if ((v8 & 1) != 0) {
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v9->f0x8_8;
        if (v10 != 0) {
            v11 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
        } else {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = ((uint64_t)v12 & 0xffffffffffffff00) | v12->f0x8_8;
        }
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            if ((uint8_t)v11 == 0) {
                sub_1455db994();
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = *(ptr_u *)v13;
                v11 = ((uint64_t)v15 & 0xffffffffffffff00) | v15->f0x8_8;
            }
            v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v11 == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = ((uint64_t)v16 & 0xffffffffffffff00) | v16->f0x8_8;
        }
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            if ((uint8_t)v11 == 0) {
                sub_1455db994();
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = *(ptr_u *)v17;
                v11 = ((uint64_t)v19 & 0xffffffffffffff00) | v19->f0x8_8;
            }
            v18->f0x20_64 = v18->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v11 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v11);
        }
        v20 = *(uint8_t *)v4;
        v21 = v20;
        if (v20 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v22 = (void *)&g_148fcf8c4;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v23 = *(uint8_t *)v2;
                v24 = v23;
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v25->f0x8_8 == 0) {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = *(uint8_t *)v4;
                    v28 = ((uint64_t)(v23 + (uint32_t)v27) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 1;
                    if (v26->f0x8_8 != 0) {
                        v24 = *(uint8_t *)v2;
                        v21 = v27;
                        goto L_b60;
                    }
                    sub_1455db994();
                    v29 = *(uint8_t *)v2;
                    v24 = v29;
                    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v30->f0x8_8 != 0) {
                        v21 = *(uint8_t *)v4;
                        goto L_b60;
                    }
                    sub_1455db994();
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v32 = ((uint64_t)(v29 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 1;
                    if (v31->f0x8_8 != 0) {
                        v24 = *(uint8_t *)v2;
                        goto L_b61;
                    }
                    sub_1455db994();
                    v24 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b61;
                    sub_1455db994();
                    goto L_b61;
                }
                v21 = *(uint8_t *)v4;
            } else {
                v24 = *(uint8_t *)v2;
            }
            v33 = ((uint64_t)(v21 + (uint32_t)v24) << 2) + (uint64_t)g_148fcf880;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
        L_b60:
            v34 = ((uint64_t)(v21 + (uint32_t)v24) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 1;
        L_b61:
            v22 = (void *)&g_148fcf8b0 + ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v4) << 2);
        }
        *(uint8_t *)v22 = *(uint8_t *)v22 | 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v35 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v35 = *(uint8_t *)v2;
        }
        *(uint32_u *)(g_148fca26c + ((v35 + (uint32_t)*(uint8_t *)v4) << 7)) = 0x3eb4b4b5;
    } else {
        v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v37 = 76;
        do {
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = v38->f0x8_8;
            if (v39 == 0) {
                sub_1455db994();
                v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = v40->f0x8_8;
            } else {
                v41 = v39;
            }
            v42 = (struct s_1450d75d0_37 *)v36->f0x12a8_64;
            if (v42 != NULL) {
                if (v41 == 0) {
                    sub_1455db994();
                    v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v42 = (struct s_1450d75d0_37 *)v36->f0x12a8_64;
                    v41 = v43->f0x8_8;
                }
                v42->f0x25_8 = v42->f0x25_8 | 1;
            }
            if (v41 == 0) {
                sub_1455db994();
                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = v44->f0x8_8;
            }
            v45 = (struct s_1450d75d0_38 *)v36->f0x1108_64;
            if (v45 != NULL) {
                if (v41 == 0) {
                    sub_1455db994();
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v45 = (struct s_1450d75d0_38 *)v36->f0x1108_64;
                    v41 = v46->f0x8_8;
                }
                v45->f0x25_8 = v45->f0x25_8 | 1;
            }
            if (v41 == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint8_t *)v4 == 1), 1)) {
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v47->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v48 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = v49->f0x8_8;
                    if (__builtin_expect(!!(v50 != 0), 0)) {
                        v51 = v50;
                    } else {
                        sub_1455db994();
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v51 = v52->f0x8_8;
                    }
                } else {
                    v48 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v51 = 1;
                }
                v53 = ((uint64_t)((uint8_t)v48 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
                if (__builtin_expect(!!(v51 == 0), 0)) {
                    sub_1455db994();
                    v54 = (v48 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v55->f0x8_8;
                    if (__builtin_expect(!!(v56 != 0), 0)) {
                        v57 = v56;
                    } else {
                        sub_1455db994();
                        v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v57 = v58->f0x8_8;
                    }
                } else {
                    v54 = (v48 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v57 = 1;
                }
                v59 = ((uint64_t)((uint8_t)v54 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 1;
                if (__builtin_expect(!!(v57 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v54 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v54 & 0xffffffffffffff00) | *(uint8_t *)v2;
                }
                v60 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v4) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v60 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v60 = *(uint8_t *)v60 | 1;
            *(uint32_u *)(g_148fca220 + v37) = 0x3eb4b4b5;
            v37 = v37 + 128;
        } while (v37 != 844);
    }
    return;
}
