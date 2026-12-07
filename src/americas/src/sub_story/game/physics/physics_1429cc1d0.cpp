#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14016b560.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/stats/stats_14044f550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1c00.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/system/system_140830040.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/scene/scene_140ee5f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344e0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/task/ai_1411f9690.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/physics/physics_14124c980.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/scene/scene_14132b790.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c57f0.h"
#include "americas/src/sub_story/game/task/ai_141825350.h"
#include "americas/src/sub_story/game/text/text_1418964b0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa4d0.h"
#include "americas/src/sub_story/game/script/script_141900410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419322e0.h"
#include "americas/src/sub_story/game/system/system_14193b8d0.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/network/network_1419596e0.h"
#include "americas/src/sub_story/game/audio/audio_1419a95e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419af0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/physics/physics_141fbaaf0.h"
#include "americas/src/sub_story/game/script/script_141fbace0.h"
#include "americas/src/sub_story/game/script/script_141fbad10.h"
#include "americas/src/sub_story/game/scene/scene_141fbad90.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4bb0.h"
#include "americas/src/sub_story/game/script/script_1421c3400.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/script/script_1429cc090.h"
#include "americas/src/sub_story/game/script/script_143df95a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453171d0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/peds/peds_1453d4600.h"
#include "americas/src/sub_story/game/physics/physics_1453f3510.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/network_14553b650.h"
#include "americas/src/sub_story/game/network/network_1455c6b00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"
#include "americas/src/sub_story/game/peds/peds_145b81dd0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9c80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda000.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda060.h"

uint64_t sub_1429cc1d0(struct s_1429cc1d0_0 *a1)
{
    struct s_1429cc1d0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x967a55034874451c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc1d0_32 *)a1->f0x0_64;
    sub_1429d13b0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc220(struct s_1429cc220_0 *a1)
{
    struct s_1429cc220_32 *v1;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x584e70ee794a16f5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc220_32 *)a1->f0x0_64;
    sub_1429ce220(&local_20, ((struct s_14020a340_34 *)(v1->f0x0_64)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0), v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc290(struct s_1429cc290_0 *a1)
{
    struct s_1429cc290_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5c5835cc943d0d9b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc290_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v2 = sub_140ee5f70(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((struct s_140004ce0_1 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc300(struct s_1429cc300_0 *a1)
{
    struct s_1429cc300_32 *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3669b73c80dcfa53;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc300_32 *)a1->f0x0_64;
    sub_1429ce1f0(((struct s_140057970_32 *)(&local_28)), v1->f0x0_32, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc370(struct s_1429cc370_0 *a1)
{
    struct s_1429cc370_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb43c52820bb931fc;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc370_32 *)a1->f0x0_64;
    v2 = sub_1409d4270(v1->f0x0_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc3d0(struct s_1429cc3d0_0 *a1)
{
    struct s_1429cc3d0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x53da7f430adb8710;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc3d0_32 *)a1->f0x0_64;
    v2 = sub_1429cdfc0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc430(struct s_1429cc430_0 *a1)
{
    struct s_1429cc430_32 *v1;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x57cd9be02cc675fc;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc430_32 *)a1->f0x0_64;
    sub_1429cd780(&local_20, v1->f0x0_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc4a0(struct s_1429cc4a0_0 *a1)
{
    struct s_1429cc4a0_32 *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x14854faf0156ce5f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc4a0_32 *)a1->f0x0_64;
    sub_1429cd450(((struct s_140057970_32 *)(&local_28)), v1->f0x0_32, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc510(struct s_1429cc510_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1e5cb67576a79f57;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_1429ccdd0(*(uint32_u *)v1, &local_28);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc570(struct s_1429cc570_0 *a1)
{
    uint64_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x50f5ddf10038c824;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_18 = *(uint64_u *)a1->f0x0_64;
    sub_141825350(&local_18);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc5d0(struct s_1429cc5d0_0 *a1)
{
    struct s_1429cc5d0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc148e39994ed217e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc5d0_32 *)a1->f0x0_64;
    sub_14124c980(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc620(struct s_1429cc620_0 *a1)
{
    struct s_1429cc620_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x36a8ba7b778d681d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1429cc620_32 *)a1->f0x0_64;
    sub_1411f9690(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1429cc670(struct s_1429cc670_0 *a1)
{
    uint64_t local_28;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xdf8574ffc713a109;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_20 = *(uint64_u *)a1->f0x0_64;
    sub_1429cc6e0(&local_28, &local_20);
    *(uint64_u *)a1->f0x8_64 = local_28;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_1429cc6e0(void *a1, void *a2)
{
    struct s_1429cc6e0_32 *v1, *v5, *v8;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_140aeb590_16 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (*(uint64_u *)&g_147effe78 == 0) {
        sub_1429cc910();
    }
    sub_1402a5ca0(&local_38, ((struct s_1400bd5f0_0 *)(&g_147effe70)));
    v1 = (struct s_1429cc6e0_32 *)local_38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    v1->f0x8_64 = (uint64_t)&g_1463ae580;
    sub_140b85030(((struct s_140b84d70_1 *)(((char *)((void *)v1)) + 16)));
    v1->f0x28_64 = 0;
    v3 = sub_145171ec0(((uint64_t)(v1)));
    sub_145171ef0(v2);
    v4 = *(uint64_u *)&g_14abce178;
    local_40 = (uint64_t)v1;
    if (((v4 + 0x1fffff >= (uint64_t)v1) & (v4 <= (uint64_t)v1)) != 1) {
        v5 = v1;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_40 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_40 < v6)) != 0) {
            v5 = v1;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v5 = (struct s_1429cc6e0_32 *)local_40;
        }
    }
    v8 = v5 == NULL ? v5 : ((struct s_1429cc6e0_32 *)(((char *)((void *)v5)) + 8));
    v9 = (struct s_140aeb590_16 *)sub_140aeb590(0, 256, ((struct s_1408f6da0_32 *)(&g_14abc3cb0)));
    v8->f0x20_64 = (uint64_t)v9;
    v10 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(((v10 + 0x1fffff >= (uint64_t)v9) & (v10 <= (uint64_t)v9)) == 1), 1)) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&v8->f0x20_64 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&v8->f0x20_64 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v10 = *(uint64_u *)&g_14abce178;
        }
    }
    v13 = *(uint64_u *)a2;
    local_48 = v13;
    if (((v10 + 0x1fffff >= v13) & (v10 <= v13)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&local_48 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&local_48 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
        }
    }
    sub_1419af300(((struct s_1419af0e0_0 *)(v8)), &local_48);
    v8->f0x20_64 = 0;
    sub_14132b790(((struct s_14132b790_0 *)(((char *)((void *)v8)) + 8)));
    v16 = *(uint64_u *)&g_14abce178;
    *(ptr_u *)a1 = v1;
    if (((v16 + 0x1fffff >= (uint64_t)v1) & (v16 <= (uint64_t)v1)) == 1) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)a1 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)a1 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    sub_145171ef0((uint32_t)v3);
    return;
}

void sub_1429cc910(void)
{
    struct s_1429cc910_32 *v1;
    uint32_t v2, v3, v9, v13, v15, v17;
    uint64_t v4, v5, v7, v12, v14, v18, v19;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_1429cc910_33 *v16;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    sub_144f61f00(local_38);
    v1 = (struct s_1429cc910_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x835ed753;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0xfd7dc835ed753) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0xfd7dc835ed753 && v7 != 0);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1429cc9c3;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                goto L_b14;
            continue_1429cc9c3:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xfd7dc835ed753);
L_b14:
    *(uint64_u *)local_38 = 24;
    sub_140070a30(&local_28, local_38, 48, 0);
    v13 = *(uint32_u *)&g_147bc5d98;
    v12 = local_28;
    *(ptr_u *)local_38 = v11;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_147effe70)), 0x19ca938a2303f911, 0xc23ec499, local_38, 1, 48, 8, v12, v13);
    *(uint32_u *)&g_147bc5d98 = *(uint32_u *)&g_147effe8c;
    v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147effe70)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 54;
    v15 = (uint32_t)sub_1412879e0(v11, 0xf2540f2e, &local_30, local_38);
    if (__builtin_expect(!!(((v15 == -1) | ((uint32_t)v14 == -1)) == 0), 1)) {
        v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 54;
        v19 = sub_14165d4b0(((uint64_t)(sub_141900410)), v16->f0x0_32, &local_30, v18, 1, 1, 20, ((uint64_t)(&g_147effe70)), v17);
        sub_140a10490(((void *)(*(uint64_u *)&g_147effec8)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    return;
}

void sub_1429ccb30(struct s_1429ccb30_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v3, v24;
    struct s_1429ccb30_32 *v2, *v5, *v19, *v21;
    uint64_t v4, v8, v13, v20, v22, v23, v25;
    void *v6, *v27;
    uint128_t v7, v11, v16, v18;
    v256_t v9, v10, v12, v14, v15, v17;
    struct s_1429ccb30_33 *v26;

    v1 = a1->f0x0_32;
    v2 = (struct s_1429ccb30_32 *)a1->f0x8_64;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 1025) {
        v4 = v3;
        v5 = ((struct s_14020bbd0_32 *)(((char *)((void *)a1)) + 16));
    } else {
        v5 = (struct s_1429ccb30_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
        v4 = v3;
        a4 = __clobbered_xmm3;
    }
    v6 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    v7 = v_eq32x4(a4, a4);
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    v8 = (v4 + 3) & 0xfffffffffffffffc;
    v9 = zext256_64(v4 - 1);
    v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
    v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = 0;
    do {
        v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v11) & 1) != 0) {
            v5->f0x0_64 = 0;
        }
        v15 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
        if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)((void *)v5)) + 24) = 0;
        }
        v17 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
        v18 = extract64_256(v17, 128);
        if (((uint8_t)((v_shuffle64x2(v18, v18, 0, 0) ^ v7) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)((void *)v5)) + 48) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v17, 128), extract128_256(v17, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)((void *)v5)) + 72) = 0;
        }
        v13 = v13 + 4;
        v5 = ((struct s_14020bbd0_32 *)(((char *)((void *)v5)) + 96));
    } while (v8 != v13);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v19 = v2;
    do {
        v20 = v19->f0x0_64;
        if (v20 == 0) goto continue_b22;
        v21 = (struct s_1429ccb30_32 *)a1->f0x8_64;
        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = a1->f0x0_32 - 1;
        v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
        v26 = ((struct s_14020bbd0_32 *)(((char *)((void *)v21)) + v25 * 24));
        if (v26->f0x0_64 != 0) {
            v27 = ((char *)((void *)v21)) + 24;
            do {
                v25 = ((uint32_t)(((uint64_t)v27 + v25 * 24 - (uint64_t)v21) >> 3) * 0xaaaaaaab) & v24;
                v26 = ((struct s_14020bbd0_32 *)(((char *)((void *)v21)) + v25 * 24));
            } while (v26->f0x0_64 != 0);
        }
        v26->f0x0_64 = v20;
        v26->f0x8_64 = v19->f0x8_64;
        v26->f0x10_32 = v19->f0x10_32;
        *(uint128_u *)v19 = 0;
        v19->f0x10_32 = 0;
    continue_b22:
        v19 = ((struct s_14020bbd0_32 *)(((char *)((void *)v19)) + 24));
    } while (v19 != v6);
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int32_t sub_1429ccda0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != 0) {
        return a2;
    }
    v1 = 1;
    while (*(uint32_u *)(g_146307790 + (v1 << 2)) != a2) {
        if (v1 == 700) {
            return a2;
        }
        v1 = v1 + 1;
    }
    return v1;
}

void sub_1429ccdd0(uint64_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_1429ccdf0(a1, ((struct s_140057970_32 *)(&local_18)));
    return;
}

