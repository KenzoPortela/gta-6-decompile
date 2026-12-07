#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9590.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9650.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/system/system_14047cbb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140604e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140650ba0.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/peds/peds_140823bd0.h"
#include "americas/src/sub_story/game/peds/peds_140823dc0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c830.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d109b0.h"
#include "americas/src/sub_story/game/control/control_140d109e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c39b0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3d70.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/physics/physics_141287a70.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/peds/peds_14142f3c0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3e0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419337d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3540.h"
#include "americas/src/sub_story/game/system/system_141fc7c60.h"
#include "americas/src/sub_story/game/audio/audio_141fee610.h"
#include "americas/src/sub_story/game/scene/scene_1420768b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/renderer/renderer_142981d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/camera/camera_144a502c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f760.h"
#include "americas/src/sub_story/game/task/ai_14576a520.h"

uint64_t sub_140d0bf40(struct s_140d0bf40_0 *a1)
{
    struct s_140d0bf40_32 *v1;

    v1 = (struct s_140d0bf40_32 *)sub_145310cd0(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(v1->f0x20_64 + 132) & 8) != 0) {
        v1 = (struct s_140d0bf40_32 *)sub_144f662d0(v1);
        if ((uint8_t)(uint64_t)v1 == 0 && (a1->f0x2b_8 & 0x40) == 0) {
            sub_140d0bfa0(a1);
            return sub_140d0c020(((struct s_1404184a0_51 *)(a1)));
        }
    }
    return (uint64_t)v1;
}

void sub_140d0bfa0(struct s_140d0c060_0 *a1)
{
    sub_140d0bfd0(a1);
    sub_140d0c3d0(a1);
    sub_140d0bff0(a1); return;
}

int8_t sub_140d0bfd0(struct s_140d0c0c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140d0d430(a1);
    return sub_140d0c0c0(a1, (uint32_t)v1);
}

void sub_140d0bff0(struct s_140d0c060_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140d0c190(a1) != 0), 0)) {
        sub_140d10810(a1); return;
    }
    sub_140d0c060(a1); return;
}

int32_t sub_140d0c020(struct s_140d0c020_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144dc06c0(a1->f0xdc_32);
    if (__builtin_expect(!!((uint32_t)v1 > 2000), 0)) {
        sub_140d0ec70(((struct s_140073c90_0 *)(a1)));
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0xdc_32 = v2;
        v1 = v2;
    }
    return v1;
}

void sub_140d0c060(struct s_140d0c060_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_14178ee90_0 *v4;

    v1 = a1->f0x178_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        v3 = *(uint32_u *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 156);
        v4 = (struct s_14178ee90_0 *)sub_1454dcdb0(v3);
        if (v4 != NULL) {
            sub_14178ee90(v4, 0xbc9403c8, 0);
            v2 = a1->f0x178_8;
        }
        a1->f0x178_8 = v2 & 0xfd;
    }
    return;
}

int8_t sub_140d0c0c0(struct s_140d0c0c0_0 *a1, uint32_t a2)
{
    uint8_t v1, v5;
    struct s_140d0f070_0 *v2;
    struct s_140d0c0c0_32 *v3;
    struct class_1462b03e0 *v4;
    uint8_t local_e0[192];

    v1 = (a1->f0x178_8 & 0x10) >> 4;
    if (__builtin_expect(!!(v1 == (uint8_t)a2), 1)) {
        return v1;
    }
    v2 = (struct s_140d0f070_0 *)sub_145310cd0(a1->f0x8_64);
    if ((uint8_t)a2 == 0) {
        sub_140d0f070(v2, 0, 0xffffffff);
        sub_140d10620(v2);
    } else {
        sub_140d0f070(v2, 1, 0xffffffff);
    }
    v3 = (struct s_140d0c0c0_32 *)sub_140d0d7c0(((struct s_14052fd70_32 *)(a1->f0x18_64)));
    if (__builtin_expect(!!(v3 != NULL && (v3->f0xc_8 & 4) != 0), 0)) {
        ((struct class_146236770 *)((struct class_146236770 *)local_e0))->ctor(((struct s_140001440_32 *)(v2)), (uint8_t)a2);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v4->vt->vf1(v4, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor((uint64_t)(&v3));
    }
    v5 = (a1->f0x178_8 & 0xef) | ((uint8_t)a2 << 4);
    a1->f0x178_8 = v5;
    return v5;
}

int32_t sub_140d0c190(struct s_140d0c190_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v14;
    struct s_140d0c190_32 *v2;
    uint32_t v3, v6;
    struct s_140d0c190_33 *v4;
    struct s_140d0c190_34 *v5;
    struct s_140d0c190_35 *v7;
    struct s_140d0c190_36 *v8;
    struct s_140d0c190_37 *v9;
    struct s_140d0c190_38 *v10;
    struct s_140d0c190_39 *v11;
    struct s_140d0c190_40 *v12, *v13, *v15;

    v1 = a1->f0x28_64;
    if ((v1 & 0x400002000000) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14523fe50(v1) != 0) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x17c_32 != 0) {
        return v3;
    }
    v4 = (struct s_140d0c190_33 *)a1->f0x18_64;
    if (v4 != NULL && (v4->f0x64_8 & 1) != 0) {
        return 0;
    }
    if (*(uint8_t *)&g_1492515e0 == 0 && *(uint8_t *)&g_1492515e1 == 0 && *(uint8_t *)&g_1492515e2 == 0 && *(uint8_t *)&g_1492515e4 != 1) {
        return 0;
    }
    v5 = (struct s_140d0c190_34 *)sub_145310cd0(a1->f0x8_64);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_140d0c190_35 *)sub_144de6230(v6);
    if (v7 != NULL && v7->f0x30_8 == 3) {
        return 0;
    }
    v8 = (struct s_140d0c190_36 *)sub_14536abf0(v6);
    if (v8 != NULL && (v8->f0x20_8 & 1) != 0) {
        return 0;
    }
    v9 = (struct s_140d0c190_37 *)sub_144eaa5a0(v6);
    if (v9 != NULL) {
        v10 = (struct s_140d0c190_38 *)v9->f0x28_64;
        if (v10 == NULL) {
            return 0;
        }
        v11 = (struct s_140d0c190_39 *)v10->f0x28_64;
        if (v11 == NULL) {
            return 0;
        }
        if (*(uint8_t *)&g_1492515e2 == 1) {
            if ((uint8_t)sub_140d15540(a1, v2->f0x9c_32) != 0) {
                return v3;
            }
        }
        if (*(uint8_t *)&g_1492515e3 == 1) {
            v12 = (struct s_140d0c190_40 *)v11->f0x10_64;
            if (((v12->f0x362_8 & 0x20) != 0 || (v12->f0x35b_8 & 0x10) != 0) && (a1->f0x2e_8 & 8) == 0) {
                return 0;
            }
        }
        if (*(uint8_t *)&g_1492515e1 == 1) {
            if ((uint8_t)sub_141200d00(a1->f0x8_64, v2->f0x9c_32) != 0) {
                v13 = (struct s_140d0c190_40 *)v11->f0x10_64;
                if ((v13->f0x348_8 & 0x10) != 0 || (v13->f0x34c_8 & 0x20) != 0 || (v13->f0x35b_8 & 0x10) != 0) {
                    return v3;
                }
            }
        }
        if (*(uint8_t *)&g_1492515e4 == 1) {
            if ((uint8_t)sub_1419337d0(a1) != 0) {
                return v3;
            }
        }
        if (*(uint8_t *)&g_1492515e0 != 1) {
            return 0;
        }
        v14 = a1->f0x28_64;
        if ((v14 & 0xa000000000000) == 0x2000000000000) {
            return 0;
        }
        v15 = (struct s_140d0c190_40 *)v11->f0x10_64;
        if ((int8_t)v15->f0x34a_8 < 0) {
            if ((v14 & 0x8000000000000) == 0) {
                return 0;
            }
        } else if ((v14 & 0x8000000000000) == 0 && (v15->f0x354_32 & 2) != 0) {
            return 0;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)!((v14 >> 48) & 1);
    }
    if ((uint8_t)sub_140d109e0(v4) != 0 && *(uint8_t *)&g_1492515e4 != 0) {
        return v3;
    }
    return 0;
}

void sub_140d0c3d0(struct s_140d0c3d0_0 *a1)
{
    struct s_140d0c3d0_32 *v1;
    void *v2;
    uint8_t v3, v5, v9;
    struct s_140d0c3d0_33 *v4;
    struct s_140d0c3d0_35 *v6;
    struct s_140d0c3d0_36 *v7;
    uint64_t v8, v10, v13, v14;
    struct s_140d0c3d0_34 *v11;
    struct s_140d0d810_0 *v12;
    uint32_t v15;
    uint128_t local_148;
    uint8_t local_138[4];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = (struct s_140d0c3d0_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        v2 = ((char *)((void *)a1)) + 384;
        v3 = 1;
    } else {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v4 == NULL) {
            v2 = ((char *)((void *)a1)) + 384;
            v3 = 1;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140d0c670(a1) != 0), 0)) {
                if ((uint8_t)sub_140d0c6f0(a1, v4) == 0) {
                    v5 = 0;
                } else {
                    v6 = (struct s_140d0c3d0_35 *)sub_1450ed6c0(v1->f0x9c_32);
                    v7 = (struct s_140d0c3d0_36 *)sub_140d0ef70(a1);
                    v8 = sub_140d0c870();
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        v9 = v6->f0x14c_8 != 0;
                    } else {
                        v9 = 0;
                    }
                    if (v7 == NULL || v8 == 0 || v9 != 0) {
                        v5 = 0;
                    } else {
                        v10 = sub_140d0e1c0(v7->f0x10_32, v1);
                        v5 = (uint8_t)sub_140d0f2c0(((struct s_140007210_32 *)(v8 + 400)), (uint32_t)v10);
                    }
                }
            } else {
                v5 = 0;
            }
            v11 = (struct s_140d0c3d0_34 *)sub_144fa4e80(v4->f0x9c_32);
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_14003d990(v11->f0x10_32, v11->f0x108_32, local_138);
                if ((*(uint8_t *)local_138 & 4) != 0) goto L_b10;
            }
            v12 = (struct s_140d0d810_0 *)sub_140d0dc50(((struct s_140d0dc50_0 *)(*(uint64_u *)&g_14ab7f650)), v1, 2, 0);
            if (__builtin_expect(!!(v12 != NULL), 1)) {
                if ((uint32_t)sub_140d0d810(v12, v1) == 1) {
                    local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_148, local_138);
                    ((uint128_t (*)(FD_ANYARGS))sub_140d0cc10)(v4, local_138, v1, 0.0,   &v13);
                    if ((uint8_t)v13 != 0) {
                        *(uint32_u *)local_138 = 0;
                        if ((uint8_t)sub_140d0e200(a1, v4, (uint32_t)sub_140d0c650(v4), local_138, 0) != 0) {
                            v5 = 1;
                        } else {
                            v5 = (uint32_t)sub_140d0c7b0(*(uint32_u *)local_138) == 1;
                        }
                    }
                }
            }
        L_b10:
            v14 = sub_140d0c890(((struct s_14003d350_38 *)(v1)), v4, a1->f0x180_32 != 0);
            v2 = ((char *)((void *)a1)) + 384;
            v3 = ((uint8_t)v14 ^ 1) | (v5 == 0);
        }
    }
    v15 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v15 == 0 || v3 == 0), 1)) {
        if (((v15 != 0) | v3) == 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            sub_145224ba0(((struct s_1401013c0_1 *)(local_78)), v1, 0);
            sub_140ae4a50(((struct s_140ae4a50_0 *)(local_138)));
            sub_145072400(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1404e9720_34 *)(local_78)));
            sub_1411a3d70(((struct s_1411a3d70_0 *)(local_138)));
            *(uint32_u *)v2 = (uint32_t)sub_1400b9980(((struct s_1400b9980_0 *)(local_138)));
        }
    } else {
        sub_1411a3ea0(v2, 0);
    }
    return;
}

int32_t sub_140d0c650(struct s_140d0c720_0 *a1)
{
    uint32_t local_14;
    uint8_t local_10[8];

    sub_140d0c720(a1, &local_14, local_10);
    return local_14;
}