void sub_1429ccdf0(uint64_t a1, struct s_1429ccdf0_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v7, v15, v22, v25, v29, v31, v33, v34, v35, v50, v62, v69, v76, v80, v82, v83, v84, v85,
        v87;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v13, v14, v20, v21, v23, v26, v28, v30, v32, v36, v38, v43,
        v52, v54, v55, v56, v57, v58, v61, v63, v64, v65, v66, v70, v72, v73, v78, v79, v81;
    void *v9, *v12, *v16, *v27, *v44, *v51, *v53, *v59, *v68, *v71;
    uint8_t v11, v77;
    struct s_1429ccdf0_34 *v17;
    struct s_1429ccdf0_33 *v18;
    uint128_t v19, v41, v47, v49;
    bool v24, v74, v86;
    v256_t v37, v39, v40, v42, v45, v46, v48;
    struct s_1429ccdf0_35 *v60, *v88;
    struct s_1429ccdf0_38 *v67;
    uint16_t v75;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];

    if (*(uint8_t *)&g_147bc4d30 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_147bc4d20;
    v2 = *(uint64_u *)&g_147bc4d28;
    v3 = a1 << 32;
    v4 = v3 >> 33;
    if ((((uint32_t)a1 == 0) | (v1 == 0)) == 0) {
        v5 = (v4 | v3) * 0xff51afd7ed558ccd;
        v7 = v1 - 1;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v7;
        v9 = (void *)(v2 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        v11 = v10 != 0;
        if (__builtin_expect(!!(((v10 == v3) | (v10 == 0)) == 0), 0)) {
            v12 = (void *)(v2 + 16);
            for (;;) {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v12 - v2) >> 4) & v7;
                v13 = v8 << 4;
                v9 = (void *)(v2 + v13);
                v14 = *(uint64_u *)v9;
                v11 = v14 != 0;
                if (v14 == 0) break;
                if (v14 == v3) break;
            }
        }
        if (v11 != 0) {
            v15 = ((uint64_t)v9 - v2) >> 4;
            for (;;) {
                if (v1 == v15) break;
                v16 = (void *)(v2 + ((uint64_t)v15 << 4));
                if (*(uint64_u *)v16 == 0) goto continue_1429ccf02;
                if (v15 == v1) break;
                v17 = ((struct s_1429ccdf0_34 *)(*(ptr_u *)(((char *)(v16)) + 8)));
                goto L_b48;
            continue_1429ccf02:
                v15 = v15 + 1;
            }
        }
    }
    local_98 = (uint64_t)a2;
    v18 = (struct s_1429ccdf0_33 *)sub_144f97130(24);
    local_a0 = (uint64_t)v18;
    v19 = v_eq32x4(xmm7, xmm7);
    v20 = (v4 | v3) * 0xff51afd7ed558ccd;
    *(uint128_u *)v18 = 0;
    v18->f0x10_64 = 0x3e800000000;
    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
    *(v256_u *)&local_90[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v22 = (uint32_t)(v21 >> 33) ^ (uint32_t)v21;
    v23 = v1;
    for (;;) {
        v24 = (uint32_t)v23 == 0;
        if (!v24) {
            v25 = v23 - 1;
            v26 = v25 & v22;
            v27 = (void *)(v2 + (v26 << 4));
            v28 = *(uint64_u *)v27;
            if (__builtin_expect(!!(v28 != v3), 1)) {
                for (;;) {
                    if (v28 == 0) break;
                    v26 = (uint32_t)(((uint64_t)v27 - v2 + 16) >> 4) & v25;
                    v27 = (void *)(v2 + (v26 << 4));
                    v28 = *(uint64_u *)v27;
                    if (v28 == v3) goto L_b42;
                }
                v29 = *(uint32_u *)&g_147bc4d24;
                if (v29 == (uint32_t)v23 * 75 / 100) goto L_b22;
                *(uint64_u *)v27 = v3;
                v30 = (uint64_t)v27 - v2;
                v31 = v30 >> 4;
                *(uint32_u *)&g_147bc4d24 = v29 + 1;
                if ((uint32_t)v23 != (uint32_t)(v30 >> 4)) {
                    v17 = (struct s_1429ccdf0_34 *)local_a0;
                    for (;;) {
                        v32 = v31;
                        if (*(uint64_u *)(v2 + (v32 << 4)) != 0) break;
                        v33 = v31 + 1;
                        if ((uint32_t)v23 == v33) goto L_b75;
                        v31 = v33;
                    }
                    v23 = v32;
                } else {
                    v17 = (struct s_1429ccdf0_34 *)local_a0;
                }
            L_b75:
                *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v23 << 4) + 8) = v17;
                break;
            }
        L_b42:
            if ((uint32_t)v23 == (uint32_t)v26) {
                v17 = (struct s_1429ccdf0_34 *)local_a0;
                break;
            }
            v17 = (struct s_1429ccdf0_34 *)local_a0;
            for (;;) {
                if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v26 << 4)) != 0) goto break_b47;
                if (v25 == (uint32_t)v26) goto break_b47;
                v26 = (uint32_t)(v26 + 1);
            }
        }
    L_b22:
        v34 = v23 << 1;
        v35 = v34 < 33 ? 32 : v34;
        v36 = sub_144d9c140(8, (uint64_t)v35 << 4);
        v37 = *(v256_u *)&local_90[8];
        *(uint64_u *)&g_147bc4d28 = v36;
        *(uint32_u *)&g_147bc4d20 = v35;
        v38 = ((uint64_t)v35 + 3) & 0xfffffffffffffffc;
        v39 = zext256_64((uint64_t)v35 - 1);
        v40 = v_shuffle64x4(v39, v39, 0, 0, 0, 0);
        v41 = trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000);
        v42 = xor256(v40, v37);
        v43 = 0;
        v44 = (void *)(v36 + 48);
        do {
            v45 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v41) & 1) != 0) {
                *(uint64_u *)(((char *)(v44)) - 48) = 0;
            }
            v46 = or256(v45, v256(0x3, 0x2, 0x1, 0x0));
            v47 = v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v41);
            if (((uint8_t)((v_shuffle32x4(v47, v47, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v44)) - 32) = 0;
            }
            v48 = v_sgt64x4(xor256(v46, v37), v42);
            v49 = extract64_256(v48, 128);
            if (((uint8_t)((v_shuffle64x2(v49, v49, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v44)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v48, 128), extract128_256(v48, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v44 = 0;
            }
            v43 = v43 + 4;
            v44 = ((char *)(v44)) + 64;
        } while (v38 != v43);
        if (!v24) {
            v50 = v35 - 1;
            v51 = (void *)(v36 + 16);
            v52 = ((uint64_t)(uint32_t)v23 << 4) + v2;
            v53 = (void *)v2;
            do {
                v54 = *(uint64_u *)v53;
                if (v54 == 0) goto continue_b39;
                v55 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd;
                v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                v57 = v50 & ((uint32_t)(v56 >> 33) ^ (uint32_t)v56);
                for (;;) {
                    v58 = v57 << 4;
                    v59 = (void *)(v36 + v58);
                    if (*(uint64_u *)v59 == 0) break;
                    v57 = (uint32_t)((v58 + (uint64_t)v51 - v36) >> 4) & v50;
                }
                *(uint64_u *)v59 = v54;
                *(uint64_u *)(((char *)(v59)) + 8) = *(uint64_u *)(((char *)(v53)) + 8);
                *(uint64_u *)v53 = 0;
            continue_b39:
                v53 = ((char *)(v53)) + 16;
            } while ((uint64_t)v53 != v52);
        }
        if (v2 == 0) {
            v2 = v36;
            v23 = v35;
        } else {
            sub_144d9c130(v2);
            v2 = *(uint64_u *)&g_147bc4d28;
            v23 = *(uint32_u *)&g_147bc4d20;
        }
    }
break_b47:
    a2 = (struct s_1429ccdf0_1 *)local_98;
L_b48:
    v60 = (struct s_1429ccdf0_35 *)sub_144f97130(16);
    v60->f0x0_32 = a2->f0x0_32;
    v61 = a2->f0x8_64;
    if (v61 == 0) {
        v62 = 0;
    } else {
        v63 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_90 = v61;
        if (((v63 + 0x1fffff >= v61) & (v63 <= v61)) == 1) {
            v64 = *(uint64_u *)&g_14abce1e8;
            v65 = (uint64_t)local_90 - v64;
            if (((v65 > 0xffffff) | ((uint64_t)local_90 < v64)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v65 >> 9)) = 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v66 = *(uint64_u *)local_90;
        v67 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        v68 = (void *)v67->f0x1610_64;
        v69 = v67->f0x161c_32;
        v70 = v67->f0x1608_64;
        if ((~v70 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        for (;;) {
            v71 = ((char *)(v68)) + (uint16_t)(v70 >> 32) * v69;
            v72 = (uint32_t)(v70 + 1) | ((v70 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v71 << 32);
            v73 = atomic_cas64((uint64_t)&v67->f0x1608_64, v70, v72);
            v74 = v70 == v73;
            v70 = v74 ? v70 : v73;
            if (v74) break;
            if (__builtin_expect(!!((~v70 & 0xffff00000000) == 0), 0)) {
                __trap("bp");
            }
        }
        v75 = ((uint32_t)(uint64_t)v71 - v67->f0x1610_32) / v67->f0x161c_32;
        *(uint64_u *)v71 = (v66 & 0xffffffffffffff) + 0x100000000000000;
        v76 = v75;
        v77 = (uint8_t)v75 & 0x1f;
        v78 = v76 >> 5 << 2;
        v79 = v67->f0x1620_64 + v78;
        v80 = atomic_or32(v79, shl32(1, v77));
        v81 = v67->f0x1630_64 + v78;
        v82 = atomic_and32(v81, rol32(0xfffffffe, v77));
        v83 = (uint64_t)v75 + 1;
        v84 = v67->f0x1640_32;
        for (;;) {
            if (v84 > v76) break;
            v85 = atomic_cas32((uint64_t)&v67->f0x1640_32, v84, v83);
            v86 = v84 == v85;
            v87 = v86 ? (uint64_t)v84 : (uint64_t)v85;
            if (v84 != v87) {
                v84 = v87;
            } else {
                break;
            }
        }
        if (v76 == v67->f0x1618_32) {
            __trap("bp");
        }
        v62 = (v76 << 4) | (v67->f0x17d0_32 << 28) | 0x80000002;
    }
    v60->f0x4_32 = v62;
    v60->f0x8_64 = 0;
    v17->f0x10_32 = v17->f0x10_32 + 1;
    v88 = (struct s_1429ccdf0_35 *)v17->f0x8_64;
    *(ptr_u *)(v88 == NULL ? (uint64_t)v17 : (uint64_t)&v88->f0x8_64) = v60;
    v17->f0x8_64 = (uint64_t)v60;
    return;
}

void sub_1429cd450(struct s_1429cd460_0 *a1, uint64_t a2, int32_t a3)
{
    sub_1429cd460(a1, a2, (uint32_t)a3, 0); return;
}

void sub_1429cd460(struct s_1429cd460_0 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    int32_t v1, v6, v14, v19, v26;
    uint64_t v2, v3, v4, v5, v7, v9, v12, v13, v20, v21, v22, v23, v24, v25, v28;
    void *v8, *v11, *v16, *v27, *v29, *v30, *v31;
    uint8_t v10;
    bool v15;
    struct s_1429cd460_33 *v17;
    struct s_1429cd460_34 *v18;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147bc4d20;
    v2 = a3 | (a2 << 32);
    if (((v2 == 0) | (v1 == 0)) != 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = *(uint64_u *)&g_147bc4d28;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = v1 - 1;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v6;
    v8 = (void *)(v3 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (((v9 == v2) | (v9 == 0)) == 0) {
        v11 = (void *)(v3 + 16);
        for (;;) {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v3) >> 4) & v6;
            v12 = v7 << 4;
            v8 = (void *)(v3 + v12);
            v13 = *(uint64_u *)v8;
            v10 = v13 != 0;
            if (v13 == 0) break;
            if (v13 == v2) break;
        }
    }
    if (v10 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v14 = ((uint64_t)v8 - v3) >> 4;
    for (;;) {
        v15 = v1 == v14;
        if (v15) break;
        v16 = (void *)(v3 + ((uint64_t)v14 << 4));
        if (*(uint64_u *)v16 == 0) goto continue_1429cd551;
        if (v15) break;
        v17 = ((struct s_1429cd460_33 *)(*(ptr_u *)(((char *)(v16)) + 8)));
        v18 = (struct s_1429cd460_34 *)v17->f0x0_64;
        if (v18 == NULL) break;
        v19 = v18->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a4 = (uint32_t)a4;
        }
        if ((int32_t)v19 < 0) {
            v20 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v19 & 0xf) << 6);
            v21 = *(uint64_u *)(*(uint64_u *)(v20 + 5520) + ((v19 >> 4) & 0xffff) * *(uint32_u *)(v20 + 5532)) & 0xffffffffffffff;
        } else {
            v21 = 0;
        }
        v22 = *(uint64_u *)&g_14abce178;
        local_40 = v21;
        if (((v22 + 0x1fffff >= v21) & (v22 <= v21)) == 1) {
            v23 = *(uint64_u *)&g_14abce1e8;
            v24 = (uint64_t)&local_40 - v23;
            if (((v24 > 0xffffff) | ((uint64_t)&local_40 < v23)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                v21 = local_40;
            }
        }
        a1->f0x0_32 = v18->f0x0_32;
        a1->f0x8_64 = v21;
        if ((uint8_t)a4 == 0) {
            return;
        }
        v25 = v18->f0x8_64;
        v17->f0x0_64 = v25;
        if (v25 == 0) {
            v17->f0x8_64 = 0;
        }
        v17->f0x10_32 = v17->f0x10_32 - 1;
        v26 = v18->f0x4_32;
        if (v26 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        v28 = *(uint64_u *)v27 + 5208;
        v29 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v28 << 3)) + 136);
        sub_140004b40(((struct s_140004b40_0 *)(v29)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = (void *)*(uint64_t __seg_gs *)0x58;
            v31 = *(ptr_u *)(*(uint64_u *)v30 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v31 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v31)) + 5512)), v26, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v28 << 3)) + 129) & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
        return;
    continue_1429cd551:
        v14 = v14 + 1;
    }
    *(uint128_u *)a1 = 0;
    return;
}

void sub_1429cd780(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_140051860_0 *v1;
    struct s_1429cd780_35 *v2;
    uint32_t v3, v4, v5, v6, v9, v11, v14, v16;
    uint64_t v7, v8, v21, v22, v23, v24, v25, v26;
    void *v10, *v15, *v17;
    uint8_t v12, v13, v20;
    v256_t v18, v19;
    uint64_t local_110;
    uint8_t local_108[97];
    uint8_t local_98[97];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    v2 = (struct s_1429cd780_35 *)sub_1429cda40(a2);
    if (v2 != NULL) {
        if (a3 != 0) {
            v3 = v2->f0x0_32;
            if (v3 != 0) {
                v4 = v3 - 1;
                v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                v7 = v2->f0x8_64;
                v8 = ((v6 >> 16) ^ v6) & v4;
                v9 = *(uint32_u *)(v7 + v8 * 24);
                if (__builtin_expect(!!(((v9 == a3) | (v9 == 0)) == 0), 0)) {
                    v10 = (void *)(v7 + 24);
                    for (;;) {
                        v8 = ((uint32_t)(((uint64_t)v10 + v8 * 24 - v7) >> 3) * 0xaaaaaaab) & v4;
                        v11 = *(uint32_u *)(v7 + v8 * 24);
                        v12 = v11 != 0;
                        if ((v12 & (v11 != a3)) == 0) {
                            v13 = v12;
                            break;
                        }
                    }
                } else {
                    v13 = v9 != 0;
                }
                if (v13 != 0) {
                    v14 = v2->f0x18_32;
                    v15 = (void *)(v7 + v8 * 24 + 8);
                    sub_144f61f00(local_108);
                    v16 = *(uint32_u *)local_108;
                    *(uint16_u *)&local_108[32] = 0;
                    *(v256_u *)local_108 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_108[40] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_108[65] = v256(0, 0, 0, 0);
                    if (v16 != v14) {
                        v17 = (void *)sub_144f61f30(v14);
                        *(v256_u *)local_98 = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_98[32] = 0;
                        *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
                        *(uint8_t *)&local_98[96] = 1;
                        sub_140066080(v17, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
                        v18 = *(v256_u *)local_98;
                        v19 = *(v256_u *)&local_98[32];
                        v20 = *(uint8_t *)&local_98[96];
                        *(v256_u *)&local_108[64] = *(v256_u *)&local_98[64];
                        *(v256_u *)&local_108[32] = v19;
                        *(v256_u *)local_108 = v18;
                        *(uint8_t *)&local_108[96] = v20;
                        v1 = ((struct class_14654fd20 *)(*(ptr_u *)&local_108[24]));
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_144f61f30(v14))) + 836) == 1), 0)) {
                            sub_141c18200(((struct s_141c18200_0 *)(sub_144f61f30(v14))));
                        }
                    }
                    *(uint64_u *)local_98 = a4;
                    sub_140051860(v1, v15, 1, local_98, ((uint64_t)(&local_110)), 1);
                    v21 = local_110;
                    if (*(uint8_t *)&local_108[96] == 1) {
                        sub_140065fd0(((struct s_140065fd0_0 *)(local_108)), ((void *)(__noarg)));
                    }
                    v22 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)a1 = v21;
                    if (((v22 + 0x1fffff >= v21) & (v22 <= v21)) != 1) {
                        return;
                    }
                    v23 = *(uint64_u *)&g_14abce1e8;
                    v24 = (uint64_t)a1 - v23;
                    if (((v24 > 0xffffff) | ((uint64_t)a1 < v23)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                        return;
                    }
                    return;
                }
            }
        }
    }
    v25 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v25 != 0) {
        return;
    }
    v26 = *(uint64_u *)&g_14abce1e8;
    v24 = (uint64_t)a1 - v26;
    if ((((uint64_t)a1 >= v26) & (v24 < 0x1000000)) == 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
    return;
}