int32_t sub_140d0c670(struct s_140d0c670_0 *a1)
{
    struct s_14047cb10_0 *v1;
    struct s_140d0c670_32 *v2;

    if (__builtin_expect(!!(a1->f0x34_32 != 0), 1)) {
        if (__builtin_expect(!!((uint32_t)sub_140d0c6d0(a1) != 0), 0)) {
            v1 = (struct s_14047cb10_0 *)a1->f0x18_64;
            if (__builtin_expect(!!(v1 != NULL), 1)) {
                v2 = (struct s_140d0c670_32 *)sub_14047cb00(v1);
                if (v2 != NULL) {
                    if (v2->f0x1c_8 != 0) {
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        return sub_140d0c7f0(a1, 1);
    }
    return 0;
}

int32_t sub_140d0c6d0(struct s_140d0c6d0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)(v1)) + 264;
    } else {
        v2 = ((char *)((void *)a1)) + 216;
    }
    return *(uint32_u *)v2;
}

int8_t sub_140d0c6f0(struct s_140d0c6f0_0 *a1, void *a2)
{
    struct s_140d0c6f0_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140d0d350(a1, a2) != 0), 0)) {
        v1 = (struct s_140d0c6f0_32 *)sub_145310cd0(a1->f0x8_64);
        v2 = (int8_t)v1->f0xed_8 > -1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140d0c720(struct s_140d0c720_0 *a1, void *a2, void *a3)
{
    struct s_140d0c720_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    *(uint32_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    if (a1 == NULL) {
        return;
    }
    *(uint32_u *)a2 = 1;
    *(ptr_u *)a3 = a1;
    v1 = (struct s_140d0c720_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    v3 = v1->f0x8e8_64;
    if (__builtin_expect(!!(((uint8_t)(v2 >> 11) & (v3 != 0)) != 0), 0)) {
        v4 = 2;
    } else {
        v3 = v1->f0x898_64;
        if (__builtin_expect(!!(((v3 != 0) & ((uint8_t)v2 >> 5)) != 1), 0)) {
            return;
        }
        v4 = 3;
    }
    *(uint64_u *)a3 = v3;
    *(uint32_u *)a2 = v4;
    return;
}

int32_t sub_140d0c7b0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 55), 0)) {
        return 33;
    }
    if (__builtin_expect(!!(((uint64_t)0xc0004804780860 >> ((uint64_t)a1 & 0x3f)) & 1), 1)) {
        return 34;
    }
    if (a1 == 0) {
        return 1;
    }
    if (a1 == 48) {
        return 35;
    }
    return 33;
}

int32_t sub_140d0c7f0(struct s_140d0c7f0_0 *a1, uint32_t a2)
{
    struct s_140d0c7f0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    void *v4;

    v1 = (struct s_140d0c7f0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x114_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (void *)sub_14047cb80(v1, (uint32_t)v3);
        if (v4 == NULL) goto continue_b6;
        if (((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v3 >> 4) << 1) + 172) >> ((uint32_t)v3 & 0xf)) & 1) goto continue_b6;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   == a2) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    continue_b6:
        v5 = (uint32_t)v3 + 1;
        v3 = v5;
    } while (v2 != v5);
    return 0;
}

uint64_t sub_140d0c870(void)
{
    struct s_140d0c870_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1450ab0d0(v1->f0x9c_32)));
}

int32_t sub_140d0c890(struct s_140d0c890_0 *a1, struct s_140d0c890_1 *a2, uint8_t a3)
{
    float v1, v2, v3, v5, v6, v10, v13;
    void *v4;
    uint128_t v7, v8, v9, v11;
    uint32_t v12, v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0x30_8 == 4) {
        v1 = *(float_u *)&g_1478b1f2c;
    } else {
        v1 = 0.0f;
    }
    v2 = f32_max_x86(*(float_u *)&g_1478b1f9c, v1);
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v3 = 1.5f;
    } else {
        v3 = 1.25f;
    }
    v4 = ((char *)((void *)a1)) + 112;
    v5 = v2 * v3;
    v6 = v5 * v5;
    local_a8 = *(uint128_t *)v4;
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_88);
    v7 = v_fsub32x4(local_78, local_88);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v6 > v10), 1)) {
        return ((uint64_t)&local_78 & 0xffffffffffffff00) | 1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(a2->f0x30_8 != 3 ? 0 : (uint64_t)a2,   &v11);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v11) > 1.0f)), 0)) {
        v12 = 0;
    } else {
        v13 = f32_fma(as_f32((uint32_t)v11) + -1.0f, v2, v5);
        if (v13 * v13 > v10) {
            local_c8 = *(uint128_t *)v4;
            sub_144dc3790(&local_c8, local_98);
            v14 = *(uint32_u *)local_98;
            local_d8 = *(uint64_u *)&local_98[4];
            if ((uint8_t)sub_144e3bf50(v14, &local_d8, 0.1f) != 0) {
                return 1;
            }
        }
        v12 = 0;
    }
    return v12;
}

__regs_t sub_140d0ca20(struct s_140d0ca20_0 *a1)
{
    void *rax;
    uint128_t v1, v4;
    float v2, v3;
    uint8_t local_58[16];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return __regs(  (uint64_t)rax,   0x3f800000);
    }
    rax = (void *)sub_140d0cb10(a1, 0, 0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   0x3f800000);
    }
    rax = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   0x3f800000);
    }
    rax = (void *)sub_1450975b0(((struct s_1400b2bd0_32 *)(((char *)(rax)) + 5136)), 0);
    if (rax == NULL) {
        v1 = 0x3f800000;
    } else {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_58))->ctor_30();
        rax = (void *)sub_14550c740(((struct s_1400b3550_1 *)(rax)), ((struct s_140050480_35 *)(local_58)));
        if ((uint8_t)(uint64_t)rax == 0) {
            v1 = 0x3f800000;
        } else {
            v2 = *(float_u *)(*(uint64_u *)&local_58[8] + 52);
            v3 = f32_fma(*(float_u *)(sub_144eb0860() + 260), v2, v2);
            ((float (*)(FD_ANYARGS))sub_142802cd0)(0, 0,   &rax,   &v4);
            v1 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v2), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v4)), (uint128_t)as_u32(v3 / as_f32((uint32_t)v4)), 0x3f800000), 0x3f800000);
        }
    }
    return __regs(  (uint64_t)rax,   v1);
}

int32_t sub_140d0cb10(struct s_140d0cb10_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v8;
    struct s_140d0cb10_32 *v2;
    struct s_140d0cb10_33 *v4;
    struct s_140d0cb10_34 *v5;
    struct s_140d0cb10_36 *v6;
    struct s_140d0cb10_37 *v7;

    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_140d0cb10_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0x2fd10230)));
            if (__builtin_expect(!!(v3 != 0), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(v3 + 49) != 0 || *(uint8_t *)(v3 + 50) != 0) {
                    return rbp;
                }
                if (a3 != 0 && *(uint8_t *)(v3 + 51) != 0) {
                    return rbp;
                }
            }
            v4 = (struct s_140d0cb10_33 *)v2->f0x28_64;
            if (v4 != NULL) {
                v5 = (struct s_140d0cb10_34 *)v4->f0x28_64;
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    if ((*(uint8_t *)(v5->f0x10_64 + 862) & 8) != 0) {
                        v6 = (struct s_140d0cb10_36 *)sub_144da6540(a1->f0x9c_32);
                        if (v6 != NULL) {
                            v7 = (struct s_140d0cb10_37 *)v6->f0x10a8_64;
                            if (v7 != NULL) {
                                rbp = (rbp & 0xffffffffffffff00) | 1;
                                if (__builtin_expect(!!((v7->f0xcb2_8 & 0x84) != 0), 0)) {
                                    return rbp;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v8 = ((uint64_t)(sub_145073c10()));
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_144f92d40(((void *)(v8)), 1, 0) != 0) {
                return rbp;
            }
        }
    }
    rbp = 0;
    return rbp;
}

uint128_t sub_140d0cc10(struct s_140d0cc10_0 *a1, void *a2, struct s_140d0cc10_2 *a3, uint128_t a4)
{
    uint128_t xmm0;
    bool v1;
    uint8_t v2, v3, v18;
    struct s_140d0cc10_32 *v4;
    int32_t v5, v11, v15, v16;
    uint64_t v6, v12, v14;
    struct s_140d0cc10_33 *v7;
    struct s_140d0cc10_34 *v8;
    struct s_140d0cc10_35 *v9;
    struct s_140d0cc10_36 *v10;
    struct s_140d0cc10_39 *v13;
    struct s_140d0cc10_37 *v17;
    float v19;
    uint128_t v20;
    struct s_140d0cc10_38 *v21;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = ((int32_t (*)(FD_ANYARGS))sub_140d0ce80)((((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000), 0,   &xmm0);
        v2 = v6;
        if (a3->f0x30_8 == 2) {
            ((void (*)(FD_ANYARGS))sub_140d0ce50)(a1->f0x9c_32,   &xmm0);
            a4 = insert128(0x40000000, as_u32(f32_fma(as_f32((uint32_t)xmm0), 2.0f, 0.5f)), 0, 32);
        }
    }
    v7 = (struct s_140d0cc10_33 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return xmm0;
    }
    v8 = (struct s_140d0cc10_34 *)v7->f0x10c0_64;
    if (v8 == NULL) {
        return xmm0;
    }
    v9 = (struct s_140d0cc10_35 *)v8->f0x10_64;
    if (v9 == NULL) {
        return xmm0;
    }
    v10 = (struct s_140d0cc10_36 *)sub_14073f790(((struct s_140001140_16 *)(v9->f0x18_64)));
    if (v10 == NULL) {
        return xmm0;
    }
    v11 = v10->f0x70_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    v17 = (struct s_140d0cc10_37 *)v10->f0x0_64;
    v18 = v2 | ((v14 == (uint64_t)a3) & (v14 != 0));
    xmm0 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), a4);
    if (!v1 && 0.0f > as_f32((uint32_t)a4)) {
        *(uint128_t *)local_58 = 0;
        VCALL(a3, 68)(a3, local_58, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = *(float_u *)&local_58[12];
        ((void (*)(FD_ANYARGS))sub_140d0ce50)(a1->f0x9c_32,   &v20);
        xmm0 = (uint128_t)as_u32(v19 + as_f32((uint32_t)v20));
    }
    if ((v18 | (v17 == NULL)) != 0 || v17->f0xd8_8 != 1) {
        return xmm0;
    }
    v21 = (struct s_140d0cc10_38 *)v17->f0xb0_64;
    if (v21 != NULL && v21->f0x7f_8 == 0) {
        local_68 = *(uint128_t *)a2;
        ((uint64_t (*)(FD_ANYARGS))sub_14576a520)(v17, &local_68, xmm0 ^ u128(0x8000000080000000, 0x8000000080000000),   &xmm0);
    }
    return xmm0;
}

void sub_140d0ce50(uint32_t a1)
{
    (void)(sub_144e63d10(a1) == 0);
    return;
}

int32_t sub_140d0ce80(uint32_t a1)
{
    uint32_t v1, v5, v7, v8, v11, v13, v14, v16, v17;
    uint64_t v2, v3, v15;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint32_t local_34;
    uint8_t local_30[24];

    local_34 = a1;
    sub_140d0cf70(((struct s_140d0cf70_0 *)(local_30)), &local_34);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(uint64_u *)&local_30[16];
    v4 = *(ptr_u *)&g_147bd7938;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = (uint32_t)v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 2320;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                v15 = v14 * 144;
                if (*(uint64_u *)(((char *)(v12)) + v15 + 16) != v3) goto continue_140d0cf52;
                v16 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v16 != -1), 0)) {
                    v2 = (v15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 2320 + (v14 & 0xf) * 144 + 146);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v2 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_140d0cf52:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140d0cf70(struct s_140d0cf70_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6, v7, v16;
    uint64_t v2, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20;
    struct s_140d0cf70_32 *v3;
    void *v9, *v10;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)a2;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v5 = (v4 >> 17) & 0x3ff;
            if (v5 == v1 >> 22) {
                v6 = v3->f0x30_32;
                v7 = v4 & v6;
                if (v7 == v6) {
                    v8 = (uint32_t)v2 * v3->f0x8_32;
                    v9 = (void *)v3->f0x0_64;
                    a1->f0x20_64 = 0;
                    *(uint128_u *)a1 = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
                    if (v9 == NULL) {
                        return;
                    }
                    v10 = ((char *)(v9)) + v8;
                    sub_140d0d180(&local_68, ((struct s_14000b830_32 *)(*(uint64_u *)(((char *)(v10)) + 32))));
                    VCALL(v10, 15)(v10, &local_48, v7, v5);
                    local_58 = local_48;
                    sub_145335670(&local_58, &local_60);
                    v11 = local_60;
                    a1->f0x0_64 = v11;
                    v12 = v11 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
                    v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
                    v14 = ((v13 >> 47) ^ v13) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
                    v15 = ((v14 >> 47) ^ v14) * 0x9ddfea08eb382d69;
                    a1->f0x10_64 = ((v15 >> 47) ^ v15) * 0x9ddfea08eb382d69;
                    a1->f0x8_64 = 0;
                    a1->f0x18_32 = 0;
                    a1->f0x20_64 = 0;
                    if (v11 != 0 || *(uint64_u *)(((char *)(v10)) + 168) != 0) {
                        return;
                    }
                    if ((uint8_t)sub_140d0d1a0(a1, v10, local_68) != 0) {
                        return;
                    }
                    v16 = *(uint32_u *)a2;
                    *(uint128_u *)a1 = 0;
                    v17 = ((uint64_t)v16 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
                    v18 = ((v17 >> 47) ^ (v16 ^ v17)) * 0x9ddfea08eb382d69;
                    v19 = ((v18 >> 47) ^ v18) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
                    v20 = ((v19 >> 47) ^ v19) * 0x9ddfea08eb382d69;
                    a1->f0x10_64 = ((v20 >> 47) ^ v20) * 0x9ddfea08eb382d69;
                    a1->f0x18_32 = v16;
                    a1->f0x20_64 = 0;
                    return;
                }
            }
        }
    }
    a1->f0x20_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    return;
}

void sub_140d0d180(void *a1, struct s_140d0d180_1 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x60_64;
    }
    *(uint64_u *)a1 = v1;
    return;
}

uint64_t sub_140d0d1a0(struct s_140d0d1a0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v25;
    void *v2, *v7, *v10, *v17;
    uint128_t v4, v8;
    uint64_t v14, v18, v19, v20, v21, v22, v23, v24;
    struct s_140d0d1a0_32 *v16;

    v1 = *(uint32_u *)&g_147bd7980;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bd7988;
    v3 = v1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = (uint32_t)a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a3) goto continue_140d0d21a;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return 0;
                }
                v16 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
                v17 = *(ptr_u *)(v14 + 32);
                v18 = (uint64_t)v15 << 3;
                for (;;) {
                    v19 = ((uint64_t)(sub_14513c8c0(v16->f0x0_32, ((void *)(v16->f0x8_64)), *(uint64_u *)v17)));
                    if (v19 == 0) goto continue_b14;
                    if (((uint64_t)(sub_141dc3540(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v19, a3))) == (uint64_t)a2) {
                        v20 = *(uint64_u *)v17;
                        a1->f0x0_64 = 0;
                        v21 = (a3 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
                        a1->f0x8_64 = v20;
                        v22 = ((v21 >> 47) ^ (a3 ^ v21)) * 0x9ddfea08eb382d69;
                        v23 = ((((v22 >> 47) ^ v22) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v20) * 0x9ddfea08eb382d69;
                        v24 = ((v23 >> 47) ^ (v20 ^ v23)) * 0x9ddfea08eb382d69;
                        a1->f0x10_64 = ((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69;
                        a1->f0x18_32 = 0;
                        a1->f0x20_64 = a3;
                        return 0x9ddfea08eb382d01;
                    }
                    v16 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
                continue_b14:
                    if (v18 == 8) {
                        return 0;
                    }
                    v17 = ((char *)(v17)) + 8;
                    v18 = v18 - 8;
                }
            continue_140d0d21a:
                v25 = (v11 - 1) & v11;
                v11 = v25;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_140d0d350(struct s_140d0d350_0 *a1, void *a2)
{
    uint64_t rdi;
    uint8_t v1;
    struct s_144ef6ee0_0 *v2;
    struct s_140d0d350_33 *v3;
    uint32_t v4, v7;
    struct s_140d0d350_34 *v5;
    uint64_t v6;
    struct s_140d0d350_35 *v8;
    uint128_t local_108;
    uint8_t local_f0[220];

    v1 = a1->f0x30_8;
    if ((v1 & 2) != 0) {
        return 0;
    }
    if ((v1 & 4) != 0) {
        v2 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
        if (v2 == NULL) {
            return 0;
        }
        local_108 = 0;
        if ((int32_t)sub_144ef66d0(v2, a2, 0x21000200, 0, __unset(stack_28), __unset(stack_30)) <= 0) {
            return 0;
        }
        rdi = 0;
    }
    v3 = (struct s_140d0d350_33 *)sub_145310cd0(a1->f0x8_64);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_140d0d350_34 *)sub_144de6230(v4);
        if (v5 != NULL) {
            if (sub_140d23460(v5->f0x9c_32) == 0) {
                rdi = v4;
            } else {
                v6 = ((uint64_t)(sub_1450da490(v4)));
                if (v6 == 0) {
                    rdi = v4;
                } else {
                    ((struct class_146529478 *)((struct class_146529478 *)local_f0))->ctor(((struct s_140d0f180_1 *)(v6 + 3496)));
                    v7 = *(uint32_u *)&local_f0[216];
                    if (v7 == 0) {
                        return 0;
                    }
                    if (*(uint32_u *)&g_14abbef40 - v7 < *(uint32_u *)&g_1499f75ec) {
                        return 0;
                    }
                    rdi = (uint64_t)local_f0;
                }
            }
        } else {
            rdi = v4;
        }
    }
    v8 = (struct s_140d0d350_35 *)a1->f0x18_64;
    if (v8 != NULL) {
        if ((v8->f0x63_8 & 4) != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_140d0d430(struct s_140d0d430_0 *a1)
{
    struct s_140d0d430_32 *v1;
    struct s_140d0d430_33 *v2;
    uint8_t v3, v15;
    uint64_t v4, v7, v18, v22;
    void *v5;
    uint32_t v6, v9, v14;
    struct s_140d0d430_34 *v8;
    float v10, v20, v24;
    uint128_t v11, v12, v13, v16, v21, v23, v25;
    struct s_140d0d430_35 *v17;
    struct s_140d0d430_36 *v19;
    uint8_t local_11d;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[128];

    v1 = (struct s_140d0d430_32 *)sub_145310cd0(a1->f0x8_64);
    if (__builtin_expect(!!(v1->f0x28_64 == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140d0d430_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
    } else {
        v3 = (v2->f0x63_8 & 0x20) == 0;
    }
    local_11d = 0;
    v4 = sub_140d0d7d0(a1->f0x170_32, a1->f0x174_32, &local_11d);
    if (((uint8_t)((uint8_t)v4 == 0 ? (uint32_t)v3 : (uint32_t)local_11d) & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d0e8b0(v1) == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    local_11c = 0;
    if (__builtin_expect(!!((uint8_t)sub_140d0f490(a1, ((struct s_1400016d0_33 *)(v5)), 1, &local_11c, 0, 0)   == 0), 0)) {
        v6 = local_11c;
        if (v6 > 49 || !(((uint64_t)0x2120043000000 >> ((uint64_t)v6 & 0x3f)) & 1)) {
            return 0;
        }
        v7 = 0;
    } else {
        v7 = (uint64_t)&local_11d;
    }
    v8 = (struct s_140d0d430_34 *)sub_140d0d7c0(((struct s_14052fd70_32 *)(a1->f0x18_64)));
    v9 = (v7 & 0xffffffffffffff00) | 1;
    if (v8 == NULL) {
        return v9;
    }
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v10 = v8->f0x0_f32;
        if (v10 >= 0.0f) {
            local_f8 = *(uint128_t *)(((char *)(v5)) + 112);
            sub_144dc3790(&local_f8, local_d8);
            local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_108, &local_e8);
            v11 = v_fsub32x4(*(uint128_t *)local_d8, local_e8);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v10 * v10) {
                return 0;
            }
        }
    }
    v14 = v8->f0x4_32;
    if (v14 != 0) {
        if ((uint32_t)sub_1403c9590(a1->f0x28_64, a1->f0x188_32) >= v14) {
            v15 = 0;
        } else {
            v15 = 1;
            if (((uint8_t)~v8->f0xc_32 & 3) != 0) {
                return 0;
            }
        }
    } else {
        v15 = 0;
    }
    if ((v8->f0xc_8 & 1) == 0) {
        return v9;
    }
    sub_140f998e0(&local_118, v1, 0);
    v16 = local_118;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0) {
        v17 = (struct s_140d0d430_35 *)v1->f0x38_64;
        if (v17 != NULL && (v17->f0x1d_8 & 2) != 0) {
            v18 = ((uint64_t)(sub_144faf160(v1->f0x9c_32)));
            if (v18 != 0) {
                v16 = *(uint128_t *)(v18 + 144);
                local_118 = v16;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0) {
        v19 = (struct s_140d0d430_36 *)sub_144eea0c0(v1->f0x9c_32);
        if (v19 != NULL) {
            v20 = v19->f0xe58_f32;
            if (v20 != 0.0f) {
                if ((uint8_t)sub_1406916a0(v19->f0xe60_32) != 0) {
                    *(uint64_u *)&local_d8[16] = 0x3f800000;
                    *(uint64_u *)local_d8 = 0;
                    *(uint64_u *)&local_d8[24] = 0;
                    *(uint64_u *)&local_d8[40] = 0;
                    *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_d8[48] = 0;
                    *(uint64_u *)&local_d8[56] = 0x3f800000;
                    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
                    sub_142c0bc60(((uint64_t)(((char *)((void *)v19)) + 3248)), 0.0, ((struct s_142c0bc60_2 *)(local_d8)), 0);
                    *(uint32_u *)&local_d8[116] = 0;
                    v21 = *(uint128_t *)&local_d8[80];
                    v22 = *(uint64_u *)&local_d8[120];
                    local_118 = v21;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    v16 = local_118;
                }
            }
        }
    }
    v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v24 = *(float_u *)&g_1499f75e8;
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v24 * v24)) {
        return v9;
    }
    if (__builtin_expect(!!((v8->f0xc_8 & 2) != 0 && (v15 | (v8->f0x4_32 == 0)) == 0), 0)) {
        return v9;
    }
    return 0;
}

void *sub_140d0d7c0(struct s_140d0d7c0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x30_64;
}

int8_t sub_140d0d7d0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
        if (__builtin_expect(!!(a1 == 0), 1)) {
            return 0;
        }
        a2 = a1;
    }
    v1 = sub_140d0d800((uint32_t)a2);
    *(uint8_t *)a3 = v1;
    return 1;
}

int8_t sub_140d0d800(uint32_t a1)
{
    return a1 != 2;
}

int32_t sub_140d0d810(struct s_140d0d810_0 *a1, struct s_140d0d810_1 *a2)
{
    uint32_t v1, v5, v6, v8, v15;
    struct s_140d0d810_34 *v2;
    struct s_140d0d810_33 *v3;
    uint64_t v4;
    struct s_140d0d810_40 *v7;
    struct s_140d0d810_41 *v9;
    struct s_140d0d810_37 *v10;
    struct s_140d0d810_38 *v11;
    struct s_140d0d810_35 *v12;
    struct s_140d0d810_36 *v13;
    uint128_t v14, v16, v17, v19;
    float v18;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((a1->f0x8c_8 & 2) != 0 && (a2->f0xee_8 & 1) != 0), 0)) {
        v1 = 135;
    } else {
        if (__builtin_expect(!!(a2->f0x30_8 == 4), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144fa4d10(a2) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_140d0dbf0(a2) != 0), 1)) {
                    return 87;
                }
                if ((a1->f0x8f_8 & 2) != 0) {
                    if (sub_1451d0d80(a2, 1) == 0) {
                        if ((a2->f0xb0_8 & 2) != 0 || (a2->f0x34_8 & 1) == 0) {
                            return 87;
                        }
                        v2 = (struct s_140d0d810_34 *)sub_144e258f0(a2);
                        if (v2 != NULL) {
                            if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v2->f0x170_64))) != 0 && (v2->f0x1bb_8 & 0x20) != 0) {
                                return 87;
                            }
                        }
                    }
                }
                v3 = (struct s_140d0d810_33 *)sub_144dd1230(a2->f0x9c_32);
                if (v3 != NULL) {
                    if (v3->f0x44_f32 >= 0.3f && (a1->f0x97_8 & 8) != 0) {
                        return 87;
                    }
                }
            }
            if ((int8_t)a1->f0x8d_8 < 0) {
                if ((uint8_t)sub_144e3f9a0(a2->f0x9c_32) != 0) {
                    return 87;
                }
            }
        }
        v4 = sub_144fa4c80(a2, 7);
        v5 = a1->f0x8c_32;
        if ((!((v5 >> 13) & 1) | (uint8_t)v4) == 0) {
            if ((int8_t)a2->f0xec_8 < 0) {
                return 78;
            }
            if (__builtin_expect(!!(sub_142753460(((uint64_t)(a2))) != 0), 0)) {
                return 78;
            }
            v6 = a1->f0x8c_32;
            v4 = (uint32_t)v4;
        } else {
            v6 = v5;
        }
        if (a2->f0x30_8 == 3) {
            if (((uint8_t)v6 & 1) != 0) {
                if ((uint8_t)sub_14142f3c0(a2) == 0) {
                    return 135;
                }
                v4 = (uint32_t)v4;
            }
            if ((v6 >> 14) & 1) {
                v7 = (struct s_140d0d810_40 *)sub_144fa1860(a2->f0x9c_32);
                v4 = (uint32_t)v4;
                if (v7 != NULL) {
                    if ((((uint32_t)v7->f0xe50_64 & 2) | (uint64_t)((uint32_t)v7->f0xe40_64 & 0x8000)) != 0) {
                        return 79;
                    }
                }
            }
            if ((uint8_t)v4 == 0) {
                if ((v6 >> 9) & 1) {
                    if (__builtin_expect(!!((uint8_t)sub_140329f40(a2, 0xf2098553) != 0), 1)) {
                        return 74;
                    }
                }
                if ((v6 >> 10) & 1) {
                    v8 = a2->f0x9c_32;
                    v9 = (struct s_140d0d810_41 *)sub_144db7b80(v8);
                    if ((uint8_t)sub_141fc7c60(v8) != 0) {
                        return 75;
                    }
                    if (v9 != NULL) {
                        if ((int32_t)v9->f0x540_32 > 0) {
                            return 75;
                        }
                    }
                }
                if ((v6 >> 11) & 1) {
                    v10 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14ab56d88));
                    v11 = (struct s_140d0d810_38 *)sub_140456de0(((void *)(v10->f0x10_64)), v10->f0x18_16, a2);
                    if (v11 != NULL) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        if ((v11->f0x28_64 & 0xffffffffffffedb7) != 0) {
                            return 76;
                        }
                        v6 = a1->f0x8c_32;
                    }
                }
                if ((v6 >> 12) & 1) {
                    v12 = (struct s_140d0d810_35 *)sub_144db7b80(a2->f0x9c_32);
                    if (v12 != NULL && (v12->f0x4dc_8 & 7) == 0) {
                        return 77;
                    }
                }
            }
        }
        if (!((v6 >> 28) & 1)) {
            return 1;
        }
        v13 = (struct s_140d0d810_36 *)a2->f0x38_64;
        if (v13 != NULL && v13->f0x156_8 == 1) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v14);
            v15 = (uint32_t)(uint16_t)v14 | 0x10000;
            sub_14026db50(&local_38, v13, v15);
            sub_1409b4560(&local_48, v13, v15);
            v16 = v_fsub32x4(local_38, local_48);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = *(float_u *)&g_1499f72bc;
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v18 * v18) {
                return 116;
            }
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_140d0dbf0(struct s_144e258f0_0 *a1)
{
    uint8_t v1;
    struct s_140d0dbf0_32 *v2;
    struct s_140d0dbf0_33 *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_144fa4d10(a1) != 0) {
            return 0;
        }
        v2 = (struct s_140d0dbf0_32 *)sub_144e258f0(a1);
        if (v2 != NULL) {
            v3 = (struct s_140d0dbf0_33 *)v2->f0x170_64;
            if (v3 == NULL || v3->f0x460_64 == 0) {
                return sub_144e3f970(((struct s_140007c20_0 *)(v3)), 0);
            }
        }
        v1 = 0;
    }
    return v1;
}