void *sub_1429cda40(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v13, v14, v15, v16, v20;
    struct s_1429cda40_32 *v2;
    struct s_1429cda40_34 *v4;
    uint64_t v9, v11, v17, v21;
    void *v12, *v18, *v19;
    uint32_t local_1c;

    sub_1454bfed0(&local_1c, a1);
    v1 = local_1c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_1429cda40_32 *)sub_144f61f30(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x344_8 == 7), 0)) {
        return NULL;
    }
    v3 = local_1c;
    v4 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_144f61f30(v3))) + 624)));
    if (v4 == NULL || v4->f0x10_32 == 0) {
        return NULL;
    }
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    for (;;) {
        v8 = *(uint32_u *)&g_147bc4ef8;
        if (v8 == 0) goto continue_b13;
        v9 = *(uint64_u *)&g_147bc4f00;
        v10 = v8 - 1;
        v11 = v7 & v10;
        v12 = (void *)(v9 + v11 * 40);
        v13 = *(uint32_u *)v12;
        if (v13 != a1) {
            v14 = v13;
            for (;;) {
                if (v14 == 0) {
                    v15 = *(uint32_u *)&g_147bc4efc;
                    if (v15 == v8 * 75 / 100) goto continue_b13;
                    *(uint32_u *)v12 = a1;
                    *(uint32_u *)&g_147bc4efc = v15 + 1;
                    v16 = (uint32_t)(((uint64_t)v12 - v9) >> 3) * 0xcccccccd;
                    for (;;) {
                        if (v8 == v16) {
                            v17 = v8;
                            break;
                        }
                        v17 = v16;
                        if (*(uint32_u *)(v9 + v17 * 40) != 0) break;
                        v16 = v16 + 1;
                    }
                    v18 = (void *)(v9 + (uint64_t)(uint32_t)v17 * 40);
                    v19 = ((char *)(v18)) + 8;
                    *(uint32_u *)(((char *)(v18)) + 32) = 0;
                    *(uint128_u *)v19 = 0;
                    sub_1419596e0(((struct s_1419596e0_0 *)(v19)), v3);
                    return v19;
                }
                v11 = ((uint32_t)(((uint64_t)v12 - v9 + 40) >> 3) * 0xcccccccd) & v10;
                v12 = (void *)(v9 + v11 * 40);
                v20 = *(uint32_u *)v12;
                if (v20 == a1) break;
                v14 = v20;
            }
        }
        for (;;) {
            if (__builtin_expect(!!(v8 == (uint32_t)v11), 0)) {
                v21 = v8;
                break;
            }
            v21 = (uint32_t)v11;
            if (*(uint32_u *)(v9 + v21 * 40) != 0) break;
            v11 = (uint32_t)v11 + 1;
        }
        return (void *)(v9 + (uint64_t)(uint32_t)v21 * 40 + 8);
    continue_b13:
        sub_145cd9c80(v8 << 1);
    }
}

struct s_1429cdbe0_0 *sub_1429cdbe0(struct s_1429cdbe0_0 *a1, struct s_1429cdbe0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v29, v32, v34, v35, v36;
    uint64_t v3, v4, v5, v6, v7, v8, v13, v17, v20, v21, v23, v25, v26, v33, v37;
    void *v11, *v31, *v39;
    uint128_t v12, v15;
    v256_t v14, v16, v18, v19, v22, v24, v27, v28;
    struct s_1429cdbe0_32 *v30;
    struct s_1429cdbe0_33 *v38;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v4 = (v3 >> 1) | v3;
        v5 = (v4 >> 2) | v4;
        v6 = (v5 >> 4) | v5;
        v7 = (v6 >> 8) | v6;
        v8 = (v7 >> 16) | v7;
        v9 = (v8 >> 32) | v8;
        v10 = v9 + 1;
        if (v9 != -1) {
            v11 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
            a1->f0x8_64 = (uint64_t)v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x0_32 = v10;
            v13 = v9 - (uint64_t)(v9 & 7) + 8;
            v14 = v_shuffle64x4(zext256_32(v9), zext256_32(v9), 0, 0, 0, 0);
            v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
            v16 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            do {
                v18 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
                v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v12);
                if (((uint8_t)v21 & 1) != 0) {
                    *(uint32_u *)v11 = 0;
                }
                if (((uint8_t)(v21 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v11)) + 24) = 0;
                }
                v22 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v12);
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint32_u *)(((char *)(v11)) + 48) = 0;
                }
                if (((uint8_t)(v23 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v11)) + 72) = 0;
                }
                v24 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
                v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v12);
                if (((uint8_t)(v26 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v11)) + 96) = 0;
                }
                if (((uint8_t)(v26 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v11)) + 120) = 0;
                }
                v27 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v28 = concat256_128(v_truncsats32to16x8(v27), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v11)) + 144) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v11)) + 168) = 0;
                }
                v17 = v17 + 8;
                v11 = ((char *)(v11)) + 192;
            } while (v13 != v17);
            v29 = a2->f0x0_32;
            if (v29 != 0) {
                v30 = (struct s_1429cdbe0_32 *)a2->f0x8_64;
                v31 = ((char *)((void *)v30)) + (uint64_t)v29 * 24;
                do {
                    v32 = v30->f0x0_32;
                    if (v32 == 0) goto continue_1429cdf44;
                    v33 = a1->f0x8_64;
                    v34 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                    v36 = a1->f0x0_32 - 1;
                    v37 = ((v35 >> 16) ^ v35) & v36;
                    v38 = (struct s_1429cdbe0_33 *)(v33 + v37 * 24);
                    if (v38->f0x0_32 != 0) {
                        v39 = (void *)(v33 + 24);
                        do {
                            v37 = ((uint32_t)(((uint64_t)v39 + v37 * 24 - v33) >> 3) * 0xaaaaaaab) & v36;
                            v38 = (struct s_1429cdbe0_33 *)(v33 + v37 * 24);
                        } while (v38->f0x0_32 != 0);
                    }
                    v38->f0x0_32 = v32;
                    v38->f0x8_64 = v30->f0x8_64;
                    v38->f0x10_64 = v30->f0x10_64;
                    v30->f0x0_32 = 0;
                    *(uint128_u *)&v30->f0x8_64 = 0;
                continue_1429cdf44:
                    v30 = ((struct s_1400f25f0_32 *)(((char *)((void *)v30)) + 24));
                } while (v30 != v31);
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_1429cdbe0_1 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

int8_t sub_1429cdfc0(uint64_t a1, int32_t a2)
{
    int32_t v1, v6, v13;
    uint64_t v2, v3, v4, v5, v7, v9, v12;
    void *v8, *v11, *v14, *v15;
    uint8_t v10;

    v1 = *(uint32_u *)&g_147bc4d20;
    v2 = a2 | (a1 << 32);
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = *(uint64_u *)&g_147bc4d28;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = v1 - 1;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v6;
    v8 = (void *)(v3 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (((v9 == v2) | (v9 == 0)) == 0) {
        v11 = (void *)(v3 + 16);
        for (;;) {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v3) >> 4) & v6;
            v8 = (void *)(v3 + (v7 << 4));
            v12 = *(uint64_u *)v8;
            v10 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == v2) break;
        }
    }
    if (v10 == 0) {
        return 0;
    }
    v13 = ((uint64_t)v8 - v3) >> 4;
    for (;;) {
        if (v1 == v13) break;
        v14 = (void *)(v3 + ((uint64_t)v13 << 4));
        if (*(uint64_u *)v14 == 0) goto continue_1429ce0a7;
        if (v13 == v1) break;
        v15 = *(ptr_u *)(((char *)(v14)) + 8);
        return *(uint64_u *)v15 != 0;
    continue_1429ce0a7:
        v13 = v13 + 1;
    }
    return 0;
}

void *sub_1429ce0d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    if (a1 <= a4) {
        return NULL;
    }
    v1 = *(uint16_u *)(((char *)(a2)) + ((uint64_t)a4 << 1));
    if (a3 != 0) {
        v2 = a3 - 1;
        if (v2 > 7) {
            return NULL;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = *(ptr_u *)&g_149df7870;
            v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 0x3f54);
            return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
        case 1:
            v3 = *(ptr_u *)&g_149df7878;
            v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 2316);
            return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
        case 2:
            v3 = *(ptr_u *)&g_149df7880;
            break;
        case 3:
            v3 = *(ptr_u *)&g_149df7890;
            if (v3 == NULL) {
                sub_145bd9160();
                v3 = *(ptr_u *)&g_149df7890;
            }
            v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 1164);
            return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
        case 4:
            v3 = *(ptr_u *)&g_149df7898;
            if (v3 != NULL) {
                v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 2316);
                return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
            }
            sub_145bd91a0();
            v3 = *(ptr_u *)&g_149df7898;
            v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 2316);
            return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
        case 5:
            v3 = *(ptr_u *)&g_149df78a0;
            v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 588);
            return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
        case 6:
            v3 = *(ptr_u *)&g_149df7888;
            if (v3 == NULL) {
                sub_145bd9120();
                v3 = *(ptr_u *)&g_149df7888;
            }
            break;
        case 7:
            v3 = *(ptr_u *)&g_14ab6c898;
            if (v3 == NULL) {
                sub_145bd9220();
                v3 = *(ptr_u *)&g_14ab6c898;
            }
            break;
        default:
            __unreachable();
        }
        v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 84);
        return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
    }
    v3 = *(ptr_u *)&g_14ab7f658;
    v4 = *(uint16_u *)(((char *)(v3)) + (v1 << 1) + 2316);
    return *(ptr_u *)(((char *)(v3)) + (v4 << 4) + 16);
}

void sub_1429ce1f0(struct s_1429cd460_0 *a1, uint64_t a2, int32_t a3)
{
    sub_1429cd460(a1, a2, (uint32_t)a3, 1); return;
}

int32_t sub_1429ce200(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = *(uint32_u *)(g_146307790 + (v1 << 2));
    }
    return v1;
}

void sub_1429ce220(void *a1, struct s_1429ced60_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v8, v9, v10;
    uint32_t v4, v7;
    bool v6;
    uint64_t local_38;

    if ((uint8_t)sub_1429ce340() == 0) {
        v1 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = 0;
        if (v1 == 0) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)a1 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)a1 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            }
        }
    } else {
        v4 = (uint32_t)(a4 == 0x1ce04f7f) + 3;
        sub_1402a5ca0(&local_38, ((struct s_1400bd5f0_0 *)(&g_147bc4d80)));
        v5 = local_38;
        v6 = v5 == 0;
        if (v6) {
            v7 = 0xffffffff;
        } else {
            v7 = (uint32_t)sub_145171ec0(v5);
        }
        ((struct class_146308330 *)((struct class_146308330 *)(v5 + 8)))->ctor_2(a2, v4, a3);
        v8 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = v5;
        if (((v8 + 0x1fffff >= v5) & (v8 <= v5)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a1 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a1 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            }
        }
        if (!v6) {
            sub_145171ef0(v7);
        }
    }
    return;
}

int32_t sub_1429ce340(void)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v10, v13, v15, v16, v22, v27, v28, v34, v39, v40, v46, v51, v52, v58, v63, v64,
        v70, v75, v76, v81, v83, v85, v87, v91, v93, v97, v99;
    struct s_1429ce340_32 *v2, *v12;
    uint64_t v5, v6, v8, v17, v18, v20, v29, v30, v32, v41, v42, v44, v53, v54, v56, v65, v66, v68, v74,
        v78, v79, v82, v84, v88, v89, v90, v94, v95, v96, v100, v101;
    void *v7, *v9, *v11, *v19, *v21, *v24, *v31, *v33, *v36, *v43, *v45, *v48, *v55, *v57, *v60, *v67,
        *v69, *v72;
    struct s_1429ce340_33 *v14;
    bool v23, v35, v47, v59, v71;
    struct s_1412879e0_0 *v25;
    struct s_1429ce340_34 *v26;
    struct s_1412879e0_0 *v37;
    struct s_1429ce340_35 *v38;
    struct s_1412879e0_0 *v49;
    struct s_1429ce340_36 *v50;
    struct s_1412879e0_0 *v61;
    struct s_1429ce340_37 *v62;
    struct s_1412879e0_0 *v73;
    struct s_1429ce340_38 *v77;
    struct s_1429ce340_39 *v80;
    struct s_1429ce340_40 *v86;
    struct s_1429ce340_41 *v92;
    struct s_1429ce340_42 *v98;
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_4c;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint64_u *)&g_147bc4d88 != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    sub_144f61f00(&local_4c);
    v1 = local_4c;
    v2 = (struct s_1429ce340_32 *)sub_144f61f30(v1);
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xe5e06121;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0xeefdfcabe5e06121 && v8 != 0) {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0 && v8 != 0xeefdfcabe5e06121);
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_1429ce40c;
                if (v10 == v3) break;
                v12 = ((struct s_140c272f0_34 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b15;
            continue_1429ce40c:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1429ce340_32 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0xeefdfcabe5e06121);
    v2 = v12;
L_b15:
    v13 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v12 != NULL);
    if (v12 == NULL) {
        return v13;
    }
    v14 = (struct s_1429ce340_33 *)sub_144f61f30(v1);
    v15 = v14->f0x248_32;
    if (v15 != 0) {
        v16 = v15 - 1;
        v17 = v14->f0x250_64;
        v18 = v16 & 0x8c16d49a;
        v19 = (void *)(v17 + (v18 << 4));
        v20 = *(uint64_u *)v19;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            if (v20 != 0x2b9d774f8c16d49a) {
                v21 = (void *)(v17 + 16);
                do {
                    v18 = (uint32_t)(((v18 << 4) + (uint64_t)v21 - v17) >> 4) & v16;
                    v19 = (void *)(v17 + (v18 << 4));
                    v20 = *(uint64_u *)v19;
                } while (v20 != 0x2b9d774f8c16d49a && v20 != 0);
            }
        }
        if (v20 != 0) {
            v22 = ((uint64_t)v19 - v17) >> 4;
            for (;;) {
                v23 = v15 == v22;
                if (v23) break;
                v24 = (void *)(v17 + ((uint64_t)v22 << 4));
                if (*(uint64_u *)v24 == 0) goto continue_1429cec51;
                if (v23) break;
                v25 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v24)) + 8)));
                goto L_b25;
            continue_1429cec51:
                v22 = v22 + 1;
            }
        }
    }
    v25 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v14->f0x270_64)), 0x2b9d774f8c16d49a);