void *sub_140d0dc50(struct s_140d0dc50_0 *a1, struct s_140d0dc50_1 *a2, int32_t a3, void *a4)
{
    bool v1;
    struct s_140d0dc50_32 *v2;
    uint16_t v3, v11, v24, v35, v42, v47, v53, v59, v65;
    struct s_140d0dc50_33 *v4, *v7;
    uint64_t v5, v6, v8, v10, v13, v15, v26, v28, v37, v38, v43, v44, v49, v50, v55, v56, v61, v62, v67,
        v68;
    void *v9, *v16, *v19, *v29, *v39, *v45, *v51, *v57, *v63, *v69;
    struct s_140d0dc50_34 *v12, *v14;
    int32_t v17;
    uint32_t v18, v23, v30, v32, v40, v41, v46, v52, v58, v64, v70;
    struct s_140d0dc50_35 *v20;
    struct s_140a35080_2 *v21;
    struct s_140d0dc50_36 *v22;
    struct s_140d0dc50_37 *v25, *v27, *v36, *v48, *v54, *v60, *v66;
    uint8_t v31;
    struct s_140d0dc50_38 *v33;
    struct s_140d154f0_0 *v34;
    struct s_140a35080_2 *v71;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = (struct s_140d0dc50_32 *)a2->f0x20_64;
        if (v2 != NULL) {
            v3 = a1->f0x360_16;
            if (v3 != 0) {
                v4 = (struct s_140d0dc50_33 *)a1->f0x358_64;
                v5 = v2->f0x60_64;
                v6 = v3;
                v7 = v4;
                do {
                    v8 = v6 >> 1;
                    v9 = ((char *)((void *)v7)) + (v8 << 5);
                    v10 = *(uint64_u *)v9;
                    v6 = v10 >= v5 ? v8 : ~v8 + v6;
                    v7 = (struct s_140d0dc50_33 *)(v10 < v5 ? (uint64_t)v9 + 32 : (uint64_t)v7);
                } while ((int64_t)v6 > 0);
                if (__builtin_expect(!!((uint64_t)v7 != (uint64_t)v4 + ((uint32_t)v3 << 5) && v7->f0x0_64 == v5), 1)) {
                    v11 = v7->f0x18_16;
                    if (v11 != 0) {
                        v12 = (struct s_140d0dc50_34 *)v7->f0x10_64;
                        v13 = v11;
                        v14 = v12;
                        do {
                            v15 = v13 >> 1;
                            v16 = ((char *)((void *)v14)) + (v15 << 3);
                            v17 = *(uint32_u *)v16;
                            v13 = v17 >= a3 ? v15 : ~v15 + v13;
                            v14 = (struct s_140d0dc50_34 *)(v17 < a3 ? (uint64_t)v16 + 8 : (uint64_t)v14);
                        } while ((int64_t)v13 > 0);
                        if ((uint64_t)v14 != (uint64_t)v12 + ((uint64_t)v11 << 3) && v14->f0x0_32 == (uint32_t)a3) {
                            v18 = v14->f0x4_32;
                            v19 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x238_64)), a1->f0x240_16, v18);
                            if (v19 != NULL) {
                                return v19;
                            }
                            v20 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
                            v21 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0x2c8_64)), v20->f0x2d0_16, v18);
                            if (v21 != NULL) {
                                sub_140100410(&local_2c, ((void *)(*(uint64_u *)&g_14ab56e38)), a2, v21, ((uint64_t)(a4)), 0);
                                v19 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x238_64)), a1->f0x240_16, local_2c);
                                if (v19 != NULL) {
                                    return v19;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (a3 == 1) goto L_b27;
        v22 = (struct s_140d0dc50_36 *)sub_141314150(a2);
        if (v22 != NULL) {
            v23 = v22->f0x18_32;
            if (v23 != 0) {
                v19 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x238_64)), a1->f0x240_16, v23);
                if (v19 != NULL) {
                    return v19;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)a3 > 3), 0)) {
        return NULL;
    }
    switch ((uint64_t)(uint32_t)a3) {
    case 0:
        v24 = a1->f0x348_16;
        if (v24 == 0) {
            return NULL;
        }
        v25 = (struct s_140d0dc50_37 *)a1->f0x340_64;
        v26 = v24;
        v27 = v25;
        do {
            v28 = v26 >> 1;
            v29 = ((char *)((void *)v27)) + (v28 << 4);
            v30 = *(uint32_u *)v29;
            v26 = v30 > 0x9681ded8 ? v28 : ~v28 + v26;
            v27 = (struct s_140d0dc50_37 *)(v30 < 0x9681ded9 ? (uint64_t)v29 + 16 : (uint64_t)v27);
        } while ((int64_t)v26 > 0);
        if ((uint64_t)v27 == (uint64_t)v25 + ((uint32_t)v24 << 4)) {
            return NULL;
        }
        if (v27->f0x0_32 == 0x9681ded9) goto L_b67;
        return NULL;
    case 1:
        break;
    case 2:
        if (!v1) {
            v31 = a2->f0x30_8;
            if (v31 == 4) {
                v32 = a2->f0x9c_32;
                v33 = (struct s_140d0dc50_38 *)sub_144eaa5a0(v32);
                if (v33 == NULL || (v33->f0x11c9_8 & 0x20) != 0) {
                    v34 = (struct s_140d154f0_0 *)sub_144fa4a90(v32);
                    if (v34 == NULL) goto L_b62;
                    sub_140d154f0(v34, &local_30);
                    if (local_30 == 0) goto L_b62;
                    v35 = a1->f0x348_16;
                    if (v35 == 0) {
                        return NULL;
                    }
                    v36 = (struct s_140d0dc50_37 *)a1->f0x340_64;
                    v37 = v35;
                    v27 = v36;
                    do {
                        v38 = v37 >> 1;
                        v39 = ((char *)((void *)v27)) + (v38 << 4);
                        v40 = *(uint32_u *)v39;
                        v37 = v40 > 0x6c9bb7e1 ? v38 : ~v38 + v37;
                        v27 = (struct s_140d0dc50_37 *)(v40 < 0x6c9bb7e2 ? (uint64_t)v39 + 16 : (uint64_t)v27);
                    } while ((int64_t)v37 > 0);
                    v41 = v35;
                } else {
                    v42 = a1->f0x348_16;
                    if (v42 == 0) {
                        return NULL;
                    }
                    v36 = (struct s_140d0dc50_37 *)a1->f0x340_64;
                    v43 = v42;
                    v27 = v36;
                    do {
                        v44 = v43 >> 1;
                        v45 = ((char *)((void *)v27)) + (v44 << 4);
                        v46 = *(uint32_u *)v45;
                        v43 = v46 > 0x6c9bb7e1 ? v44 : ~v44 + v43;
                        v27 = (struct s_140d0dc50_37 *)(v46 < 0x6c9bb7e2 ? (uint64_t)v45 + 16 : (uint64_t)v27);
                    } while ((int64_t)v43 > 0);
                    v41 = v42;
                }
                if ((uint64_t)v27 == (uint64_t)v36 + (v41 << 4)) {
                    return NULL;
                }
                if (v27->f0x0_32 == 0x6c9bb7e2) goto L_b67;
                return NULL;
            }
            if (v31 == 3) {
                v47 = a1->f0x348_16;
                if (v47 == 0) {
                    return NULL;
                }
                v48 = (struct s_140d0dc50_37 *)a1->f0x340_64;
                v49 = v47;
                v27 = v48;
                do {
                    v50 = v49 >> 1;
                    v51 = ((char *)((void *)v27)) + (v50 << 4);
                    v52 = *(uint32_u *)v51;
                    v49 = v52 > 0x781827e9 ? v50 : ~v50 + v49;
                    v27 = (struct s_140d0dc50_37 *)(v52 < 0x781827ea ? (uint64_t)v51 + 16 : (uint64_t)v27);
                } while ((int64_t)v49 > 0);
                if ((uint64_t)v27 == (uint64_t)v48 + ((uint32_t)v47 << 4)) {
                    return NULL;
                }
                if (v27->f0x0_32 == 0x781827ea) goto L_b67;
                return NULL;
            }
        }
    L_b62:
        v53 = a1->f0x348_16;
        if (v53 == 0) {
            return NULL;
        }
        v54 = (struct s_140d0dc50_37 *)a1->f0x340_64;
        v55 = v53;
        v27 = v54;
        do {
            v56 = v55 >> 1;
            v57 = ((char *)((void *)v27)) + (v56 << 4);
            v58 = *(uint32_u *)v57;
            v55 = v58 > 0xbc9403c7 ? v56 : ~v56 + v55;
            v27 = (struct s_140d0dc50_37 *)(v58 < 0xbc9403c8 ? (uint64_t)v57 + 16 : (uint64_t)v27);
        } while ((int64_t)v55 > 0);
        if ((uint64_t)v27 != (uint64_t)v54 + ((uint32_t)v53 << 4) && v27->f0x0_32 == 0xbc9403c8) goto L_b67;
        return NULL;
    case 3:
        v59 = a1->f0x348_16;
        if (v59 == 0) {
            return NULL;
        }
        v60 = (struct s_140d0dc50_37 *)a1->f0x340_64;
        v61 = v59;
        v27 = v60;
        do {
            v62 = v61 >> 1;
            v63 = ((char *)((void *)v27)) + (v62 << 4);
            v64 = *(uint32_u *)v63;
            v61 = v64 > 0xf8f05401 ? v62 : ~v62 + v61;
            v27 = (struct s_140d0dc50_37 *)(v64 < 0xf8f05402 ? (uint64_t)v63 + 16 : (uint64_t)v27);
        } while ((int64_t)v61 > 0);
        if ((uint64_t)v27 == (uint64_t)v60 + ((uint32_t)v59 << 4)) {
            return NULL;
        }
        if (v27->f0x0_32 == 0xf8f05402) goto L_b67;
        return NULL;
    default:
        __unreachable();
    }