L_b25:
    *(ptr_u *)&g_147bc4d38 = v25;
    sub_145cda060(v25, 0xfe3f98a4, 48, &g_14696211c);
    v26 = (struct s_1429ce340_34 *)((void * (*)(FD_ANYARGS))sub_144f61f30)(v1, 164);
    v27 = v26->f0x248_32;
    if (v27 != 0) {
        v28 = v27 - 1;
        v29 = v26->f0x250_64;
        v30 = v28 & 0x560100a3;
        v31 = (void *)(v29 + (v30 << 4));
        v32 = *(uint64_u *)v31;
        if (v32 != 0xfc074b84560100a3 && v32 != 0) {
            v33 = (void *)(v29 + 16);
            do {
                v30 = (uint32_t)(((v30 << 4) + (uint64_t)v33 - v29) >> 4) & v28;
                v31 = (void *)(v29 + (v30 << 4));
                v32 = *(uint64_u *)v31;
            } while (v32 != 0 && v32 != 0xfc074b84560100a3);
        }
        if (__builtin_expect(!!(v32 != 0), 0)) {
            v34 = ((uint64_t)v31 - v29) >> 4;
            for (;;) {
                v35 = v27 == v34;
                if (v35) break;
                v36 = (void *)(v29 + ((uint64_t)v34 << 4));
                if (*(uint64_u *)v36 == 0) goto continue_1429cec7b;
                if (v35) break;
                v37 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v36)) + 8)));
                goto L_b34;
            continue_1429cec7b:
                v34 = v34 + 1;
            }
        }
    }
    v37 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v26->f0x270_64)), 0xfc074b84560100a3);
L_b34:
    *(ptr_u *)&g_147bc4d40 = v37;
    sub_145cda060(v37, 0x6db1409b, 48, &g_146962120);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d40)), 0x6ca0bb69, 49, &g_146962124);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d40)), 0x44f71848, 432, &g_146962128);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d40)), 0xb48b1bbf, 432, &g_14696212c);
    v38 = (struct s_1429ce340_35 *)((void * (*)(FD_ANYARGS))sub_144f61f30)(v1, 191);
    v39 = v38->f0x248_32;
    if (v39 != 0) {
        v40 = v39 - 1;
        v41 = v38->f0x250_64;
        v42 = v40 & 0x66332574;
        v43 = (void *)(v41 + (v42 << 4));
        v44 = *(uint64_u *)v43;
        if (v44 != 0xef5b5a9966332574 && v44 != 0) {
            v45 = (void *)(v41 + 16);
            do {
                v42 = (uint32_t)(((v42 << 4) + (uint64_t)v45 - v41) >> 4) & v40;
                v43 = (void *)(v41 + (v42 << 4));
                v44 = *(uint64_u *)v43;
            } while (v44 != 0 && v44 != 0xef5b5a9966332574);
        }
        if (__builtin_expect(!!(v44 != 0), 0)) {
            v46 = ((uint64_t)v43 - v41) >> 4;
            for (;;) {
                v47 = v39 == v46;
                if (v47) break;
                v48 = (void *)(v41 + ((uint64_t)v46 << 4));
                if (*(uint64_u *)v48 == 0) goto continue_1429ceca1;
                if (v47) break;
                v49 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v48)) + 8)));
                goto L_b43;
            continue_1429ceca1:
                v46 = v46 + 1;
            }
        }
    }
    v49 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v38->f0x270_64)), 0xef5b5a9966332574);
L_b43:
    *(ptr_u *)&g_147bc4d48 = v49;
    sub_145cda060(v49, 0x9f5a20dc, 48, &g_146962130);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d48)), 0xd23721a8, 49, &g_146962134);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d48)), 0xd146125a, 432, &g_146962138);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d48)), 0xafe4f16b, 432, &g_14696213c);
    v50 = (struct s_1429ce340_36 *)((void * (*)(FD_ANYARGS))sub_144f61f30)(v1, 107);
    v51 = v50->f0x248_32;
    if (v51 != 0) {
        v52 = v51 - 1;
        v53 = v50->f0x250_64;
        v54 = v52 & 0xedf5ad98;
        v55 = (void *)(v53 + (v54 << 4));
        v56 = *(uint64_u *)v55;
        if (__builtin_expect(!!(v56 != 0), 0)) {
            if (v56 != 0x29e12a12edf5ad98) {
                v57 = (void *)(v53 + 16);
                do {
                    v54 = (uint32_t)(((v54 << 4) + (uint64_t)v57 - v53) >> 4) & v52;
                    v55 = (void *)(v53 + (v54 << 4));
                    v56 = *(uint64_u *)v55;
                } while (v56 != 0x29e12a12edf5ad98 && v56 != 0);
            }
        }
        if (v56 != 0) {
            v58 = ((uint64_t)v55 - v53) >> 4;
            for (;;) {
                v59 = v51 == v58;
                if (v59) break;
                v60 = (void *)(v53 + ((uint64_t)v58 << 4));
                if (*(uint64_u *)v60 == 0) goto continue_1429cecc7;
                if (v59) break;
                v61 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v60)) + 8)));
                goto L_b52;
            continue_1429cecc7:
                v58 = v58 + 1;
            }
        }
    }
    v61 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v50->f0x270_64)), 0x29e12a12edf5ad98);
L_b52:
    *(ptr_u *)&g_147bc4d50 = v61;
    sub_145cda060(v61, 0xe8fd377, 49, &g_146962140);
    v62 = (struct s_1429ce340_37 *)((void * (*)(FD_ANYARGS))sub_144f61f30)(v1, 119);
    v63 = v62->f0x248_32;
    if (v63 != 0) {
        v64 = v63 - 1;
        v65 = v62->f0x250_64;
        v66 = v64 & 0x4d0a2c44;
        v67 = (void *)(v65 + (v66 << 4));
        v68 = *(uint64_u *)v67;
        if (v68 != 0xc82d60e34d0a2c44 && v68 != 0) {
            v69 = (void *)(v65 + 16);
            do {
                v66 = (uint32_t)(((v66 << 4) + (uint64_t)v69 - v65) >> 4) & v64;
                v67 = (void *)(v65 + (v66 << 4));
                v68 = *(uint64_u *)v67;
            } while (v68 != 0 && v68 != 0xc82d60e34d0a2c44);
        }
        if (__builtin_expect(!!(v68 != 0), 0)) {
            v70 = ((uint64_t)v67 - v65) >> 4;
            for (;;) {
                v71 = v63 == v70;
                if (v71) break;
                v72 = (void *)(v65 + ((uint64_t)v70 << 4));
                if (*(uint64_u *)v72 == 0) goto continue_1429ceced;
                if (v71) break;
                v73 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v72)) + 8)));
                goto L_b61;
            continue_1429ceced:
                v70 = v70 + 1;
            }
        }
    }
    v73 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v62->f0x270_64)), 0xc82d60e34d0a2c44);
L_b61:
    *(ptr_u *)&g_147bc4d58 = v73;
    sub_145cda060(v73, 0xb359c0c9, 432, &g_146962148);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d58)), 0xd331122b, 432, &g_14696214c);
    sub_145cda060(((struct s_1408f6da0_32 *)(*(uint64_u *)&g_147bc4d58)), 0xed6bb40a, 49, &g_146962144);
    *(uint64_u *)local_68 = 232;
    sub_140070a30(&local_48, local_68, 88, 0);
    v74 = local_48 | 0x8000000000000000;
    *(ptr_u *)local_68 = (void *)&g_14abc67b8;
    v75 = *(uint32_u *)&g_147bc5d9c;
    *(ptr_u *)&local_68[8] = v12;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_147bc4d80)), 0xff03a32d4452d6ae, 0xbdf293d5, local_68, 2, 88, 8, v74, v75);
    v76 = *(uint32_u *)&g_147bc4d9c;
    *(uint8_t *)&g_147bc4dec = *(uint8_t *)&g_147bc4dec | 0x80;
    *(uint64_u *)local_68 = 48;
    *(uint32_u *)&g_147bc5d9c = v76;
    v77 = (struct s_1429ce340_38 *)sub_14121e850(81);
    v78 = sub_1453d4600(v76, ((void *)(*(uint64_u *)&g_147bc4de0)), v77->f0x1c_32);
    v79 = sub_14082fec0(81, 0);
    v80 = (struct s_1429ce340_39 *)sub_145b81dd0(((struct s_145b81dd0_0 *)(v77->f0x28_64)), v77->f0x30_32, (uint32_t)v79);
    v81 = (uint32_t)sub_14082fec0(81, 0) + (uint32_t)v78;
    v82 = (uint64_t)(uint32_t)sub_14165d4b0(((uint64_t)(sub_141fbad10)), v80->f0x0_32, local_68, v80->f0x18_32, 1, 0, 20, ((uint64_t)(&g_147bc4d80)), v81) | 0xff00080000;
    v83 = (uint32_t)v78 + (uint32_t)sub_14082fec0(81, 0);
    sub_140a10490(((void *)(*(uint64_u *)&g_147bc4dd8)), v83, v82);
    v84 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147bc4d80)), ((struct s_1407c6060_32 *)(v12)), 0);
    *(uint64_u *)local_68 = 0;
    local_70 = 112;
    v85 = (uint32_t)sub_1412879e0(((struct s_1408f6da0_32 *)(v12)), 0x225219eb, &local_70, local_68);
    if (__builtin_expect(!!(((v85 == -1) | ((uint32_t)v84 == -1)) == 0), 1)) {
        v86 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_68));
        v87 = v85 + (uint32_t)v84;
        v88 = v86->f0x18_32;
        local_70 = 112;
        v89 = sub_14165d4b0(((uint64_t)(sub_141fbad90)), v86->f0x0_32, &local_70, v88, 2, 0, 20, ((uint64_t)(&g_147bc4d80)), v87);
        sub_140a10490(((void *)(*(uint64_u *)&g_147bc4dd8)), v87, (uint64_t)(uint32_t)v89 | 0xff00080000);
    }
    v90 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147bc4d80)), ((struct s_1407c6060_32 *)(v12)), 0);
    *(uint64_u *)local_68 = 0;
    local_70 = 112;
    v91 = (uint32_t)sub_1412879e0(((struct s_1408f6da0_32 *)(v12)), 0xe212584a, &local_70, local_68);
    if (__builtin_expect(!!(((v91 == -1) | ((uint32_t)v90 == -1)) == 0), 1)) {
        v92 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_68));
        v93 = v91 + (uint32_t)v90;
        v94 = v92->f0x18_32;
        local_70 = 112;
        v95 = sub_14165d4b0(((uint64_t)(sub_1429d0d20)), v92->f0x0_32, &local_70, v94, 2, 0, 20, ((uint64_t)(&g_147bc4d80)), v93);
        sub_140a10490(((void *)(*(uint64_u *)&g_147bc4dd8)), v93, (uint64_t)(uint32_t)v95 | 0xff00080000);
    }
    v96 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147bc4d80)), ((struct s_1407c6060_32 *)(v12)), 0);
    *(uint64_u *)local_68 = 0;
    local_70 = 48;
    v97 = (uint32_t)sub_1412879e0(((struct s_1408f6da0_32 *)(v12)), 0x81ef1a9d, &local_70, local_68);
    if (__builtin_expect(!!(((v97 == -1) | ((uint32_t)v96 == -1)) == 0), 1)) {
        v98 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_68));
        v99 = v97 + (uint32_t)v96;
        v100 = v98->f0x18_32;
        local_70 = 48;
        v101 = sub_14165d4b0(((uint64_t)(sub_1418964b0)), v98->f0x0_32, &local_70, v100, 1, 0, 20, ((uint64_t)(&g_147bc4d80)), v99);
        sub_140a10490(((void *)(*(uint64_u *)&g_147bc4dd8)), v99, (uint64_t)(uint32_t)v101 | 0xff00080000);
    }
    return v13;
}

struct class_146308330 *class_146308330::ctor_2(struct s_14020a340_34 *a2, uint32_t a3, uint8_t a4)
{
    struct class_146308330 *self = this;
    void *v1, *v8, *v11, *v33, *v35, *v41, *v56;
    uint64_t v2, v3, v4, v5, v6, v10, v12, v13, v18, v19, v21, v31, v34, v36, v37, v38, v39, v40, v42,
        v43, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v65,
        v66, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v83, v84, v85, v89;
    struct s_1429ced60_36 *v7;
    uint32_t v9, v16, v20, v22, v23, v24, v25, v27, v28, v29, v30, v32, v76, v82, v86;
    bool v14, v26, v81;
    uint16_t v15;
    uint8_t v17;
    struct s_1429ced60_37 *v44;
    struct s_1429ced60_38 *v47;
    struct s_1429ced60_39 *v64;
    struct s_1429ced60_40 *v67;
    struct s_1429ced60_41 *v87;
    int32_t v88;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_48;

    v1 = ((char *)((void *)self)) + 72;
    self->vt = ((struct class_146308330_vtbl *)((void *)&g_146308330));
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    *(v256_u *)&self->f0x20_64 = v256(0, 0, 0, 0);
    self->f0x40_32 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144f61f00(v1);
    self->f0x4c_32 = 0;
    self->f0x51_8 = a4;
    if (a2 == NULL) {
        return self;
    }
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (uint64_t)self - 8;
    local_80 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = local_80;
    v7 = ((struct s_140977140_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    v8 = (void *)v7->f0x1590_64;
    v9 = v7->f0x159c_32;
    v10 = v7->f0x1588_64;
    if ((~v10 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v11 = ((char *)(v8)) + (uint16_t)(v10 >> 32) * v9;
        v12 = (uint32_t)(v10 + 1) | ((v10 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v11 << 32);
        v13 = atomic_cas64((uint64_t)&v7->f0x1588_64, v10, v12);
        v14 = v10 == v13;
        v10 = v14 ? v10 : v13;
        if (v14) break;
        if ((~v10 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v15 = ((uint32_t)(uint64_t)v11 - v7->f0x1590_32) / v7->f0x159c_32;
    *(uint64_u *)v11 = (v6 & 0xffffffffffffff) + 0x100000000000000;
    v16 = v15;
    v17 = (uint8_t)v15 & 0x1f;
    v18 = v16 >> 5 << 2;
    v19 = v7->f0x15a0_64 + v18;
    v20 = atomic_or32(v19, shl32(1, v17));
    v21 = v7->f0x15b0_64 + v18;
    v22 = atomic_and32(v21, rol32(0xfffffffe, v17));
    v23 = (uint64_t)v15 + 1;
    v24 = v7->f0x15c0_32;
    for (;;) {
        if (v24 > v16) break;
        v25 = atomic_cas32((uint64_t)&v7->f0x15c0_32, v24, v23);
        v26 = v24 == v25;
        v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
        if (v24 != v27) {
            v24 = v27;
        } else {
            break;
        }
    }
    if (v16 == v7->f0x1598_32) {
        __trap("bp");
    }
    v28 = (v16 << 4) | (v7->f0x17d0_32 << 28) | 0x80000000;
    self->f0x4c_32 = v28;
    v29 = *(uint32_u *)&g_147bc4d64;
    if (__builtin_expect(!!(v29 == *(uint32_u *)&g_147bc4d60), 0)) {
        v30 = v29 >> 1;
        ((void (*)(FD_ANYARGS))sub_145cda000)((v29 > 1 ? v30 : 1) + v29, (uint8_t)v30);
        v31 = *(uint32_u *)&g_147bc4d64;
        v32 = self->f0x4c_32;
    } else {
        v31 = v29;
        v32 = v28;
    }
    v33 = *(ptr_u *)&g_147bc4d68;
    *(uint32_u *)&g_147bc4d64 = v31 + 1;
    *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v31 << 2)) = v32;
    local_98 = v3;
    v34 = *(uint64_u *)&g_14abce178;
    if (((v34 + 0x1fffff >= v3) & (v34 <= v3)) != 1) {
        v35 = (void *)v3;
    } else {
        v36 = *(uint64_u *)&g_14abce1e8;
        v37 = (uint64_t)&local_98 - v36;
        if (((v37 > 0xffffff) | ((uint64_t)&local_98 < v36)) != 0) {
            v35 = (void *)v3;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
            v35 = (void *)local_98;
        }
    }
    v38 = *(uint64_u *)v35;
    local_90 = 944;
    v39 = sub_14165d4b0(((uint64_t)(sub_1429cf6b0)), 0xadb41cbc, &local_90, 0x80000013, 3, 0, 4, v38, 0);
    v40 = *(uint64_u *)&g_14abce178;
    local_90 = v3;
    if (__builtin_expect(!!(((v40 + 0x1fffff >= v3) & (v40 <= v3)) != 1), 0)) {
        v41 = (void *)v3;
    } else {
        v42 = *(uint64_u *)&g_14abce1e8;
        v43 = (uint64_t)&local_90 - v42;
        if (((v43 > 0xffffff) | ((uint64_t)&local_90 < v42)) != 0) {
            v41 = (void *)v3;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v43 >> 9)) = 1;
            v40 = *(uint64_u *)&g_14abce178;
            v41 = (void *)local_90;
        }
    }
    v44 = (struct s_1429ced60_37 *)sub_1455c6b00((uint32_t)v39);
    sub_143df99a0(((struct s_140070be0_0 *)(&local_58)), v44->f0x4_32, v44->f0x10_16, 0);
    local_48 = (uint64_t)v41;
    if (((v40 + 0x1fffff >= (uint64_t)v41) & (v40 <= (uint64_t)v41)) == 1) {
        v45 = *(uint64_u *)&g_14abce1e8;
        v46 = (uint64_t)&local_48 - v45;
        if (((v46 > 0xffffff) | ((uint64_t)&local_48 < v45)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v46 >> 9)) = 1;
        }
    }
    sub_1407cd470(&local_98, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498c6f20)));
    v47 = (struct s_1429ced60_38 *)local_98;
    if (v47 == NULL) {
        v48 = 0xffffffff;
    } else {
        v48 = (uint32_t)sub_145171ec0(((uint64_t)(v47)));
    }
    v47->f0x8_64 = (uint64_t)&g_146551260;
    v47->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)v47)) + 24) = local_58;
    v49 = local_48;
    v47->f0x28_64 = v49;
    v50 = *(uint64_u *)&g_14abce178;
    if (((v50 + 0x1fffff >= v49) & (v50 <= v49)) == 1) {
        v51 = *(uint64_u *)&g_14abce1e8;
        v52 = (uint64_t)&v47->f0x28_64 - v51;
        if (((v52 > 0xffffff) | ((uint64_t)&v47->f0x28_64 < v51)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v52 >> 9)) = 1;
        }
    }
    v47->f0x30_32 = 0xfffffffe;
    sub_145171ef0(v48);
    self->f0x28_64 = (uint64_t)v47;
    v53 = *(uint64_u *)&g_14abce178;
    if (((v53 + 0x1fffff >= (uint64_t)v47) & (v53 <= (uint64_t)v47)) == 1) {
        v54 = *(uint64_u *)&g_14abce1e8;
        v55 = (uint64_t)&self->f0x28_64 - v54;
        if (__builtin_expect(!!(((v55 > 0xffffff) | ((uint64_t)&self->f0x28_64 < v54)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v55 >> 9)) = 1;
            v53 = *(uint64_u *)&g_14abce178;
        }
    }
    local_98 = v3;
    if (((v53 + 0x1fffff >= v3) & (v53 <= v3)) != 1) {
        v56 = (void *)v3;
    } else {
        v57 = *(uint64_u *)&g_14abce1e8;
        v58 = (uint64_t)&local_98 - v57;
        if (((v58 > 0xffffff) | ((uint64_t)&local_98 < v57)) != 0) {
            v56 = (void *)v3;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v58 >> 9)) = 1;
            v56 = (void *)local_98;
        }
    }
    v59 = *(uint64_u *)v56;
    local_90 = 944;
    v60 = sub_14165d4b0(((uint64_t)(sub_1429cf820)), 0xf0863a92, &local_90, 0x80000013, 3, 0, 4, v59, 0);
    v61 = *(uint64_u *)&g_14abce178;
    local_90 = v3;
    if (__builtin_expect(!!(((v61 + 0x1fffff >= v3) & (v61 <= v3)) == 1), 1)) {
        v62 = *(uint64_u *)&g_14abce1e8;
        v63 = (uint64_t)&local_90 - v62;
        if (((v63 > 0xffffff) | ((uint64_t)&local_90 < v62)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v63 >> 9)) = 1;
            v61 = *(uint64_u *)&g_14abce178;
            v3 = local_90;
        }
    }
    v64 = (struct s_1429ced60_39 *)sub_1455c6b00((uint32_t)v60);
    sub_143df99a0(((struct s_140070be0_0 *)(&local_70)), v64->f0x4_32, v64->f0x10_16, 0);
    local_60 = v3;
    if (((v61 + 0x1fffff >= v3) & (v61 <= v3)) == 1) {
        v65 = *(uint64_u *)&g_14abce1e8;
        v66 = (uint64_t)&local_60 - v65;
        if (((v66 > 0xffffff) | ((uint64_t)&local_60 < v65)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v66 >> 9)) = 1;
        }
    }
    sub_1407cd470(&local_98, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498c6f20)));
    v67 = (struct s_1429ced60_40 *)local_98;
    if (v67 == NULL) {
        v68 = 0xffffffff;
    } else {
        v68 = (uint32_t)sub_145171ec0(((uint64_t)(v67)));
    }
    v67->f0x8_64 = (uint64_t)&g_146551260;
    v67->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)v67)) + 24) = local_70;
    v69 = local_60;
    v67->f0x28_64 = v69;
    v70 = *(uint64_u *)&g_14abce178;
    if (((v70 + 0x1fffff >= v69) & (v70 <= v69)) == 1) {
        v71 = *(uint64_u *)&g_14abce1e8;
        v72 = (uint64_t)&v67->f0x28_64 - v71;
        if (((v72 > 0xffffff) | ((uint64_t)&v67->f0x28_64 < v71)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v72 >> 9)) = 1;
        }
    }
    v67->f0x30_32 = 0xfffffffe;
    sub_145171ef0(v68);
    self->f0x30_64 = (uint64_t)v67;
    v73 = *(uint64_u *)&g_14abce178;
    if (((v73 + 0x1fffff >= (uint64_t)v67) & (v73 <= (uint64_t)v67)) == 1) {
        v74 = *(uint64_u *)&g_14abce1e8;
        v75 = (uint64_t)&self->f0x30_64 - v74;
        if (((v75 > 0xffffff) | ((uint64_t)&self->f0x30_64 < v74)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v75 >> 9)) = 1;
        }
    }
    if (a2->f0x8_32 != 0) {
        v76 = 0;
        do {
            v77 = *(uint64_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v76 + 40);
            v78 = *(uint64_u *)&g_14abce178;
            local_88 = v77;
            if (((v78 + 0x1fffff >= v77) & (v78 <= v77)) == 1) {
                v79 = *(uint64_u *)&g_14abce1e8;
                v80 = (uint64_t)&local_88 - v79;
                if (((v80 > 0xffffff) | ((uint64_t)&local_88 < v79)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v80 >> 9)) = 1;
                    v77 = local_88;
                }
            }
            v81 = v77 == 0;
            if (v81) {
                v82 = 0xffffffff;
            } else {
                v82 = (uint32_t)sub_145171ec0(v77);
            }
            v83 = *(uint64_u *)&g_14abce178;
            local_78 = v77;
            if (((v83 + 0x1fffff >= v77) & (v83 <= v77)) == 1) {
                v84 = *(uint64_u *)&g_14abce1e8;
                v85 = (uint64_t)&local_78 - v84;
                if (((v85 > 0xffffff) | ((uint64_t)&local_78 < v84)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v85 >> 9)) = 1;
                }
            }
            self->sub_1429cf910(&local_78);
            if (!v81) {
                sub_145171ef0(v82);
            }
            v86 = v76 + 1;
            v76 = v86;
        } while (v76 < a2->f0x8_32);
    }
    v87 = (struct s_1429ced60_41 *)sub_144f97130(24);
    v88 = self->f0xc_32;
    if (v87 != NULL) {
        v87->f0x0_32 = v88;
        v89 = (int64_t)v88 + 1;
        v87->f0x4_32 = 0;
        v87->f0x8_64 = sub_144f97130(mulhi_u64(v89, 24) == 0 ? v89 * 24 : 0xffffffffffffffff);
    }
    self->f0x20_64 = (uint64_t)v87;
    if (((v88 != 0) & self->f0x51_8) != 1) {
        return self;
    }
    self->sub_1414aab90();
    return self;
}

struct s_1429cf630_16 *sub_1429cf630(struct s_1429d0c70_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    struct s_1429cf630_16 *v4;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    local_10 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_10 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_10 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    v4 = (struct s_1429cf630_16 *)sub_1429d0c70(a1, &local_10);
    if (v4 != NULL) {
        v4->f0x45_8 = a3;
    }
    return v4;
}

struct s_1429cf630_16 *sub_1429cf6b0(void *a1)
{
    struct s_1429cf6b0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    uint32_t v6;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14031f560_33 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_8;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x8_64;
    local_10 = v7;
    if (((v2 + 0x1fffff >= v7) & (v2 <= v7)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v7 = local_10;
        }
    }
    return (struct s_1429cf630_16 *)sub_1429cf630(((struct s_1429d0c70_0 *)(v3 + 8)), v7, v6 != 0);
}

struct s_1429cf7a0_16 *sub_1429cf7a0(struct s_1429d0c70_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    struct s_1429cf7a0_16 *v4;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    local_10 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_10 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_10 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    v4 = (struct s_1429cf7a0_16 *)sub_1429d0c70(a1, &local_10);
    if (v4 != NULL) {
        v4->f0x46_8 = a3;
    }
    return v4;
}

struct s_1429cf7a0_16 *sub_1429cf820(void *a1)
{
    struct s_1429cf820_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    uint32_t v6;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14031f560_33 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_8;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x8_64;
    local_10 = v7;
    if (((v2 + 0x1fffff >= v7) & (v2 <= v7)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v7 = local_10;
        }
    }
    return (struct s_1429cf7a0_16 *)sub_1429cf7a0(((struct s_1429d0c70_0 *)(v3 + 8)), v7, v6 != 0);
}

void class_146308330::sub_1429cf910(void *a2)
{
    struct class_146308330 *self = this;
    void *rbp;
    struct s_1429cf910_33 *v1;
    struct s_1429cf910_35 *v2;
    struct s_140051860_0 *v3;
    struct s_1429cf910_37 *v4;
    uint32_t v5, v12, v14, v15, v29, v31, v32, v71, v80, v94;
    uint64_t v6, v7, v8, v9, v10, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v51, v52, v53, v54, v55,
        v56, v57, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v76, v77, v78, v79,
        v81, v82, v83, v84, v86, v87, v88, v95, v96, v97, v98, v99;
    struct s_1429cf910_38 *v11;
    struct s_1429cf910_39 *v28;
    struct s_1453d3ce0_1 *v45;
    struct s_1453d3ce0_1 *v46;
    uint8_t v47, v85, v89, v90, v91, v92;
    void *v50;
    struct s_1429cf910_40 *v58;
    struct s_1429cf910_41 *v61;
    struct s_1429cf910_42 *v70;
    struct s_140051860_0 *v75;
    struct s_1429cf910_43 *v93;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_14082fee0_0 *)(*(ptr_u *)*(uint64_u *)a2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d38));
    v3 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    if ((void *)v2 != v1) {
        if ((uint32_t)sub_1453d3ce0(v1, v2, 0) == -1) {
            v4 = NULL;
            goto L_b12;
        }
        v2 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d38));
    }
    v5 = (uint32_t)sub_1453f3510(v1, v2->f0x1c_32, ((void *)(v2->f0x50_64)), *(uint32_u *)&g_14696211c);
    if (v5 == -1) {
        v4 = NULL;
    } else {
        v6 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)v5 << 3));
        if (v6 == -1) {
            v4 = NULL;
        } else {
            v7 = *(uint64_u *)a2;
            v8 = *(uint64_u *)&g_14abce178;
            local_78 = v7;
            if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
                v9 = *(uint64_u *)&g_14abce1e8;
                v10 = (uint64_t)&local_78 - v9;
                if (((v10 > 0xffffff) | ((uint64_t)&local_78 < v9)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                }
            }
            v4 = (struct s_1429cf910_37 *)self->sub_1429d05a0(&local_78);
            *(uint128_t *)local_c8 = 0;
            sub_140830040(v6, ((struct s_1407c62f0_32 *)(v1->f0x50_64)), &local_c8[8], local_c8, ((uint64_t)(&local_c8[4])));
            *(uint128_u *)v4 = *(uint128_t *)local_c8;
        }
    }