L_b27:
    v65 = a1->f0x348_16;
    if (v65 == 0) {
        return NULL;
    }
    v66 = (struct s_140d0dc50_37 *)a1->f0x340_64;
    v67 = v65;
    v27 = v66;
    do {
        v68 = v67 >> 1;
        v69 = ((char *)((void *)v27)) + (v68 << 4);
        v70 = *(uint32_u *)v69;
        v67 = v70 > 0x537aeb0 ? v68 : ~v68 + v67;
        v27 = (struct s_140d0dc50_37 *)(v70 < 0x537aeb1 ? (uint64_t)v69 + 16 : (uint64_t)v27);
    } while ((int64_t)v67 > 0);
    if ((uint64_t)v27 == (uint64_t)v66 + ((uint32_t)v65 << 4)) {
        return NULL;
    }
    if (v27->f0x0_32 != 0x537aeb1) {
        return NULL;
    }
L_b67:
    v71 = (struct s_140a35080_2 *)v27->f0x8_64;
    if (v71 == NULL) {
        return NULL;
    }
    sub_140100410(&local_34, ((void *)(*(uint64_u *)&g_14ab56e38)), a2, v71, ((uint64_t)(a4)), 0);
    v19 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x238_64)), a1->f0x240_16, local_34);
    if (v19 != NULL) {
        return v19;
    }
    return NULL;
}

int32_t sub_140d0e1c0(uint32_t a1, struct s_140d0e1c0_1 *a2)
{
    uint32_t v1, v3;
    struct s_140d0c6d0_0 *v2;

    v1 = a1;
    if (a2 != NULL) {
        v2 = (struct s_140d0c6d0_0 *)sub_144fa4a90(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_140d0c6d0(v2);
            v1 = v3 != 0 ? v3 : a1;
        }
    }
    return v1;
}

int32_t sub_140d0e200(struct s_140d0e200_0 *a1, struct s_140d0e200_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    struct s_140d0e200_32 *v1;
    struct s_140d0e200_33 *v2;
    uint64_t v3, v5, v9, v10, v14, v20, v25, v27, v28, v29, v30;
    void *v4, *v19;
    uint32_t v6, v8, v15, v17, v18, v22, v24, v37, v38, v39;
    struct s_140d0e200_34 *v7;
    struct s_140d0e200_35 *v11;
    uint8_t v12, v23, v26;
    struct s_140d0e200_37 *v13;
    struct s_140d0e200_39 *v16;
    struct s_140d0e200_36 *v21;
    struct s_140d0e200_43 *v31;
    struct s_140d383a0_1 *v32;
    struct s_140d0e200_44 *v33;
    uint16_t v34;
    struct s_140d0e200_45 *v35;
    struct s_140d0e200_46 *v36;
    struct s_140d0e200_47 *v40;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140d0e200_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_140d0e200_33 *)a1->f0x18_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a5 & 1) == 0), 1)) {
        v3 = sub_144ef6280(a2->f0x9c_32);
        if (v3 != 0) {
            if (((*(uint8_t *)(v3 + 37) & 2) != 0 || (*(uint8_t *)(v3 + 177) & 2) != 0) && (v1->f0xb4_32 & 0x3e) != 10) {
                v4 = (void *)sub_144e3bfa0(v1);
                if (sub_144e8f430(v4, *(uint32_u *)&g_14aae383c) == 0) {
                    if (a4 == NULL) {
                        return 0;
                    }
                    *(uint32_u *)a4 = 55;
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_140823bd0(a1, a2, a3, a4) == 0) {
        return 0;
    }
    v5 = a1->f0x28_64;
    if (__builtin_expect(!!((uint8_t)sub_143afac60(((struct s_14013b010_35 *)(a1->f0x18_64)), v5) == 0), 1)) {
        if ((uint8_t)sub_140dcf180(a2->f0x9c_32) != 0) {
            if (a4 == NULL) {
                return 0;
            }
            *(uint32_u *)a4 = 40;
            return 0;
        }
    }
    if ((a2->f0xed_8 & 1) != 0) {
        if (__builtin_expect(!!(a4 != NULL), 1)) {
            *(uint32_u *)a4 = 42;
        }
    } else {
        if (a3 != 4 && a3 != 7) {
            if (((uint64_t)(sub_144de6230(v1->f0x9c_32))) == (uint64_t)a2) {
                if (a4 == NULL) {
                    return 0;
                }
                *(uint32_u *)a4 = 22;
                return 0;
            }
        }
        v6 = a2->f0x9c_32;
        v7 = (struct s_140d0e200_34 *)sub_144dd7540(v6);
        local_50 = (uint64_t)v7;
        if (v7 == NULL || (v7->f0x10_8 & 0x20) == 0) {
            local_58 = 0;
        } else {
            local_58 = v7->f0x898_64;
        }
        if ((v5 >> 39) & 1) {
            if ((uint8_t)sub_144e52850(v6) != 0) {
                if (a4 == NULL) {
                    return 0;
                }
                *(uint32_u *)a4 = 32;
                return 0;
            }
        }
        if ((uint8_t)sub_141fee610(v1, a2) == 0) {
            if (a4 != NULL) {
                *(uint32_u *)a4 = 47;
            }
        } else {
            v8 = a2->f0x9c_32;
            v9 = ((uint64_t)(sub_144eda820(v8)));
            if (a3 != 3) {
                v10 = local_58;
                if (!(a3 == 2)) {
                    if (a3 != 1) {
                        local_60 = v9;
                        v13 = (struct s_140d0e200_37 *)sub_144da10f0(v8);
                        if (a3 != 6) goto L_b85;
                        v14 = v8;
                        goto L_b91;
                    }
                    if ((v2->f0x60_8 & 1) == 0) goto L_140d0e4c5;
                    if (v10 == 0) {
                        v15 = a1->f0xfc_32;
                        local_60 = v9;
                        if (v15 == 0x1ffff) goto L_b84;
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v17 = v15 & 0x1ffff;
                        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((~v18 & v16->f0x30_32) != 0) goto L_b84;
                        if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto L_b84;
                        v19 = (void *)v16->f0x0_64;
                        if (v19 == NULL) goto L_b84;
                        v20 = *(uint64_u *)(((char *)(sub_14536abf0(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156)))) + 32);
                        if ((~v20 & 0x600000000000) == 0) {
                            if (a4 == NULL) {
                                return 0;
                            }
                            *(uint32_u *)a4 = 45;
                            return 0;
                        }
                        if (local_60 == 0 || !((v20 >> 45) & 1) || (*(uint32_u *)(local_60 + 16) & 0x4000) == 0) goto L_b84;
                        if (a4 == NULL) {
                            return 0;
                        }
                        *(uint32_u *)a4 = 46;
                        return 0;
                    }
                } else {
                    v11 = (struct s_140d0e200_35 *)local_50;
                    if (v11 == NULL || (v11->f0x11_8 & 8) == 0 || v11->f0x8e8_64 == 0) {
                        if (a4 == NULL) {
                            return 0;
                        }
                        *(uint32_u *)a4 = 2;
                        return 0;
                    }
                    v12 = a1->f0x29_8 & 4;
                    local_60 = v9;
                    if (v12 != 0) goto L_b84;
                    if ((v2->f0x60_8 & 2) != 0) goto L_b84;
                }
                if (a4 == NULL) {
                    return 0;
                }
                *(uint32_u *)a4 = 1;
                return 0;
            }
            v21 = (struct s_140d0e200_36 *)local_58;
            if (v21 == NULL) goto L_140d0e4c5;
            v22 = v21->f0x9c_32;
            local_60 = v9;
            if (sub_144eb3750(v22) != (uint64_t)a2) {
                if (a4 == NULL) {
                    return 0;
                }
                *(uint32_u *)a4 = 4;
                return 0;
            }
            if ((uint8_t)sub_143afac80(((struct s_140073c90_33 *)(a1->f0x18_64)), a1->f0x28_64) == 0) {
                v23 = *(uint8_t *)(local_58 + 250);
                if (v23 <= 14) {
                    v24 = (uint32_t)v23 & 0x1f;
                    if (__builtin_expect(!!(lshr32(0x718d, v24) & 1), 1)) {
                        v25 = sub_144dd09f0(v22);
                        v26 = v2->f0x60_64;
                        if ((uint8_t)v25 == 0) {
                            if ((v26 & 4) != 0) goto L_b84;
                        } else if ((v26 & 8) != 0) goto L_b84;
                    } else if (lshr32(98, v24) & 1) {
                        if ((v2->f0x60_8 & 0x10) != 0) goto L_b84;
                    } else if (lshr32(3584, v24) & 1 && (v2->f0x60_8 & 8) != 0) goto L_b84;
                }
                if (a4 == NULL) {
                    return 0;
                }
                *(uint32_u *)a4 = 5;
                return 0;
            }
        L_b84:
            v13 = (struct s_140d0e200_37 *)sub_144da10f0(v8);
        L_b85:
            if (v13 != NULL) {
                v27 = ((uint64_t)(sub_145203960(((void *)(v13->f0x650_64)), ((void *)(v13->f0x660_64)), 157, 1)));
                if (local_50 != 0 && v27 != 0 && (*(uint8_t *)(local_50 + 16) & 0x20) != 0) {
                    if (a4 == NULL) {
                        return 0;
                    }
                    *(uint32_u *)a4 = 7;
                    return 0;
                }
            }
            if ((uint8_t)sub_144f4e390(((uint64_t)(v1)), 12) == 0) {
                if (a4 == NULL) {
                    return 0;
                }
                *(uint32_u *)a4 = 11;
                return 0;
            }
            v14 = a2->f0x9c_32;
        L_b91:
            v28 = sub_144e238f0((uint32_t)v14);
            v29 = a1->f0x28_64;
            if (((uint8_t)((uint32_t)(v29 >> 43) & 1) & (uint8_t)v28) != 1) {
                v30 = sub_145353a50(((struct s_140073c90_33 *)(a1->f0x18_64)), v29);
                if (v13 != NULL && (uint8_t)v30 == 0) {
                    if ((uint8_t)sub_144f474e0((uint32_t)v14, 0) != 0) {
                        v31 = (struct s_140d0e200_43 *)sub_144f3ea40(((struct class_146628a10 *)(v13->f0x650_64)), 137);
                        if (v31 != NULL) {
                            if ((uint8_t)sub_1413c4920(v31, 1, 1, 1) != 0) {
                                v32 = (struct s_140d383a0_1 *)sub_1413397d0(v31->f0x1a0_32, v31->f0x1f0_8);
                                if (v32 != NULL) {
                                    if ((uint8_t)sub_140d383a0(a2, v32, 0, 0) != 0) goto L_b107;
                                    v14 = a2->f0x9c_32;
                                }
                                v33 = (struct s_140d0e200_44 *)sub_144dd7540((uint32_t)v14);
                                if (v33 != NULL) {
                                    v34 = v33->f0x10_32;
                                    if ((((uint8_t)v34 & 0x20) != 0 && v33->f0x898_64 != 0) || ((v34 >> 11) & 1 && v33->f0x8e8_64 != 0)) goto L_b107;
                                }
                                if (a4 == NULL) {
                                    return 0;
                                }
                                *(uint32_u *)a4 = 30;
                                return 0;
                            }
                        }
                    }
                }
            L_b107:
                v35 = (struct s_140d0e200_45 *)local_60;
                if (v35 == NULL || (v35->f0x14_8 & 2) == 0) {
                    v36 = (struct s_140d0e200_46 *)v1->f0x20_64;
                    if (v36 != NULL) {
                        if ((uint8_t)sub_140823dc0(((struct s_140823dc0_0 *)(*(uint64_u *)&g_14aad4508)), v36->f0x60_64) != 0) {
                            if (a4 == NULL) {
                                return 0;
                            }
                            *(uint32_u *)a4 = 21;
                            return 0;
                        }
                    }
                    v37 = (v14 & 0xffffffffffffff00) | 1;
                    v38 = a3 - 1;
                    if (v38 > 6) {
                        return v37;
                    }
                    switch ((uint64_t)v38) {
                    case 0: case 6:
                        break;
                    case 1:
                        if (__builtin_expect(!!((a1->f0x29_8 & 4) == 0), 0)) {
                            return v37;
                        }
                        break;
                    case 2:
                        if ((a1->f0x29_8 & 8) == 0) {
                            return v37;
                        }
                        break;
                    case 3: case 4: case 5:
                        return v37;
                    default:
                        __unreachable();
                    }
                    sub_140d154f0(a1, &local_44);
                    v39 = local_44;
                    if (v39 == 0) {
                        return v37;
                    }
                    if ((uint8_t)sub_143afaca0(a2, v39, v1, a4) != 0) {
                        return v37;
                    }
                    v40 = (struct s_140d0e200_47 *)sub_1411ffe60(v39);
                    if (__builtin_expect(!!(v40 != NULL), 0)) {
                        return (v14 & 0xffffffffffffff00) | ((*(uint8_t *)(v40->f0x10_64 + 868) & 2) >> 1);
                    }
                } else if (a4 != NULL) {
                    *(uint32_u *)a4 = 43;
                }
            } else if (a4 != NULL) {
                *(uint32_u *)a4 = 38;
            }
        }
    }
    return 0;
L_140d0e4c5:
    if (a4 == NULL) {
        return 0;
    }
    *(uint32_u *)a4 = 3;
    return 0;
}

int8_t sub_140d0e8b0(struct s_140d0e8b0_0 *a1)
{
    uint64_t v1, v10, v11;
    uint8_t v2, v5, v6;
    struct s_14504fd40_0 *v3;
    bool v4, v8;
    struct s_140d0e8b0_36 *v7;
    struct s_140d0e8b0_32 *v9;
    uint32_t v12;
    struct s_140d0e8b0_33 *v13;
    struct s_140d0e8b0_34 *v14;
    struct s_140d0e8b0_35 *v15;
    uint8_t local_38[16];

    v1 = sub_140d0eaa0();
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    sub_144da3570(((struct class_14670d520 *)(local_38)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
        return 0;
    }
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v4 = v2 == 3;
    v5 = *(uint8_t *)(v4 ? (uint64_t)&g_148d3be54 : (uint64_t)&g_148d3be53);
    v6 = *(uint8_t *)(v4 ? (uint64_t)&g_148d3be56 : (uint64_t)&g_148d3be55);
    if ((v5 & 1) != 0 || (v6 & 1) != 0) {
        v7 = (struct s_140d0e8b0_36 *)sub_14504fd40(v3);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v8 = (v6 & 1) == 0;
        } else {
            v8 = ((uint8_t)((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v7->f0x70_64)), ((struct s_14004a9e0_33 *)(v7->f0x78_64)), 9) != 0 ? (uint32_t)v5 : (uint32_t)v6) & 1) == 0;
        }
        if (!v8) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_148d3be52 == 1 && v3 != NULL), 1)) {
        v9 = (struct s_140d0e8b0_32 *)sub_145234a80(v3, 0, 0);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v9->f0x20_64)), v9->f0xfa_8) != 0) {
                return 0;
            }
            v10 = ((uint64_t)(sub_144db6340(v9->f0x9c_32)));
            if (v10 != 0) {
                if ((uint8_t)sub_1401a2a90(((void *)(v10 + 1664)), 0x85db0731) != 0) {
                    return 0;
                }
            }
        }
    }
    if (__builtin_expect(!!(!(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)), 0)) {
        v11 = 28;
        return 1;
    }
    if ((a1->f0xee_8 & 1) != 0) {
        return 0;
    }
    v12 = a1->f0x9c_32;
    if (*(uint8_t *)&g_148d3be50 == 1) {
        v13 = (struct s_140d0e8b0_33 *)sub_144de6230(v12);
        if (v13 != NULL && v13->f0x30_8 == 3) {
            return 0;
        }
    }
    v14 = (struct s_140d0e8b0_34 *)sub_144fa4e80(v12);
    if (v14 != NULL) {
        if ((v14->f0x180_32 & 0x1800) == 2048) {
            return 0;
        }
        if (*(uint8_t *)&g_148d3be51 == 1) {
            v15 = (struct s_140d0e8b0_35 *)sub_1450da490(v12);
            if (v15 != NULL && ((v15->f0x10_8 & 8) != 0 || v15->f0x1d4_32 != 0)) {
                return 0;
            }
        }
    }
    v11 = sub_140d0eab0(a1);
    if (v11 != 0) {
        return 0;
    }
    return 1;
}

int8_t sub_140d0eaa0(void)
{
    return (*(uint8_t *)&g_148d3be60 ^ 1) & *(uint8_t *)&g_148d3bdc0;
}

uint64_t sub_140d0eab0(struct s_140d0eaf0_0 *a1)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_144a502c0;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    return sub_140d0eaf0(a1, ((struct s_1402432d0_32 *)(local_68)));
}

uint64_t sub_140d0eaf0(struct s_140d0eaf0_0 *a1, struct s_140d0eaf0_1 *a2)
{
    uint8_t v1;
    struct s_140d0eaf0_34 *v2;
    struct s_140d0eaf0_32 *v3;
    struct s_140d0eaf0_33 *v4;
    uint64_t v5;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 != 2) {
            if (v1 != 3) goto L_b3;
            v2 = (struct s_140d0eaf0_34 *)sub_144da10f0(a1->f0x9c_32);
            if (v2 == NULL) goto L_b3;
            v3 = (struct s_140d0eaf0_32 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 1);
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v3)   != 0) goto L_b4;
            }
            v3 = ((struct s_14006a130_0 *)(*(ptr_u *)(v2->f0x658_64 + 40)));
            if (v3 == NULL || (v3->f0xd0_32 & 0x7ff) != 1) goto L_b3;
            goto L_b11;
        }
        v4 = (struct s_140d0eaf0_33 *)sub_144fe39f0(a1->f0x9c_32);
        if (v4 == NULL) goto L_b3;
        v3 = (struct s_140d0eaf0_32 *)sub_144eb7510(((struct class_146628a10 *)(v4->f0x80_64)), 1);
    } else {
        v3 = (struct s_140d0eaf0_32 *)sub_140d0ebf0(a1, 2);
    }
    if (v3 != NULL) {
    L_b11:
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v3)   != 0) goto L_b4;
    }
L_b3:
    v3 = NULL;
L_b4:
    v5 = a2->f0x60_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return (uint64_t)v3;
}

void *sub_140d0ebf0(struct s_140d0ebf0_0 *a1, uint32_t a2)
{
    struct s_140d0ebf0_32 *v1;
    uint64_t v2;
    void *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140d0ebf0_32 *)sub_144f031d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = 112;
    } else if (a2 != 2) {
        v2 = 120;
    } else {
        v3 = (void *)sub_144f3ea60(((void *)(v1->f0x70_64)), 1, 0);
        if (v3 != NULL) {
            return v3;
        }
        v2 = 120;
    }
    return ((void *)(sub_144f3ea60(((void *)(*(uint64_u *)(((char *)((void *)v1)) + v2))), 1, 0)));
}

void sub_140d0ec70(struct s_140d0ec70_0 *a1)
{
    struct s_140d0ec70_32 *v1;
    struct s_140d0ec70_33 *v2;
    uint128_t v3, v6;
    bool v4;
    uint64_t v5;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[40];
    uint8_t local_68[48];

    v1 = (struct s_140d0ec70_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_140d0ec70_33 *)v1->f0x38_64;
    if (v2 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v2->f0x20_64,   &v3);
        v4 = f32_unordered(as_f32((uint32_t)v3), 1.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v3), 1.0f)), 0)) {
            sub_145353900(a1, 47);
            goto L_b5;
        }
        if (v4) {
            sub_145353900(a1, 47);
            goto L_b5;
        }
    }
    if (__builtin_expect(!!((int8_t)a1->f0x2d_8 < 0), 1)) {
        sub_145353900(a1, 47);
    } else {
        sub_140d0edd0(a1, 47);
    }
L_b5:
    sub_145353900(a1, 48);
    v5 = sub_144dd1230(v1->f0x9c_32);
    if (v5 != 0) {
        local_bc = 0;
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v6 = local_a8;
        *(ptr_u *)local_68 = &local_bc;
        *(uint128_t *)local_98 = v6;
        *(uint64_u *)&local_98[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_98[24] = 0;
        *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_68[40] = 0;
        if (__builtin_expect(!!((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v5 + 16)), ((struct s_1453325c0_1 *)(local_98)), ((struct s_1453325c0_2 *)(local_68))) != 0), 0)) {
            if (as_f32(local_bc) - as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) > 1.5f) {
                sub_140d0edd0(a1, 48);
            }
        }
    }
    sub_140d0ee20(a1);
    return;
}

uint64_t sub_140d0edd0(struct s_140d0edd0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if ((v1 >> (a2 & 0x3f)) & 1) {
        return v1;
    }
    v1 = v1 | ((uint64_t)1 << ((uint8_t)a2 & 0x3f));
    a1->f0x28_64 = v1;
    if ((uint32_t)a2 == 54) {
        return sub_14570f760(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 472))), a1);
    }
    if ((uint32_t)a2 == 18) {
        return sub_1420768b0(a1);
    }
    return v1;
}

void sub_140d0ee20(struct s_140d0ee20_0 *a1)
{
    struct s_140d0ee20_32 *v1;
    struct s_140d0ee20_33 *v2;
    struct s_140d0ee20_34 *v3;
    uint128_t v4;
    uint8_t v5;
    struct s_140d0ee20_35 *v6;
    struct s_140d0ee20_36 *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x2d_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_140d0ee20_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_140d0ee20_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d0ee20_34 *)sub_140d0ef20(v2->f0x2020_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    local_68 = local_38;
    local_58 = v4;
    v5 = v3->f0x9c_32;
    if ((uint8_t)sub_1403c9650(&local_58, v5, &local_68, 300.0f) != 0) {
        return;
    }
    v6 = (struct s_140d0ee20_35 *)sub_14536abf0(v1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_140d0ee20_36 *)v6->f0x18_64;
        if (v7 != NULL && (*(uint8_t *)(v7->f0x10_64 + 365) & 0x40) != 0 && (v6->f0x22_8 & 2) != 0) {
            return;
        }
    }
    if ((v1->f0xb4_32 & 0x3e) != 44) {
        sub_145353900(a1, 42); return;
    }
    return;
}

void *sub_140d0ef20(uint32_t a1)
{
    struct s_140604ec0_0 *v1;
    struct s_140d0ef20_33 *v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
    if ((uint8_t)sub_140604e10(v1, a1) != 0) {
        v2 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(sub_141b16390(((struct class_146395130 *)(v1)), a1))) + 304)));
        if (v2 != NULL && v2->f0x30_8 == 3) {
            return (void *)v2;
        }
    }
    return NULL;
}

void *sub_140d0ef70(struct s_140d0c6d0_0 *a1)
{
    uint32_t v1, v3, v8, v15, v16, v17, v18;
    struct s_140d0ef70_32 *v2;
    void *v4, *v5, *v11, *v12, *v19;
    uint64_t v6, v7, v13, v14;
    struct s_140d0ef70_33 *v9;
    uint32_t v10;

    v1 = (uint32_t)sub_140d0c6d0(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    if (v2 == NULL) {
        return NULL;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return NULL;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140d0ef70_33 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return NULL;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return NULL;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140d0ef70_33 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v1) break;
            if (v17 > v1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return NULL;
            }
        }
    }
    if (v9 != NULL && v9->f0x19_8 == 1) {
        v18 = *(uint32_u *)(v9->f0x10_64 + 40);
        if (v18 != 0) {
            v19 = (void *)sub_14047cbb0(v18);
            if (v19 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 13))(v19)   == 1) {
                    return v19;
                }
            }
        }
    }
    return NULL;
}

void sub_140d0f070(struct s_140d0f070_0 *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_140d0f1e0(a1, 0.0, 0xffffffff); return;
    }
    if (a1 == NULL) {
        sub_140d0f1e0(0, *(uint32_u *)&g_148d3bdd0, a3); return;
    }
    if (a1->f0x30_8 == 3) {
        sub_140d0f1e0(a1, *(uint32_u *)&g_148d3bdd4, a3); return;
    }
    sub_140d0f1e0(a1, *(uint32_u *)&g_148d3bdd0, a3); return;
}

struct class_146529478 *class_146529478::ctor(struct s_140d0f180_1 *a2)
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->vt = ((struct class_146529478_vtbl *)((void *)&g_146529478));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0;
    this->f0x5c_64 = 0xbf800000;
    this->f0x64_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    this->f0x7c_64 = 0xbf800000;
    this->f0x84_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0;
    this->f0x9c_64 = 0xbf800000;
    this->f0xa4_8 = 0;
    this->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xbc_64 = 0xbf800000;
    this->f0xc4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_32 = 0;
    this->sub_140d0f180(a2);
    return this;
}

void class_146529478::sub_140d0f180(struct s_140d0f180_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x40_8;
    if (__builtin_expect(!!(this->f0x40_8 != v1), 0)) {
        this->f0x40_8 = v1;
    }
    this->f0x5c_32 = a2->f0x5c_32;
    this->f0x7c_32 = a2->f0x7c_32;
    this->f0x9c_32 = a2->f0x9c_32;
    this->f0xbc_32 = a2->f0xbc_32;
    v2 = a2->f0xd8_32;
    if (__builtin_expect(!!(this->f0xd8_32 != v2), 0)) {
        this->f0xd8_32 = v2;
    }
    return;
}

void sub_140d0f1e0(struct s_140d0f1e0_0 *a1, uint128_t a2, uint32_t a3)
{
    void *v1;
    struct s_144f426e0_0 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f426e0_0 *)sub_1450705c0(v1);
    if (v2 != NULL) {
        sub_144f426e0(v2, a1, a2);
        if (__builtin_expect(!!(a3 != -1), 0)) {
            sub_1435d5290(a1, a3); return;
        }
        sub_140d0f260(a1); return;
    }
    return;
}