L_b12:
    v11 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d40));
    if ((void *)v11 != v1) {
        if ((uint32_t)sub_1453d3ce0(v1, v11, 0) == -1) goto L_b35;
        v11 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d40));
    }
    v12 = (uint32_t)sub_1453f3510(v1, v11->f0x1c_32, ((void *)(v11->f0x50_64)), *(uint32_u *)&g_146962120);
    if (v12 == -1) {
        v13 = 0xffffffffffffffff;
    } else {
        v13 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)v12 << 3));
    }
    v14 = (uint32_t)sub_1453f3510(v1, v11->f0x1c_32, ((void *)(v11->f0x50_64)), *(uint32_u *)&g_146962124);
    if (v14 == -1) {
        rbp = (void *)0xffffffffffffffff;
    } else {
        rbp = *(ptr_u *)(v1->f0x58_64 + ((uint64_t)v14 << 3));
    }
    *(ptr_u *)local_c8 = rbp;
    v15 = (uint32_t)sub_1453f3510(v1, v11->f0x1c_32, ((void *)(v11->f0x50_64)), *(uint32_u *)&g_146962128);
    if (v15 != -1) {
        v16 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)v15 << 3));
        *(uint64_u *)local_b8 = v16;
        if (v13 != -1 && (uint64_t)rbp != 0xffffffffffffffff && v16 != -1) {
            if (v4 == NULL) {
                v17 = *(uint64_u *)a2;
                v18 = *(uint64_u *)&g_14abce178;
                local_80 = v17;
                if (((v18 + 0x1fffff >= v17) & (v18 <= v17)) == 1) {
                    v19 = *(uint64_u *)&g_14abce1e8;
                    v20 = (uint64_t)&local_80 - v19;
                    if (((v20 > 0xffffff) | ((uint64_t)&local_80 < v19)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
                    }
                }
                v4 = (struct s_1429cf910_37 *)self->sub_1429d05a0(&local_80);
            }
            v21 = *(uint64_u *)&g_14abce178;
            v22 = self->f0x28_64;
            local_48 = v22;
            if (((v21 + 0x1fffff >= v22) & (v21 <= v22)) == 1) {
                v23 = *(uint64_u *)&g_14abce1e8;
                v24 = (uint64_t)&local_48 - v23;
                if (__builtin_expect(!!(((v24 > 0xffffff) | ((uint64_t)&local_48 < v23)) == 0), 1)) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                    v21 = *(uint64_u *)&g_14abce178;
                }
            }
            v25 = *(uint64_u *)a2;
            local_88 = v25;
            if (((v21 + 0x1fffff >= v25) & (v21 <= v25)) == 1) {
                v26 = *(uint64_u *)&g_14abce1e8;
                v27 = (uint64_t)&local_88 - v26;
                if (((v27 > 0xffffff) | ((uint64_t)&local_88 < v26)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v27 >> 9)) = 1;
                }
            }
            sub_14193b8d0(((char *)((void *)v4)) + 16, ((char *)((void *)v4)) + 69, v3, &local_88, ((uint64_t)(v1)), ((uint64_t)(&local_48)), v13, ((uint64_t)(local_c8)), ((uint64_t)(local_b8)));
        }
    }
L_b35:
    v28 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d48));
    if ((void *)v28 != v1) {
        if ((uint32_t)sub_1453d3ce0(v1, v28, 0) == -1) goto L_b58;
        v28 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d48));
    }
    v29 = (uint32_t)sub_1453f3510(v1, v28->f0x1c_32, ((void *)(v28->f0x50_64)), *(uint32_u *)&g_146962130);
    if (v29 == -1) {
        v30 = 0xffffffffffffffff;
    } else {
        v30 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)v29 << 3));
    }
    v31 = (uint32_t)sub_1453f3510(v1, v28->f0x1c_32, ((void *)(v28->f0x50_64)), *(uint32_u *)&g_146962134);
    if (v31 == -1) {
        rbp = (void *)0xffffffffffffffff;
    } else {
        rbp = *(ptr_u *)(v1->f0x58_64 + ((uint64_t)v31 << 3));
    }
    *(ptr_u *)local_c8 = rbp;
    v32 = (uint32_t)sub_1453f3510(v1, v28->f0x1c_32, ((void *)(v28->f0x50_64)), *(uint32_u *)&g_146962138);
    if (v32 != -1) {
        v33 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)v32 << 3));
        *(uint64_u *)local_b8 = v33;
        if (v30 != -1 && (uint64_t)rbp != 0xffffffffffffffff && v33 != -1) {
            if (v4 == NULL) {
                v34 = *(uint64_u *)a2;
                v35 = *(uint64_u *)&g_14abce178;
                local_90 = v34;
                if (((v35 + 0x1fffff >= v34) & (v35 <= v34)) == 1) {
                    v36 = *(uint64_u *)&g_14abce1e8;
                    v37 = (uint64_t)&local_90 - v36;
                    if (((v37 > 0xffffff) | ((uint64_t)&local_90 < v36)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
                    }
                }
                v4 = (struct s_1429cf910_37 *)self->sub_1429d05a0(&local_90);
            }
            v38 = *(uint64_u *)&g_14abce178;
            v39 = self->f0x30_64;
            local_50 = v39;
            if (((v38 + 0x1fffff >= v39) & (v38 <= v39)) == 1) {
                v40 = *(uint64_u *)&g_14abce1e8;
                v41 = (uint64_t)&local_50 - v40;
                if (__builtin_expect(!!(((v41 > 0xffffff) | ((uint64_t)&local_50 < v40)) == 0), 1)) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v41 >> 9)) = 1;
                    v38 = *(uint64_u *)&g_14abce178;
                }
            }
            v42 = *(uint64_u *)a2;
            local_98 = v42;
            if (((v38 + 0x1fffff >= v42) & (v38 <= v42)) == 1) {
                v43 = *(uint64_u *)&g_14abce1e8;
                v44 = (uint64_t)&local_98 - v43;
                if (((v44 > 0xffffff) | ((uint64_t)&local_98 < v43)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v44 >> 9)) = 1;
                }
            }
            sub_14193b8d0(((char *)((void *)v4)) + 32, ((char *)((void *)v4)) + 70, v3, &local_98, ((uint64_t)(v1)), ((uint64_t)(&local_50)), v30, ((uint64_t)(local_c8)), ((uint64_t)(local_b8)));
        }
    }
L_b58:
    v45 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d50));
    if ((void *)v45 != v1) {
        if (__builtin_expect(!!((uint32_t)sub_1453d3ce0(v1, v45, 0) == -1), 0)) {
            return;
        }
    }
    v46 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d58));
    if ((void *)v46 != v1) {
        if ((uint32_t)sub_1453d3ce0(v1, v46, 0) == -1) {
            v47 = 1;
            goto L_b101;
        }
    }
    v48 = self->f0x38_64;
    *(ptr_u *)&local_b8[8] = v3;
    if (v48 == 0) {
        v49 = *(uint64_u *)&g_14abce178;
        rbp = ((char *)((void *)self)) - 8;
        *(ptr_u *)local_c8 = rbp;
        if (((v49 + 0x1fffff >= (uint64_t)rbp) & (v49 <= (uint64_t)rbp)) != 1) {
            v50 = rbp;
        } else {
            v51 = *(uint64_u *)&g_14abce1e8;
            v52 = (uint64_t)local_c8 - v51;
            if (((v52 > 0xffffff) | ((uint64_t)local_c8 < v51)) != 0) {
                v50 = rbp;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v52 >> 9)) = 1;
                v50 = *(ptr_u *)local_c8;
            }
        }
        v53 = *(uint64_u *)v50;
        *(uint64_u *)local_b8 = 944;
        v54 = sub_14165d4b0(((uint64_t)(sub_1429d0860)), 0x4b4cdc0, local_b8, 0x80000013, 3, 0, 4, v53, 0);
        v55 = *(uint64_u *)&g_14abce178;
        *(ptr_u *)local_b8 = rbp;
        if (__builtin_expect(!!(((v55 + 0x1fffff >= (uint64_t)rbp) & (v55 <= (uint64_t)rbp)) == 1), 1)) {
            v56 = *(uint64_u *)&g_14abce1e8;
            v57 = (uint64_t)local_b8 - v56;
            if (((v57 > 0xffffff) | ((uint64_t)local_b8 < v56)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v57 >> 9)) = 1;
                v55 = *(uint64_u *)&g_14abce178;
                rbp = *(ptr_u *)local_b8;
            }
        }
        v58 = (struct s_1429cf910_40 *)sub_1455c6b00((uint32_t)v54);
        sub_143df99a0(((struct s_140070be0_0 *)(&local_68)), v58->f0x4_32, v58->f0x10_16, 0);
        local_58 = (uint64_t)rbp;
        if (((v55 + 0x1fffff >= (uint64_t)rbp) & (v55 <= (uint64_t)rbp)) == 1) {
            v59 = *(uint64_u *)&g_14abce1e8;
            v60 = (uint64_t)&local_58 - v59;
            if (((v60 > 0xffffff) | ((uint64_t)&local_58 < v59)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v60 >> 9)) = 1;
            }
        }
        sub_1407cd470(local_c8, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498c6f20)));
        v61 = ((struct s_1429ced60_38 *)(*(ptr_u *)local_c8));
        if (v61 == NULL) {
            v62 = 0xffffffff;
        } else {
            v62 = (uint32_t)sub_145171ec0(((uint64_t)(v61)));
        }
        v61->f0x8_64 = (uint64_t)&g_146551260;
        v61->f0x10_64 = 0;
        *(uint128_u *)(((char *)((void *)v61)) + 24) = local_68;
        v63 = local_58;
        v61->f0x28_64 = v63;
        v64 = *(uint64_u *)&g_14abce178;
        if (((v64 + 0x1fffff >= v63) & (v64 <= v63)) == 1) {
            v65 = *(uint64_u *)&g_14abce1e8;
            v66 = (uint64_t)&v61->f0x28_64 - v65;
            if (((v66 > 0xffffff) | ((uint64_t)&v61->f0x28_64 < v65)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v66 >> 9)) = 1;
            }
        }
        v61->f0x30_32 = 0xfffffffe;
        sub_145171ef0(v62);
        self->f0x38_64 = (uint64_t)v61;
        v67 = *(uint64_u *)&g_14abce178;
        if (((v67 + 0x1fffff >= (uint64_t)v61) & (v67 <= (uint64_t)v61)) == 1) {
            v68 = *(uint64_u *)&g_14abce1e8;
            v69 = (uint64_t)&self->f0x38_64 - v68;
            if (((v69 > 0xffffff) | ((uint64_t)&self->f0x38_64 < v68)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v69 >> 9)) = 1;
            }
        }
    }
    v70 = ((struct s_1411e3240_37 *)(*(ptr_u *)&g_147bc4d58));
    v71 = (uint32_t)sub_1453f3510(v1, v70->f0x1c_32, ((void *)(v70->f0x50_64)), *(uint32_u *)&g_146962148);
    if (v71 != -1) {
        v72 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)v71 << 3));
        if (v72 != -1) {
            *(uint128_t *)local_c8 = 0;
            sub_140830040(v72, ((struct s_1407c62f0_32 *)(v1->f0x50_64)), &local_c8[8], local_c8, ((uint64_t)(&local_c8[4])));
            v73 = self->f0x38_64;
            v74 = *(uint64_u *)&g_14abce178;
            local_a0 = v73;
            if (((v74 + 0x1fffff >= v73) & (v74 <= v73)) != 1) {
                v75 = ((struct class_14654fd20 *)(*(ptr_u *)&local_b8[8]));
            } else {
                v76 = *(uint64_u *)&g_14abce1e8;
                v77 = (uint64_t)&local_a0 - v76;
                v75 = ((struct class_14654fd20 *)(*(ptr_u *)&local_b8[8]));
                if (((v77 > 0xffffff) | ((uint64_t)&local_a0 < v76)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v77 >> 9)) = 1;
                    v73 = local_a0;
                }
            }
            sub_141fbaaf0(v75, ((struct s_140072420_39 *)(local_c8)), *(uint64_u *)a2, v73);
            v70 = ((struct s_1411e3240_37 *)(*(ptr_u *)&g_147bc4d58));
        }
    }
    v78 = sub_1453f3510(v1, v70->f0x1c_32, ((void *)(v70->f0x50_64)), *(uint32_u *)&g_146962144);
    v47 = 1;
    if ((uint32_t)v78 != -1) {
        v79 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)(uint32_t)v78 << 3));
        if (v79 != -1) {
            *(uint128_t *)local_c8 = 0;
            sub_140830040(v79, ((struct s_1407c62f0_32 *)(v1->f0x50_64)), &local_c8[8], local_c8, ((uint64_t)(&local_c8[4])));
            v80 = *(uint32_u *)&local_c8[4];
            v81 = *(uint64_u *)a2;
            local_70 = v81;
            if ((v80 >> 29) & 1) {
                v82 = *(uint64_u *)&g_14abce178;
                v83 = *(uint64_u *)&local_c8[8];
                *(uint64_u *)local_b8 = v81;
                v84 = v82 + 0x1fffff;
                v85 = v82 <= v81;
                if (((v84 >= v81) & v85) != 1) {
                    v86 = (v82 & 0xffffffffffffff00) | v85;
                } else {
                    v87 = *(uint64_u *)&g_14abce1e8;
                    v88 = (uint64_t)local_b8 - v87;
                    v89 = (uint64_t)local_b8 < v87;
                    v90 = (v88 > 0xffffff) | v89;
                    v84 = (v84 & 0xffffffffffffff00) | v90;
                    if (v90 != 0) {
                        v86 = (v82 & 0xffffffffffffff00) | v89;
                    } else {
                        v86 = *(uint64_u *)&g_14abce1f8;
                        *(uint8_t *)(v86 + (v88 >> 9)) = 1;
                    }
                }
                v91 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v83))(local_b8, v86, v84, local_c8);
                v47 = v91 & 1;
            } else if (v81 == 0) {
                v47 = v47 & 1;
            } else {
                if ((v80 >> 30) & 1) {
                    local_70 = v81 + 8;
                }
                sub_140051860(((struct class_14654fd20 *)(*(uint64_u *)&local_b8[8])), local_c8, 1, &local_70, ((uint64_t)(local_b8)), 1);
                v92 = *(uint32_u *)local_b8 != 0;
                v47 = v92 & 1;
            }
        }
    }
L_b101:
    v93 = ((struct s_1411e3240_37 *)(*(ptr_u *)&g_147bc4d50));
    v94 = (uint32_t)sub_1453f3510(v1, v93->f0x1c_32, ((void *)(v93->f0x50_64)), *(uint32_u *)&g_146962140);
    if (v94 == -1) {
        return;
    }
    v95 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)v94 << 3));
    if (v95 == -1) {
        return;
    }
    if (v4 == NULL) {
        v96 = *(uint64_u *)a2;
        v97 = *(uint64_u *)&g_14abce178;
        local_a8 = v96;
        if (((v97 + 0x1fffff >= v96) & (v97 <= v96)) == 1) {
            v98 = *(uint64_u *)&g_14abce1e8;
            v99 = (uint64_t)&local_a8 - v98;
            if (((v99 > 0xffffff) | ((uint64_t)&local_a8 < v98)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v99 >> 9)) = 1;
            }
        }
        v4 = (struct s_1429cf910_37 *)self->sub_1429d05a0(&local_a8);
    }
    *(uint128_t *)local_c8 = 0;
    sub_140830040(v95, ((struct s_1407c62f0_32 *)(v1->f0x50_64)), &local_c8[8], local_c8, ((uint64_t)(&local_c8[4])));
    *(uint128_u *)(((char *)((void *)v4)) + 48) = *(uint128_t *)local_c8;
    v4->f0x47_8 = v47;
    return;
}