void sub_140d0f260(struct s_140d0f260_0 *a1)
{
    void *v1;
    struct s_140d0f2a0_0 *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_140d0f2a0_0 *)sub_1450705c0(v1);
        if (v2 != NULL) {
            v3 = sub_140d10860(a1);
            sub_140d0f2a0(v2, (uint32_t)v3); return;
        }
    }
    return;
}

void sub_140d0f2a0(struct s_140d0f2a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    if ((uint32_t)a2 <= 7) {
        v1 = a1->f0x24_32;
        v2 = (v1 & 0xffffffc7) + (a2 << 3);
        if (v1 != v2) {
            a1->f0x24_32 = v2;
            sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
        }
    }
    return;
}

int32_t sub_140d0f2c0(struct s_140d0f2c0_0 *a1, uint32_t a2)
{
    struct s_140d0f2c0_39 *v1;
    uint64_t v2, v8, v9, v10;
    struct s_140d0f2c0_35 *v3;
    struct s_140d0f2c0_36 *v4;
    struct s_140d0f2c0_37 *v5;
    struct s_140d0f2c0_38 *v6;
    uint32_t v7;
    uint8_t local_210[16];
    uint8_t local_200[31];
    uint8_t local_1e1[89];
    uint8_t local_160[31];
    uint8_t local_141[89];
    uint8_t local_c0[31];
    uint8_t local_a1[89];

    *(uint32_u *)local_210 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_210[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_210[4] = 0xffffffff;
    }
    *(uint64_u *)&local_210[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_200)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_210)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_200)), ((struct s_1400fb230_1 *)(local_c0)));
    v2 = *(uint64_u *)&local_1e1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_c0)), ((struct s_1400fb0d0_1 *)(local_200)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_c0)), ((struct s_1400fb0d0_1 *)(local_160)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_200)), ((struct s_144f971b0_0 *)(local_160))) != 0) {
        do {
            v3 = ((struct s_140d0f2c0_35 *)(*(ptr_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_200))) + 120)));
            if (v3 == NULL) goto continue_140d0f3cf;
            v4 = (struct s_140d0f2c0_36 *)v3->f0x28_64;
            if (v4 == NULL || v4->f0x118_16 == 0) goto continue_140d0f3cf;
            v5 = ((struct s_140d0f2c0_37 *)(*(ptr_u *)v4->f0x110_64));
            if (v5 == NULL) goto continue_140d0f3cf;
            v6 = (struct s_140d0f2c0_38 *)v5->f0x28_64;
            if (v6 != NULL && v6->f0x20_32 == a2) {
                v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                goto L_b14;
            }
        continue_140d0f3cf:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_200)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_200)), ((struct s_144f971b0_0 *)(local_160))) != 0);
    }
    v7 = 0;
L_b14:
    v8 = *(uint64_u *)&local_141[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_141 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_1e1[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_a1[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    return v7;
}

int32_t sub_140d0f490(struct s_140d0f490_0 *a1, struct s_140d0f490_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    struct s_140d0f490_32 *v1;
    int32_t v2, v4, v27, v62, v87, v88;
    uint64_t v3, v28, v36, v37, v38, v39, v41, v59, v68, v69, v70, v79, v80, v81, v84, v90, v94, v95,
        v96, v108, v109;
    float v5, v7, v15, v18, v85, v91;
    struct s_140d0f490_33 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v21, v22, v23, v24, v25, v26, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61, v63, v64, v65, v66, v71, v72, v73, v74,
        v75, v76, v77, v86, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    void *v20, *v35, *v43, *v57, *v67, *v89, *v93, *v97;
    v256_t v29, v30, v31, v32, v33, v34;
    int16_t v40, v60;
    struct s_140d0f490_40 *v42, *v44;
    struct s_143afad80_1 *v58;
    struct s_140d0f490_37 *v78;
    uint8_t v82, v83;
    struct s_140d0f490_38 *v92;
    uint8_t local_1228[48];
    uint8_t local_11f8[16];
    uint8_t local_11e8[48];
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint8_t local_1188[40];
    uint8_t local_1160[8];
    uint8_t local_1158[2032];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_140d0f490_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141287a70(a1, a2, a3, a4, a5) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((a6 ^ 1) | (a3 != 1)) != 0), 0)) {
        return 1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 1;
    }
    v3 = a1->f0x28_64;
    if (((uint8_t)(((uint32_t)v3 >> 13) & 1) | (uint8_t)sub_145353a50(((struct s_140073c90_33 *)(a1->f0x18_64)), v3)) != 0) {
        return 1;
    }
    local_1198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1198, local_1228);
    v4 = *(uint32_u *)&g_1492515b4;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) == 0), 0)) {
        v5 = as_f32(v4);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492515d0 != 1), 0)) {
            v5 = as_f32(v4);
        } else {
            v6 = (struct s_140d0f490_33 *)sub_144d9f7c0(v2);
            if (v6 == NULL) {
                v5 = as_f32(v4);
            } else if ((uint8_t)sub_144f14c70(v6->f0x14_32, 1) != 0) {
                v5 = as_f32(v4);
            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v6->f0x8_64, 1)   == 0) {
                if (a1->f0xa8_32 != 49) {
                    v5 = a1->f0xf0_f32;
                } else {
                    v7 = a1->f0xf0_f32 + *(float_u *)&g_1492515bc;
                    a1->f0xf0_f32 = v7;
                    if (!(v7 > *(float_u *)&g_1492515b8)) {
                        v5 = v7;
                    } else {
                        a1->f0xf0_32 = v4;
                        v5 = as_f32(v4);
                    }
                }
            } else {
                v5 = as_f32(v4);
            }
            *(uint64_u *)local_958 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_958[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_958[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_958[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v1, local_958);
            v8 = *(uint128_t *)local_1228;
            v9 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)&local_958[16], *(uint128_u *)local_958), v_fneg32x4(v8));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
            v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)) & as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v12)));
            if (v15 > 0.01f) {
                v16 = a1->f0xf4_32;
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                *(uint128_t *)local_1228 = v_fmuladd32x4(v17, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v14, v9), 0x3f800000), v8);
                if (a1->f0xa8_32 == 49) {
                    v18 = as_f32((uint32_t)v17) + *(float_u *)&g_1492515c0;
                    a1->f0xf4_f32 = v18;
                    if (v18 >= v15 + v15) {
                        a1->f0xf4_32 = 0;
                    }
                }
            }
        }
        if (*(uint8_t *)&g_1492515d1 == 1 && (a1->f0x178_8 & 1) != 0) {
            if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
                v19 = *(uint32_u *)&g_1492515d4;
                *(uint128_t *)local_1228 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 304), *(uint128_u *)local_1228);
            }
        }
    }
    local_11a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_11a8, local_11f8);
    *(float_u *)&local_11f8[8] = v5 + *(float_u *)&local_11f8[8];
    v20 = ((char *)((void *)a2)) + 80;
    v21 = *(uint128_t *)v20;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = *(uint32_u *)&g_1492515a0;
    *(uint128_t *)local_11f8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21), *(uint128_u *)local_11f8);
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1188)));
    if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
        memcpy(local_958, local_1188, 1296);
    } else {
        v27 = *(uint32_u *)&local_1188[36];
        *(v256_u *)local_958 = *(v256_u *)local_1188;
        *(uint64_u *)&local_958[32] = 256;
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 2;
            if (v27 >= 257) {
                *(uint32_u *)&local_958[32] = v27;
            }
            memcpy(local_930, local_1160, v28);
            *(uint32_u *)&local_958[36] = v27;
        }
        v29 = *(v256_u *)&local_1158[1048];
        v30 = *(v256_u *)&local_1158[1080];
        v31 = *(v256_u *)&local_1158[1016];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_1158[1093];
        *(v256_u *)&local_930[1088] = v30;
        *(v256_u *)&local_930[1056] = v29;
        v32 = *(v256_u *)&local_1158[1136];
        v33 = *(v256_u *)&local_1158[1168];
        *(v256_u *)&local_930[1024] = v31;
        *(v256_u *)local_4b8 = v32;
        *(v256_u *)&local_4b8[32] = v33;
        v34 = *(v256_u *)&local_1158[1216];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_1158[1200];
        *(v256_u *)&local_4b8[80] = v34;
    }
    *(ptr_u *)local_1188 = local_1158;
    *(uint128_u *)&local_1188[8] = 0;
    *(uint64_u *)&local_1188[24] = 0x20ffffffff;
    *(uint32_u *)&local_1188[32] = 0;
    *(uint8_t *)&local_1188[36] = 0;
    *(ptr_u *)local_958 = local_4b8;
    *(ptr_u *)&local_4b8[376] = local_1188;
    *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1158 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[40] = 0xffff;
    *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[104] = 0xffff;
    *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[168] = 0xffff;
    *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[232] = 0xffff;
    *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[296] = 0xffff;
    *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[360] = 0xffff;
    *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[424] = 0xffff;
    *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[488] = 0xffff;
    *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[552] = 0xffff;
    *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[616] = 0xffff;
    *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[680] = 0xffff;
    *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[744] = 0xffff;
    *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[808] = 0xffff;
    *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[872] = 0xffff;
    *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[936] = 0xffff;
    *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1000] = 0xffff;
    *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1064] = 0xffff;
    *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1128] = 0xffff;
    *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1192] = 0xffff;
    *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1256] = 0xffff;
    *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1320] = 0xffff;
    *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1384] = 0xffff;
    *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1448] = 0xffff;
    *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1512] = 0xffff;
    *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1576] = 0xffff;
    *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1640] = 0xffff;
    *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1704] = 0xffff;
    *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1768] = 0xffff;
    *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1832] = 0xffff;
    *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1896] = 0xffff;
    *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1960] = 0xffff;
    *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1188[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1188[24], 255, 0);
        *(uint16_u *)&local_1188[30] = 0;
        *(uint32_u *)&local_1188[32] = 0;
        v35 = *(ptr_u *)local_1188;
        if (v35 == NULL) goto L_b91;
        memset(v35, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
        if (*(uint16_u *)&local_1188[28] != 0) {
            v36 = 0;
            v37 = 42;
            do {
                v36 = v36 + 1;
                v38 = *(uint64_u *)local_1188 + v37;
                *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                *(uint8_t *)v38 = 0;
                *(uint16_u *)(v38 - 2) = 0xffff;
                v37 = v37 + 64;
            } while (v36 < *(uint16_u *)&local_1188[28]);
        }
    }
    v39 = *(uint64_u *)local_1188;
    if (__builtin_expect(!!(v39 == 0), 0)) {
    L_b91:
        sub_144ec6720();
        v40 = *(uint16_u *)&local_1188[28];
        v41 = (uint32_t)v40 << 6;
        v42 = (struct s_140d0f490_40 *)sub_144f97130(v41);
        if (__builtin_expect(!!(v40 != 0 && v42 != NULL), 1)) {
            v43 = ((char *)((void *)v42)) + v41;
            v44 = v42;
            do {
                *(v256_u *)(((char *)((void *)v44)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v44 = v256(0, 0, 0, 0);
                v44->f0x20_64 = 0xffffffff00000000;
                v44->f0x28_16 = 0xffff;
                v44 = ((struct s_1400dd220_37 *)(((char *)((void *)v44)) + 64));
            } while (v44 != v43);
        }
        *(ptr_u *)local_1188 = v42;
        sub_144ec6670();
        *(uint8_t *)&local_1188[36] = 1;
        v39 = *(uint64_u *)local_1188;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(v39)), *(uint16_u *)&local_1188[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1188;
    v45 = *(uint32_u *)&g_1492515a0;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = *(uint128_t *)local_11f8;
    v48 = *(uint32_u *)&g_1492515a8;
    *(float_u *)&local_1228[8] = as_f32((uint32_t)v46) + *(float_u *)&g_1492515b0 + *(float_u *)&local_1228[8];
    v49 = *(uint128_t *)local_1228;
    v50 = v_shuffle32x4(v_fsub32x4(v47, v49), 0, 0, 1, 6, 3);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v54, v54)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), 0x3f800000);
    v56 = v_fmuladd32x4(v55, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v49);
    *(uint128_t *)local_1228 = v56;
    v57 = (void *)sub_144febb80(local_958);
    *(ptr_u *)&local_1228[32] = v57;
    *(uint128_t *)local_11e8 = v47;
    local_11b8 = v46;
    *(uint128_t *)&local_11e8[16] = v56;
    sub_1453159b0(v57, local_11e8, &local_11b8);
    *(uint64_u *)&local_930[1096] = ((uint64_t)((uint32_t)*(uint8_t *)&g_1492515d8 ^ 1) << 1) + 0x20028c2;
    *(uint64_u *)&local_930[1112] = 0x80000000;
    v58 = (struct s_143afad80_1 *)sub_144de6230(v1->f0x9c_32);
    if ((uint8_t)sub_143afad80(a1->f0x178_8, v58) == 0) {
        *(ptr_u *)local_11e8 = a2;
        *(ptr_u *)&local_11e8[8] = v1;
        v59 = 2;
    } else {
        *(ptr_u *)local_11e8 = a2;
        *(ptr_u *)&local_11e8[8] = v1;
        *(ptr_u *)&local_11e8[16] = v58;
        v59 = 3;
    }
    sub_1451ae770(((struct s_140095710_0 *)(local_958)), local_11e8, v59, 0);
    *(uint8_t *)(*(uint64_u *)&local_1228[32] + 96) = 0;
    sub_145353900(a1, 53);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
        v60 = *(uint16_u *)&local_1188[30];
        if (v60 != 0) {
            v61 = v_fsub32x4(v56, v47);
            v62 = v60 < 16 ? (uint32_t)v60 : 16;
            v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = (void *)sub_144d9c140(8, v62 << 3);
            *(uint64_u *)&local_1228[16] = v62;
            *(uint64_u *)&local_1228[24] = v62;
            *(uint64_u *)&local_11e8[40] = v60;
            v68 = 0;
            v69 = v60;
            for (;;) {
                v70 = *(uint64_u *)local_1188 + (v68 << 6);
                v71 = v_fsub32x4(*(uint128_t *)v70, *(uint128_u *)local_1228);
                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = rsqrtps(v74);
                v76 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v61), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v74), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71), 0x3f800000)), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) > 0.0f) break;
                v78 = (struct s_140d0f490_37 *)sub_14540d1f0(*(uint32_u *)(v70 + 32));
                if (v78 == NULL) goto continue_b57;
                v79 = *(uint64_u *)&local_1228[16];
                v80 = (uint32_t)v79;
                if ((uint32_t)v79 != 0) {
                    v79 = v80 << 3;
                    v81 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v67)) + v81) == (uint64_t)v78) goto continue_b57;
                        v81 = v81 + 8;
                    } while (v79 != v81);
                }
                *(uint64_u *)&local_1228[40] = v80;
                v82 = v78->f0x30_8;
                if (v82 != 4) {
                    v83 = v82;
                } else {
                    v84 = VCALL(v78, 1)(v78, 0x9cec50b6);
                    if ((uint8_t)v84 == 0) {
                        *(uint64_u *)local_11e8 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_11e8[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_11e8[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_11e8[24] = 0xff7fffffff7fffff;
                        sub_144f412b0(v78, local_11e8);
                        v85 = *(float_u *)&g_1492515cc;
                        v86 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)&local_11e8[16], *(uint128_u *)local_11e8));
                        v87 = (as_f32((uint32_t)v_shuffle64x2(v86, v86, 1, 2)) > v85) + ((as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3)) > v85) + (uint32_t)(as_f32((uint32_t)v86) > v85));
                        if (v87 < 2) goto L_b50;
                        v84 = v87;
                    }
                    v83 = v78->f0x30_8;
                }
                if (v83 == 3) {
                    if ((uint8_t)sub_144e23920(v78->f0x9c_32) != 0) goto L_b50;
                }
                sub_140d0edd0(a1, 53);
                break;
            L_b50:
                v88 = *(uint64_u *)&local_1228[16];
                if (v88 != *(uint32_u *)&local_1228[24]) {
                    v89 = v67;
                } else {
                    v90 = (v88 < 2 ? 1 : v88 >> 1) + v88;
                    *(uint64_u *)&local_1228[24] = v90;
                    v89 = (void *)sub_144d9c140(8, v90 << 3);
                    if (v88 != 0) {
                        memcpy(v89, v67, *(uint64_u *)&local_1228[40] << 3);
                    }
                    if (__builtin_expect(!!(v67 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v67)));
                    }
                }
                *(uint64_u *)&local_1228[16] = (uint32_t)*(uint64_u *)&local_1228[16] + 1;
                *(ptr_u *)(((char *)(v89)) + (*(uint64_u *)&local_1228[40] << 3)) = v78;
                v69 = *(uint64_u *)&local_11e8[40];
                v67 = v89;
            continue_b57:
                v68 = v68 + 1;
                if (v68 == v69) break;
            }
            if (v67 != NULL) {
                sub_144d9c130(((uint64_t)(v67)));
            }
        }
    }
    if ((a1->f0x2e_8 & 0x20) == 0) {
        v91 = *(float_u *)&g_1492515c8;
        if (!(as_f32((uint32_t)v53) > v91 * v91)) goto L_b76;
    }
    v92 = ((struct s_140ada7c0_37 *)(*(ptr_u *)&local_4b8[376]));
    sub_144e71130(v92->f0x18_32);
    v92->f0x1e_16 = 0;
    v92->f0x20_32 = 0;
    v93 = (void *)v92->f0x0_64;
    if (v93 != NULL) {
        memset(v93, 0, (uint32_t)v92->f0x1c_16 << 6);
        if (v92->f0x1c_16 != 0) {
            v94 = 0;
            v95 = 42;
            do {
                v94 = v94 + 1;
                v96 = v92->f0x0_64 + v95;
                *(uint64_u *)(v96 - 10) = 0xffffffff00000000;
                *(uint8_t *)v96 = 0;
                *(uint16_u *)(v96 - 2) = 0xffff;
                v95 = v95 + 64;
            } while (v94 < v92->f0x1c_16);
        }
    }
    v97 = *(ptr_u *)&local_1228[32];
    v98 = (uint128_t)as_u32(*(float_u *)&g_1492515ac - *(float_u *)&g_1492515a8);
    v99 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v55, *(uint128_u *)local_1228);
    *(float_u *)&local_11f8[8] = *(float_u *)&local_11f8[8] - (v5 + *(float_u *)&g_1492515c4);
    v100 = *(uint128_t *)v20;
    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = *(uint32_u *)&g_1492515a0;
    v106 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v104, v_fneg32x4(v104)), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v100), *(uint128_u *)local_11f8);
    v107 = *(uint32_u *)&g_1492515a4;
    local_11b8 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    *(uint128_t *)local_11e8 = v106;
    *(uint128_t *)&local_11e8[16] = v99;
    sub_1453159b0(v97, local_11e8, &local_11b8);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
        if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1188 + 32)) != 0) {
            if (a4 != NULL) {
                *(uint32_u *)a4 = 49;
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_4b8[388] = 0;
            v108 = *(uint64_u *)&local_4b8[392];
            if ((uint64_t)local_328 != v108 && v108 != 0) {
                sub_144d9c130(v108);
            }
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_4b8[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_958)));
            return 0;
        }
    }