void class_14630a370::sub_1429d04d0(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6;
    void *v2, *v8, *v9;
    struct s_1429d04d0_32 *v3;
    struct s_1429d04d0_33 *v4;
    uint64_t v7;

    v1 = a2 + this->f0x6e8_32;
    v2 = (void *)this->f0x40_64;
    v3 = ((struct s_1429d04d0_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3))));
    if (v3->f0xdc_32 == a3) {
        return;
    }
    sub_1421c3400(v2, v1, a3);
    v4 = (struct s_1429d04d0_33 *)sub_1417c5910(this->f0x670_32, ((void *)(this->f0x678_64)), a3);
    if (v4 == NULL) {
        v3->f0xda_8 = v3->f0xda_8 | 0x20;
    } else {
        v3->f0xd8_32 = ((uint32_t)v4->f0x4_8 << 21) | (v3->f0xd8_32 & 0xffdfffff);
    }
    v5 = this->f0x484_32;
    if (__builtin_expect(!!(v5 == this->f0x480_32), 0)) {
        v6 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_145822ad0)(((char *)((void *)this)) + 1152, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
        v7 = this->f0x484_32;
    } else {
        v7 = v5;
    }
    v8 = (void *)this->f0x488_64;
    this->f0x484_32 = v7 + 1;
    v9 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3);
    *(uint16_u *)v9 = v1;
    *(uint32_u *)(((char *)(v9)) + 4) = a3;
    return;
}

void *class_146308330::sub_1429d05a0(void *a2)
{
    struct s_1429d05a0_32 *v1, *v18;
    uint16_t v2;
    uint32_t v3, v6, v7, v19, v23;
    uint64_t v4, v5, v9, v10, v16, v21;
    void *v8, *v11, *v12, *v13, *v14, *v15, *v17;
    struct s_1451a42f0_0 *v20;
    float v22;

    v1 = (struct s_1429d05a0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v1 = (struct s_1429d05a0_32 *)sub_140aeb590(0, 16, ((struct s_1408f6da0_32 *)(&g_14abc3cb0)));
        this->f0x18_64 = (uint64_t)v1;
    }
    v2 = v1->f0x8_32;
    v3 = this->f0xc_32;
    if (v3 != this->f0x8_32) {
        v4 = v3;
        v5 = this->f0x10_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = sub_144d9c140(8, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6));
        v7 = this->f0xc_32;
        if (v7 != 0) {
            v8 = (void *)this->f0x10_64;
            v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
            v10 = 0;
            do {
                v11 = (void *)(v5 + v10);
                if (v11 != NULL) {
                    v12 = ((char *)(v8)) + v10;
                    *(uint64_u *)v11 = *(uint64_u *)v12;
                    *(uint64_u *)(((char *)(v11)) + 8) = *(uint64_u *)(((char *)(v12)) + 8);
                    *(uint128_u *)v12 = 0;
                    v13 = ((char *)(v12)) + 16;
                    *(uint64_u *)(((char *)(v11)) + 16) = *(uint64_u *)v13;
                    *(uint64_u *)(((char *)(v11)) + 24) = *(uint64_u *)(((char *)(v12)) + 24);
                    *(uint128_u *)v13 = 0;
                    v14 = ((char *)(v12)) + 32;
                    *(uint64_u *)(((char *)(v11)) + 32) = *(uint64_u *)v14;
                    *(uint64_u *)(((char *)(v11)) + 40) = *(uint64_u *)(((char *)(v12)) + 40);
                    *(uint128_u *)v14 = 0;
                    v15 = ((char *)(v12)) + 48;
                    *(uint64_u *)(((char *)(v11)) + 48) = *(uint64_u *)v15;
                    *(uint64_u *)(((char *)(v11)) + 56) = *(uint64_u *)(((char *)(v12)) + 56);
                    *(uint128_u *)v15 = 0;
                    *(uint32_u *)(((char *)(v11)) + 72) = *(uint32_u *)(((char *)(v12)) + 72);
                    *(uint64_u *)(((char *)(v11)) + 64) = *(uint64_u *)(((char *)(v12)) + 64);
                }
                v10 = v10 + 80;
            } while (v9 != v10);
        }
        v16 = this->f0x10_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        this->f0x10_64 = v5;
        this->f0x8_32 = v6;
        v4 = this->f0xc_32;
    }
    this->f0xc_32 = v4 + 1;
    v17 = (void *)((uint64_t)(uint32_t)v4 * 80 + v5);
    if (v5 != 0) {
        *(uint64_u *)(((char *)(v17)) + 64) = 0;
        *(v256_u *)(((char *)(v17)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v17 = v256(0, 0, 0, 0);
        *(uint16_u *)(((char *)(v17)) + 74) = 0xffff;
    }
    *(uint16_u *)(((char *)(v17)) + 72) = v2;
    v18 = (struct s_1429d05a0_32 *)this->f0x18_64;
    v19 = v18->f0x8_32;
    if (__builtin_expect(!!(v19 == v18->f0xc_32), 0)) {
        v20 = (struct s_1451a42f0_0 *)v18->f0x20_64;
        if (v19 < 32) {
            v21 = 32;
        } else {
            v22 = (float)(int64_t)(uint64_t)v19;
            v23 = f32_to_i64_trunc(v22 + v22);
            v21 = (v19 == v23) + v23;
        }
        v18 = (struct s_1429d05a0_32 *)sub_140aeb590(v19, v21, v20);
        sub_1410752f0(v18, ((struct s_1406b19e0_16 *)(this->f0x18_64)));
    }
    sub_140e5eee0(v18, a2);
    sub_1414a2360(((char *)((void *)this)) + 24, ((uint64_t)(v18)));
    return v17;
}

void sub_1429d0790(struct s_1429d0790_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v6, v8;
    uint8_t v4;
    uint32_t v5, v10;
    struct s_1429d0790_32 *v7;
    void *v9;
    uint64_t local_20;

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14abce1e8;
    v2 = (uint64_t)&local_20 - v1;
    v3 = v2 >> 9;
    v4 = (v2 > 0xffffff) | ((uint64_t)&local_20 < v1);
    v5 = 0;
    v6 = *(uint64_u *)&g_14abce178;
    do {
        v7 = (struct s_1429d0790_32 *)a1->f0x18_64;
        v8 = *(uint64_u *)(((char *)((void *)v7)) + v7->f0x10_32 * v5 + 40);
        local_20 = v8;
        if (((v6 + 0x1fffff < v8) | (v6 > v8) | v4) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v3) = 1;
            v8 = local_20;
            v6 = *(uint64_u *)&g_14abce178;
        }
        if (*(uint64_u *)a2 != v8) goto continue_1429d081e;
        v9 = (void *)(a1->f0x10_64 + (uint64_t)v5 * 80);
        if (*(uint64_u *)(((char *)(v9)) + 56) == 0) {
            return;
        }
        sub_1429d0940(((struct s_1429d0940_0 *)(a1)), ((struct s_1405d1c00_1 *)(v9)), (uint32_t)a3);
        return;
    continue_1429d081e:
        v10 = v5 + 1;
        v5 = v10;
    } while (v5 < a1->f0xc_32);
    return;
}

void sub_1429d0860(void *a1)
{
    struct s_1429d0860_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9;
    uint32_t v7;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14031f560_33 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_8;
        }
    }
    v6 = v1->f0x8_64;
    v7 = v1->f0x10_32;
    local_10 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
        }
    }
    sub_1429d0790(((struct s_1429d0790_0 *)(v3 + 8)), &local_10, v7);
    return;
}

void sub_1429d0940(struct s_1429d0940_0 *a1, struct s_1429d0940_1 *a2, int32_t a3)
{
    struct s_1429d0940_32 *v1, *v37;
    uint32_t v2, v5, v6, v9, v10, v19, v21, v26, v29, v31, v34, v38, v45, v47;
    void *v3, *v4, *v11, *v12, *v13, *v20, *v22, *v24, *v27, *v32, *v33, *v35, *v39, *v40, *v41, *v46,
        *v48, *v50;
    uint64_t v7, v14, v16, v18, v25, v30, v42, v44;
    int32_t v8;
    struct s_1429d0940_33 *v15;
    uint128_t v17, v23, v28, v36, v43, v49;

    if (a1->f0x4c_32 == 0) {
        return;
    }
    v1 = (struct s_1429d0940_32 *)a1->f0x20_64;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x8_64;
        v5 = 1;
        for (;;) {
            v3 = ((char *)(v4)) + (uint64_t)v5 * 24;
            if (*(uint64_u *)(((char *)(v3)) + 8) == (uint64_t)a2) break;
            v6 = v5 + 1;
            if (v6 > v2) {
                v3 = NULL;
                goto L_b8;
            }
            v5 = v6;
        }
    }
L_b8:
    v7 = sub_1429d0c50((uint32_t)a3);
    if ((uint8_t)v7 > 1) {
        v8 = a3 > 1 ? a3 : 1;
        v9 = (uint32_t)sub_145308c40() + v8;
        a2->f0x44_8 = 2;
        a2->f0x40_32 = v9;
        if (v3 == NULL) {
            v10 = v2 + 1;
            v1->f0x4_32 = v10;
            v11 = (void *)v1->f0x8_64;
            v12 = ((char *)(v11)) + (uint64_t)v10 * 24;
            *(uint32_u *)v12 = v9;
            v13 = ((char *)(v12)) + 8;
            *(ptr_u *)v13 = a2;
            *(ptr_u *)(((char *)(v12)) + 16) = ((char *)((void *)v1)) + 16;
            v1->f0x10_64 = (uint64_t)v12;
            if (v10 < 2) {
                v14 = v10;
                v15 = ((struct s_1400065c0_32 *)(((char *)(v11)) + v14 * 24));
                v16 = v15->f0x10_64;
                *(ptr_u *)v16 = v15;
                return;
            }
            v17 = *(uint128_u *)v13;
            v18 = v10;
            v19 = v10;
            for (;;) {
                v11 = (void *)v1->f0x8_64;
                v18 = (uint32_t)v18 >> 1;
                v20 = ((char *)(v11)) + v18 * 24;
                v21 = *(uint32_u *)v20;
                if (v21 <= v9) {
                    v18 = v19;
                    break;
                }
                v22 = ((char *)(v11)) + (uint64_t)v19 * 24;
                *(uint32_u *)v22 = v21;
                v23 = *(uint128_u *)(((char *)(v20)) + 8);
                *(uint128_u *)(((char *)(v22)) + 8) = v23;
                *(ptr_u *)(uint64_t)(v23 >> 64) = v22;
                if (v19 <= 3) {
                    v11 = (void *)v1->f0x8_64;
                    break;
                }
                v19 = v18;
            }
            if ((uint32_t)v18 == v10) {
                v14 = v10;
            } else {
                v14 = (uint32_t)v18;
                v24 = ((char *)(v11)) + v14 * 24;
                *(uint32_u *)v24 = v9;
                *(uint128_u *)(((char *)(v24)) + 8) = v17;
                *(ptr_u *)(uint64_t)(v17 >> 64) = v24;
                v11 = (void *)v1->f0x8_64;
            }
            v15 = ((struct s_1400065c0_32 *)(((char *)(v11)) + v14 * 24));
        } else {
            if (v9 <= *(uint32_u *)v3) {
                *(uint32_u *)v3 = v9;
                v25 = v1->f0x8_64;
                v26 = ((int64_t)((uint64_t)v3 - v25) >> 3) * -6148914691236517205;
                if (v26 < 2) {
                    return;
                }
                v27 = (void *)(v25 + (uint64_t)v26 * 24);
                v28 = *(uint128_u *)(((char *)(v27)) + 8);
                v29 = *(uint32_u *)v27;
                v30 = v26;
                v31 = v26;
                for (;;) {
                    v32 = (void *)v1->f0x8_64;
                    v30 = (uint32_t)v30 >> 1;
                    v33 = ((char *)(v32)) + v30 * 24;
                    v34 = *(uint32_u *)v33;
                    if (v34 <= v29) {
                        v30 = v31;
                        break;
                    }
                    v35 = ((char *)(v32)) + (uint64_t)v31 * 24;
                    *(uint32_u *)v35 = v34;
                    v36 = *(uint128_u *)(((char *)(v33)) + 8);
                    *(uint128_u *)(((char *)(v35)) + 8) = v36;
                    *(ptr_u *)(uint64_t)(v36 >> 64) = v35;
                    if (v31 <= 3) break;
                    v31 = v30;
                }
                if ((uint32_t)v30 == v26) {
                    return;
                }
                v15 = (struct s_1429d0940_33 *)(v1->f0x8_64 + (uint64_t)(uint32_t)v30 * 24);
                *(uint32_u *)v15 = v29;
                *(uint128_u *)(((char *)((void *)v15)) + 8) = v28;
                v16 = (uint64_t)(v28 >> 64);
                *(ptr_u *)v16 = v15;
                return;
            }
            sub_1419a95e0(v1, v3);
            v37 = (struct s_1429d0940_32 *)a1->f0x20_64;
            v38 = v37->f0x4_32 + 1;
            v37->f0x4_32 = v38;
            v39 = (void *)v37->f0x8_64;
            v40 = ((char *)(v39)) + (uint64_t)v38 * 24;
            *(uint32_u *)v40 = v9;
            v41 = ((char *)(v40)) + 8;
            *(ptr_u *)v41 = a2;
            *(ptr_u *)(((char *)(v40)) + 16) = ((char *)((void *)v37)) + 16;
            v37->f0x10_64 = (uint64_t)v40;
            if (v38 < 2) {
                v42 = v38;
                v15 = ((struct s_1400065c0_32 *)(((char *)(v39)) + v42 * 24));
                v16 = v15->f0x10_64;
                *(ptr_u *)v16 = v15;
                return;
            }
            v43 = *(uint128_u *)v41;
            v44 = v38;
            v45 = v38;
            for (;;) {
                v39 = (void *)v37->f0x8_64;
                v44 = (uint32_t)v44 >> 1;
                v46 = ((char *)(v39)) + v44 * 24;
                v47 = *(uint32_u *)v46;
                if (__builtin_expect(!!(v47 <= v9), 1)) {
                    v44 = v45;
                    break;
                }
                v48 = ((char *)(v39)) + (uint64_t)v45 * 24;
                *(uint32_u *)v48 = v47;
                v49 = *(uint128_u *)(((char *)(v46)) + 8);
                *(uint128_u *)(((char *)(v48)) + 8) = v49;
                *(ptr_u *)(uint64_t)(v49 >> 64) = v48;
                if (v45 <= 3) {
                    v39 = (void *)v37->f0x8_64;
                    break;
                }
                v45 = v44;
            }
            if ((uint32_t)v44 == v38) {
                v42 = v38;
            } else {
                v42 = (uint32_t)v44;
                v50 = ((char *)(v39)) + v42 * 24;
                *(uint32_u *)v50 = v9;
                *(uint128_u *)(((char *)(v50)) + 8) = v43;
                *(ptr_u *)(uint64_t)(v43 >> 64) = v50;
                v39 = (void *)v37->f0x8_64;
            }
            v15 = ((struct s_1400065c0_32 *)(((char *)(v39)) + v42 * 24));
        }
        v16 = v15->f0x10_64;
        *(ptr_u *)v16 = v15;
        return;
    }
    if (v3 != NULL) {
        sub_1419a95e0(v1, v3);
        v7 = (uint32_t)v7;
    }
    if ((uint8_t)v7 != 1) {
        a2->f0x44_8 = 0;
        a2->f0x40_32 = 0;
    } else {
        a2->f0x44_8 = 1;
        a2->f0x40_32 = 0;
    }
    return;
}

int32_t sub_1429d0c50(int32_t a1)
{
    return a1 < 0 ? (uint32_t)(a1 == -2) : 2;
}

void *sub_1429d0c70(struct s_1429d0c70_0 *a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v6, v8;
    uint8_t v4;
    uint32_t v5, v9;
    struct s_1429d0c70_32 *v7;
    uint64_t local_20;

    local_20 = rax;
    if (a1->f0xc_32 == 0) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_14abce1e8;
    v2 = (uint64_t)&local_20 - v1;
    v4 = (v2 > 0xffffff) | ((uint64_t)&local_20 < v1);
    v3 = v2 >> 9;
    v5 = 0;
    v6 = *(uint64_u *)&g_14abce178;
    do {
        v7 = (struct s_1429d0c70_32 *)a1->f0x18_64;
        v8 = *(uint64_u *)(((char *)((void *)v7)) + v7->f0x10_32 * v5 + 40);
        local_20 = v8;
        if (((v6 + 0x1fffff < v8) | (v6 > v8) | v4) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v3) = 1;
            v8 = local_20;
            v6 = *(uint64_u *)&g_14abce178;
        }
        if (*(uint64_u *)a2 == v8) {
            return (void *)((uint64_t)v5 * 80 + a1->f0x10_64);
        }
        v9 = v5 + 1;
        v5 = v9;
    } while (v5 < a1->f0xc_32);
    return NULL;
}

uint64_t sub_1429d0d20(void *a1)
{
    uint64_t rax;
    struct s_1429d0d20_32 *v1;
    uint64_t v2, v5, v6;
    struct s_1429d0d20_33 *v3;
    uint8_t v4, v8, v9;
    uint32_t v7;
    uint64_t local_8;

    local_8 = rax;
    v1 = ((struct s_1429d0d20_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1429d0d20_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    v4 = v2 <= (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & v4) == 1), 0)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_8 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_8 < v5)) == 0) {
            v6 = v6 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
            v1 = ((struct s_1429d0d20_32 *)(*(ptr_u *)a1));
            v3 = (struct s_1429d0d20_33 *)local_8;
        }
    } else {
        v6 = (v2 & 0xffffffffffffff00) | v4;
    }
    v7 = v1->f0x8_32;
    v8 = v3->f0x58_8;
    if (v7 != 0) {
        v6 = (v6 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            *(uint8_t *)&g_147bc4d78 = *(uint8_t *)&g_147bc4d78 + (uint8_t)v6;
            v3->f0x58_8 = v7 != 0;
            return local_8;
        }
    }
    if (v7 != 0) {
        v3->f0x58_8 = v7 != 0;
        return local_8;
    }
    if (v8 == 0) {
        v3->f0x58_8 = v7 != 0;
        return local_8;
    }
    v9 = 255;
    *(uint8_t *)&g_147bc4d78 = *(uint8_t *)&g_147bc4d78 + v9;
    v3->f0x58_8 = v7 != 0;
    return local_8;
}

void sub_1429d0dc0(struct s_1429d0dc0_0 *a1)
{
    uint64_t r14;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        sub_1429d0e50(((struct s_1429d0e50_0 *)(a1))); return;
    }
    v2 = (r14 & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = (void *)(a1->f0x10_64 + ((uint32_t)((uint64_t)(uint16_t)(v2 - 1) * 5) << 4));
        if (*(uint64_u *)(((char *)(v3)) + 8) != 0) {
            sub_1453171d0(((struct s_1453171d0_0 *)(a1)), ((struct s_1405d1c00_1 *)(v3)), 4);
        }
        if (*(uint8_t *)(((char *)(v3)) + 69) == 1 && *(uint64_u *)(((char *)(v3)) + 24) != 0) {
            sub_1453171d0(((struct s_1453171d0_0 *)(a1)), ((struct s_1405d1c00_1 *)(v3)), 2);
        }
        if (*(uint8_t *)(((char *)(v3)) + 68) == 1) {
            sub_1453171d0(((struct s_1453171d0_0 *)(a1)), ((struct s_1405d1c00_1 *)(v3)), 8);
        }
        if (v1 > (uint16_t)v2) {
            v2 = (uint32_t)v2 + 1;
        } else {
            break;
        }
    }
    sub_1429d0e50(((struct s_1429d0e50_0 *)(a1))); return;
}

void sub_1429d0e50(struct s_1429d0e50_0 *a1)
{
    uint64_t v1, v2;
    struct s_1429d0e50_32 *v3;
    uint32_t v4, v5, v6, v9, v14;
    void *v7, *v10, *v12;
    struct s_1429d0e50_33 *v8;
    uint128_t v11;
    struct s_1453171d0_1 *v13;

    v1 = sub_140234420(((struct s_1400df830_33 *)(a1)));
    v2 = sub_145308c40();
    v3 = (struct s_1429d0e50_32 *)a1->f0x20_64;
    v4 = v3->f0x4_32;
    v5 = 0;
    v6 = v4;
    v7 = ((char *)((void *)v3)) + 4;
    while (v6 != 0) {
        v8 = (struct s_1429d0e50_33 *)v3->f0x8_64;
        v9 = v8->f0x18_32;
        if (((v9 + 750 < (uint32_t)v2) | ((v9 < (uint32_t)v2) & (v5 < (uint32_t)v1))) != 1) break;
        v10 = ((char *)((void *)v8)) + (uint64_t)v6 * 24;
        v8->f0x18_32 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v9;
        v11 = *(uint128_u *)&v8->f0x20_64;
        v12 = ((char *)(v10)) + 8;
        *(uint128_u *)&v8->f0x20_64 = *(uint128_u *)v12;
        *(uint128_u *)v12 = v11;
        v13 = (struct s_1453171d0_1 *)v8->f0x20_64;
        *(ptr_u *)v8->f0x28_64 = ((char *)((void *)v8)) + 24;
        *(ptr_u *)*(uint64_u *)(((char *)(v10)) + 16) = v10;
        *(uint32_u *)v7 = v6 - 1;
        sub_14553b650(v3, 1);
        sub_1453171d0(((struct s_1453171d0_0 *)(a1)), v13, 8);
        v3 = (struct s_1429d0e50_32 *)a1->f0x20_64;
        v14 = v3->f0x4_32;
        v5 = v5 + 1;
        v6 = v14;
        v7 = ((char *)((void *)v3)) + 4;
    }
    return;
}

void sub_1429d0f30(struct s_1429d0f30_0 *a1, struct s_1429d0f30_1 *a2)
{
    struct s_1429d0f30_34 *v1;
    struct s_140051860_0 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v16;
    uint8_t v6, v10, v17;
    uint32_t v11;
    void *v18;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a2->f0x18_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1429d0f30_34 *)a1->f0x18_64;
    v2 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    v3 = *(uint64_u *)(((char *)((void *)v1)) + a2->f0x48_16 * v1->f0x10_32 + 40);
    v4 = *(uint64_u *)&g_14abce178;
    v5 = v4 + 0x1fffff;
    local_20 = v3;
    v6 = (v5 >= v3) & (v4 <= v3);
    if (__builtin_expect(!!(v6 != 1), 0)) {
        v7 = (v5 & 0xffffffffffffff00) | v6;
    } else {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_20 - v8;
        v10 = (uint64_t)&local_20 < v8;
        v7 = (v5 & 0xffffffffffffff00) | v10;
        if (((v9 > 0xffffff) | v10) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v3 = local_20;
        }
    }
    if (v3 == 0) {
        return;
    }
    local_18 = v3;
    v11 = a2->f0x14_32;
    if ((v11 >> 29) & 1) {
        v12 = *(uint64_u *)&g_14abce178;
        v13 = a2->f0x18_64;
        local_28 = v3;
        v14 = v12 + 0x1fffff;
        if (__builtin_expect(!!(((v14 >= v3) & (v12 <= v3)) == 1), 1)) {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)&local_28 - v15;
            v17 = (v16 > 0xffffff) | ((uint64_t)&local_28 < v15);
            v14 = (v14 & 0xffffffffffffff00) | v17;
            if (v17 == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
            }
        }
        ((fn_t)v13)(&local_28, v13, v14, v7);
    } else {
        v18 = ((char *)((void *)a2)) + 16;
        if ((v11 >> 30) & 1) {
            local_18 = v3 + 8;
        }
        sub_140051860(v2, v18, 1, &local_18, ((uint64_t)(&local_28)), 1);
    }
    return;
}

void sub_1429d10b0(struct s_1429d10b0_0 *a1, struct s_1429d10b0_1 *a2)
{
    struct s_1429d10b0_34 *v1;
    struct s_140051860_0 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v16;
    uint8_t v6, v10, v17;
    uint32_t v11;
    void *v18;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a2->f0x28_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1429d10b0_34 *)a1->f0x18_64;
    v2 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    v3 = *(uint64_u *)(((char *)((void *)v1)) + a2->f0x48_16 * v1->f0x10_32 + 40);
    v4 = *(uint64_u *)&g_14abce178;
    v5 = v4 + 0x1fffff;
    local_20 = v3;
    v6 = (v5 >= v3) & (v4 <= v3);
    if (__builtin_expect(!!(v6 != 1), 0)) {
        v7 = (v5 & 0xffffffffffffff00) | v6;
    } else {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_20 - v8;
        v10 = (uint64_t)&local_20 < v8;
        v7 = (v5 & 0xffffffffffffff00) | v10;
        if (((v9 > 0xffffff) | v10) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v3 = local_20;
        }
    }
    if (v3 == 0) {
        return;
    }
    local_18 = v3;
    v11 = a2->f0x24_32;
    if ((v11 >> 29) & 1) {
        v12 = *(uint64_u *)&g_14abce178;
        v13 = a2->f0x28_64;
        local_28 = v3;
        v14 = v12 + 0x1fffff;
        if (__builtin_expect(!!(((v14 >= v3) & (v12 <= v3)) == 1), 1)) {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)&local_28 - v15;
            v17 = (v16 > 0xffffff) | ((uint64_t)&local_28 < v15);
            v14 = (v14 & 0xffffffffffffff00) | v17;
            if (v17 == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
            }
        }
        ((fn_t)v13)(&local_28, v13, v14, v7);
    } else {
        v18 = ((char *)((void *)a2)) + 32;
        if ((v11 >> 30) & 1) {
            local_18 = v3 + 8;
        }
        sub_140051860(v2, v18, 1, &local_18, ((uint64_t)(&local_28)), 1);
    }
    return;
}

void sub_1429d1230(struct s_1429d1230_0 *a1, struct s_1429d1230_1 *a2)
{
    struct s_1429d1230_34 *v1;
    struct s_140051860_0 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v16;
    uint8_t v6, v10, v17;
    uint32_t v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a2->f0x8_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1429d1230_34 *)a1->f0x18_64;
    v2 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    v3 = *(uint64_u *)(((char *)((void *)v1)) + a2->f0x48_16 * v1->f0x10_32 + 40);
    v4 = *(uint64_u *)&g_14abce178;
    v5 = v4 + 0x1fffff;
    local_20 = v3;
    v6 = (v5 >= v3) & (v4 <= v3);
    if (__builtin_expect(!!(v6 != 1), 0)) {
        v7 = (v5 & 0xffffffffffffff00) | v6;
    } else {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_20 - v8;
        v10 = (uint64_t)&local_20 < v8;
        v7 = (v5 & 0xffffffffffffff00) | v10;
        if (((v9 > 0xffffff) | v10) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v3 = local_20;
        }
    }
    if (v3 == 0) {
        return;
    }
    local_18 = v3;
    v11 = a2->f0x4_32;
    if ((v11 >> 29) & 1) {
        v12 = *(uint64_u *)&g_14abce178;
        v13 = a2->f0x8_64;
        local_28 = v3;
        v14 = v12 + 0x1fffff;
        if (__builtin_expect(!!(((v14 >= v3) & (v12 <= v3)) == 1), 1)) {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)&local_28 - v15;
            v17 = (v16 > 0xffffff) | ((uint64_t)&local_28 < v15);
            v14 = (v14 & 0xffffffffffffff00) | v17;
            if (v17 == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
            }
        }
        ((fn_t)v13)(&local_28, v13, v14, v7);
    } else {
        if ((v11 >> 30) & 1) {
            local_18 = v3 + 8;
        }
        sub_140051860(v2, a2, 1, &local_18, ((uint64_t)(&local_28)), 1);
    }
    return;
}

void sub_1429d13b0(uint64_t a1, int32_t a2)
{
    uint32_t v1, v6, v13;
    uint64_t v2, v3, v4, v5, v7, v9, v12;
    void *v8, *v11, *v14;
    uint8_t v10;

    v1 = *(uint32_u *)&g_147bc4d20;
    v2 = a2 | (a1 << 32);
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v3 = *(uint64_u *)&g_147bc4d28;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = v1 - 1;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v6;
    v8 = (void *)(v3 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (((v9 == v2) | (v9 == 0)) == 0) {
        v11 = (void *)(v3 + 16);
        for (;;) {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v3) >> 4) & v6;
            v8 = (void *)(v3 + (v7 << 4));
            v12 = *(uint64_u *)v8;
            v10 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == v2) break;
        }
    }
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return;
    }
    v13 = ((uint64_t)v8 - v3) >> 4;
    for (;;) {
        if (v1 == v13) break;
        v14 = (void *)(v3 + ((uint64_t)v13 << 4));
        if (*(uint64_u *)v14 == 0) goto continue_1429d1497;
        if (v13 == v1) break;
        sub_1429d14b0(((struct s_1429d14b0_0 *)(*(uint64_u *)(((char *)(v14)) + 8)))); return;
    continue_1429d1497:
        v13 = v13 + 1;
    }
    return;
}

struct s_1429d14b0_0 *sub_1429d14b0(struct s_1429d14b0_0 *a1)
{
    struct s_1429d14b0_33 *v1, *v3;
    struct s_1429d14b0_34 *v2;
    uint32_t v4;
    void *v5, *v6;

    v1 = (struct s_1429d14b0_33 *)a1->f0x0_64;
    v2 = ((struct s_140aec460_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    while (v1 != NULL) {
        v3 = (struct s_1429d14b0_33 *)v1->f0x8_64;
        v4 = v1->f0x4_32;
        if (v4 == 0) goto continue_b10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v2->f0x1458_32 << 3)) + 136);
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)v2->f0x1470_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = (void *)v2->f0x1470_64;
        }
        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v6)) + 5512)), v4, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v2->f0x1458_32 << 3)) + 129) & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    continue_b10:
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        v1 = v3;
    }
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}