L_b76:
    sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v109 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v109 && v109 != 0) {
        sub_144d9c130(v109);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return 1;
}

void sub_140d10620(struct s_140d10620_0 *a1)
{
    struct s_140d10620_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140d10620_32 *)sub_14068ab70(a1, 0);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x70_8 == 1), 0)) {
        sub_1439f0610(v1);
    }
    if (a1->f0x30_8 == 4) {
        sub_140d106b0(a1, a1);
        sub_140d10680(a1);
        sub_140d106e0(a1); return;
    }
    return;
}

void sub_140d10680(struct s_140d10720_0 *a1)
{
    struct s_1439ef130_0 *v1;

    v1 = (struct s_1439ef130_0 *)sub_140d10720(a1, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1439ef130(v1); return;
    }
    return;
}

void sub_140d106b0(struct s_140d10720_0 *a1, struct s_1439ef140_1 *a2)
{
    struct s_1439ef140_0 *v1;

    v1 = (struct s_1439ef140_0 *)sub_140d10720(a1, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1439ef140(v1, a2); return;
    }
    return;
}

uint64_t sub_140d106e0(struct s_14068ab70_0 *a1)
{
    struct s_1439ed1e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1439ed1e0_0 *)sub_14068ab70(a1, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_1439f0320(a1);
        if ((uint8_t)v2 == 0) {
            return sub_1439ed1e0(v1);
        }
        v1 = (struct s_1439ed1e0_0 *)v2;
    }
    return (uint64_t)v1;
}

void *sub_140d10720(struct s_140d10720_0 *a1, uint8_t a2)
{
    bool v1;
    struct s_140d10720_32 *v2;
    struct s_1439eccd0_0 *v3;
    uint64_t v4;
    struct s_140d10720_33 *v5;

    if (a1 != NULL) {
        v1 = a1->f0x30_8 != 3;
        if (!v1) {
            v2 = (struct s_140d10720_32 *)sub_145007090(a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_1439eccd0_0 *)v2->f0x5d0_64;
                if (((v3 == NULL) & a2) != 0) goto L_b6;
                return (void *)v3;
            }
        }
        v3 = (struct s_1439eccd0_0 *)sub_1410c3de0(a1);
        if (((a2 ^ 1) | (v3 != NULL)) != 0) {
            return (void *)v3;
        }
    L_b6:
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f6aa8)));
        v4 = ((uint64_t)(sub_14068ab70(a1, 1)));
        if (v4 == 0) {
            v3 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8)));
            return (void *)v3;
        }
        v3 = (struct s_1439eccd0_0 *)sub_142981d30();
        if (v3 != NULL) {
            sub_1439eccd0(v3, a1, *(uint32_u *)v4);
            sub_140a29530(((struct s_1402f1f00_0 *)(&g_1498f6a08)), v3);
            if (v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8)));
                return (void *)v3;
            }
            v5 = (struct s_140d10720_33 *)sub_144f62f60(a1->f0x9c_32);
            if (v5 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8)));
                return (void *)v3;
            }
            v5->f0x5d0_64 = (uint64_t)v3;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8)));
            return (void *)v3;
        }
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f6aa8)));
        return (void *)v3;
    }
    return NULL;
}

void sub_140d10810(struct s_140d10810_0 *a1)
{
    struct s_140c1cc10_0 *v1;

    if (__builtin_expect(!!((a1->f0x178_8 & 2) == 0), 0)) {
        v1 = (struct s_140c1cc10_0 *)sub_140c1bba0(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))));
        if (v1 != NULL) {
            sub_140a45400(v1, 0xbc9403c8);
            a1->f0x178_8 = a1->f0x178_8 | 2;
        }
    }
    return;
}

int32_t sub_140d10860(struct s_140d10860_0 *a1)
{
    struct s_140d10860_32 *v1;
    uint32_t v2, v4, v10, v13;
    struct s_140d10860_33 *v3, *v6;
    struct s_140d10860_34 *v5;
    struct s_140d10860_35 *v7;
    struct s_140d10860_36 *v8;
    int16_t v9;
    struct s_140d10860_37 *v11;
    struct s_140d10860_39 *v12;
    uint32_t local_24;

    v1 = (struct s_140d10860_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x12c_32;
        if (v2 != -1) {
            return v2;
        }
        v3 = (struct s_140d10860_33 *)sub_1417896e0(v1->f0x128_32);
    } else {
        v3 = NULL;
    }
    if (__builtin_expect(!!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1451d0df0(a1, 1) != 0), 0)) {
            return 3;
        }
        if (a1->f0x30_8 != 4) {
            v4 = 0;
        } else {
            v5 = (struct s_140d10860_34 *)sub_144fa4a90(a1->f0x9c_32);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = (struct s_140d10860_33 *)v5->f0x18_64;
                v3 = v6 != NULL ? v6 : v3;
                if ((uint8_t)sub_140d109b0(v5) == 0) {
                    v4 = 0;
                } else {
                    sub_140d154f0(v5, &local_24);
                    v7 = (struct s_140d10860_35 *)sub_1411ffe60(local_24);
                    if (__builtin_expect(!!(v7 == NULL), 0)) {
                        v4 = 1;
                    } else {
                        v8 = (struct s_140d10860_36 *)v7->f0x10_64;
                        v9 = v8->f0x350_32;
                        if (v9 < 0) {
                            v4 = 0;
                        } else {
                            v10 = v8->f0x34c_32;
                            if ((v10 >> 29) & 1) {
                                v4 = 0;
                            } else {
                                if (v7->f0x118_16 != 0) {
                                    v11 = ((struct s_140d10860_37 *)(*(ptr_u *)v7->f0x110_64));
                                    if (__builtin_expect(!!(v11 != NULL && (*(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
                                        if (((uint8_t)v9 & 0x20) == 0) {
                                            v4 = 0;
                                            goto L_b15;
                                        }
                                        if ((v10 & 0x1000) == 0) {
                                            v4 = 1;
                                            goto L_b15;
                                        }
                                        v4 = 0;
                                        goto L_b15;
                                    }
                                }
                                if ((v10 >> 12) & 1) {
                                    v4 = 0;
                                } else {
                                    v4 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
L_b15:
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v12 = (struct s_140d10860_39 *)v3->f0x30_64;
        if (v12 != NULL) {
            v13 = v12->f0x8_32;
            if (v13 != -1) {
                return v13;
            }
        }
    }
    return v4;
}
