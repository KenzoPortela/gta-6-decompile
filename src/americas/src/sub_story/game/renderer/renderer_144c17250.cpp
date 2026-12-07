#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c17250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/stats/stats_141cb3070.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/network/network_1420aed50.h"
#include "americas/src/sub_story/game/animation/animation_1420b1f40.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/script/script_14293f430.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/scene/scene_14308ca40.h"
#include "americas/src/sub_story/game/scene/scene_14308fe60.h"
#include "americas/src/sub_story/game/scene/scene_14308fed0.h"
#include "americas/src/sub_story/game/renderer/renderer_143344ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143344d00.h"
#include "americas/src/sub_story/game/renderer/renderer_143532920.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ee60.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/renderer/renderer_1438d7c10.h"
#include "americas/src/sub_story/game/task/ai_143af97e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143be36e0.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/renderer/renderer_143c084b0.h"
#include "americas/src/sub_story/game/script/script_143ceb150.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/stats/CFQ7TTC0HX8W.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ec5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ec5d0.h"
#include "americas/src/sub_story/game/stats/stats_1440ec600.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/network/network_1441f2700.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145567960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1458979e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac220.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90680.h"

uint64_t sub_144c17250(struct s_144c17250_0 *a1)
{
    struct s_144c17250_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x309b4c55880cc0d3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17250_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c19cd0(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c172b0(struct s_144c172b0_0 *a1)
{
    struct s_144c172b0_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe809a77600466002;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c172b0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144c19c70(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17310(struct s_144c17310_0 *a1)
{
    struct s_144c17310_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9cd391093154ab0b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17310_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144c19c10(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17370(struct s_144c17370_0 *a1)
{
    struct s_144c17370_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2b67d96048fe825b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17370_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c19bb0(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c173d0(struct s_144c173d0_0 *a1)
{
    struct s_144c173d0_32 *v1;
    uint64_t v2, v3;
    struct s_144c19a40_1 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xadd7d9c0205edc80;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c173d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144c19a40_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        v1 = (struct s_144c173d0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_18 = *(uint128_u *)v1;
    sub_144c19a40(((struct s_140007b80_0 *)(local_18)), v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17450(struct s_144c17450_0 *a1)
{
    struct s_144c17450_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x218206f00920916f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17450_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    v3 = v1->f0x48_32;
    v4 = v1->f0x40_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 48);
    local_38 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    v5 = v1->f0x18_32;
    v6 = v1->f0x10_32;
    local_48 = *(uint128_u *)v1;
    sub_144c19780(((struct s_140007b80_0 *)(&local_48)), v6, v5, ((struct s_14001b8c0_0 *)(&local_38)), ((uint64_t)(&local_28)), v4, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17500(struct s_144c17500_0 *a1)
{
    struct s_144c17500_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcc3e4b57b7ce42ab;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17500_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144c19710(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17560(struct s_144c17560_0 *a1)
{
    struct s_144c17560_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb8e55f715dd8ed17;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17560_32 *)a1->f0x0_64;
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    local_28 = *(uint128_u *)v1;
    v3 = v1->f0x10_32;
    sub_144c195e0(((struct s_140007b80_0 *)(&local_28)), v3 != 0, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c175d0(struct s_144c175d0_0 *a1)
{
    struct s_144c175d0_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x59989637210610e8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c175d0_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_144c19590(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17630(struct s_144c17630_0 *a1)
{
    struct s_144c17630_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2b4e089ba69a7f64;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17630_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_144c19540(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17690(struct s_144c17690_0 *a1)
{
    struct s_144c17690_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf0a5027e758c6e96;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17690_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c19420(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c176f0(struct s_144c176f0_0 *a1)
{
    struct s_144c176f0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xacdb2fcc68e25ffa;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c176f0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144c193a0(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17750(struct s_144c17750_0 *a1)
{
    struct s_144c17750_32 *v1;
    uint8_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3a5ff20611e0852e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17750_32 *)a1->f0x0_64;
    v2 = v1->f0x10_8;
    local_28 = *(uint128_u *)v1;
    sub_144c19360(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c177b0(struct s_144c177b0_0 *a1)
{
    struct s_144c177b0_32 *v1;
    uint8_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x95b2fc8b4221753b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c177b0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_8;
    local_28 = *(uint128_u *)v1;
    sub_144c192a0(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17810(struct s_144c17810_0 *a1)
{
    struct s_144c17810_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8f449242470af9df;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17810_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c19250(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17870(struct s_144c17870_0 *a1)
{
    struct s_144c17870_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x72b6a7519d066200;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17870_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c191d0(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c178d0(struct s_144c178d0_0 *a1)
{
    struct s_144c178d0_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9ea506425251cef5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c178d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c19180(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17930(struct s_144c17930_0 *a1)
{
    struct s_144c17930_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xde5f3c56d17809f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17930_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c19110(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17990(struct s_144c17990_0 *a1)
{
    struct s_144c17990_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144c190c0_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xfb2f78a04fc0c8ee;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17990_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144c190c0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144c190c0(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17a10(struct s_144c17a10_0 *a1)
{
    struct s_144c17a10_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5e4dab1b523144e7;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17a10_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144c19050(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17a70(struct s_144c17a70_0 *a1)
{
    struct s_144c17a70_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xaaef5a2d1490e564;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17a70_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c19000(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17ad0(struct s_144c17ad0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa8a34e5ac8a36d95;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17b10(struct s_144c17b10_0 *a1)
{
    struct s_144c17b10_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6321d48241f15cf0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17b10_32 *)a1->f0x0_64;
    v2 = sub_144c189f0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17b70(struct s_144c17b70_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9d116ad25640c507;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144c189b0(((struct s_140007b80_0 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17bd0(struct s_144c17bd0_0 *a1)
{
    struct s_144c17bd0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa63e7e095d355162;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17bd0_32 *)a1->f0x0_64;
    sub_144c18940(((struct s_140007b80_0 *)(v1->f0x0_64)), v1->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17c30(struct s_144c17c30_0 *a1)
{
    struct s_144c17c30_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe8ac2129cafcf569;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17c30_32 *)a1->f0x0_64;
    v2 = sub_144c188f0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17c90(struct s_144c17c90_0 *a1)
{
    struct s_144c17c90_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5884f8a080eb112a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17c90_32 *)a1->f0x0_64;
    v2 = sub_144c188e0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17cf0(struct s_144c17cf0_0 *a1)
{
    struct s_144c17cf0_32 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x53fa6326711a0183;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17cf0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    v3 = sub_144c18880(((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17d60(struct s_144c17d60_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6acbd6952cabdc9e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144c18820(((struct s_140007b80_0 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17dc0(struct s_144c17dc0_0 *a1)
{
    struct s_144c17dc0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1424bc5d0_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x76570c38c86df1f3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17dc0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1424bc5d0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144c18810(v5, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17e40(struct s_144c17e40_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x24b350665f335d4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144c187b0(((struct s_140007b80_0 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17ea0(struct s_144c17ea0_0 *a1)
{
    struct s_144c17ea0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x455aefacdc8ea909;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17ea0_32 *)a1->f0x0_64;
    v2 = sub_144c18780(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17f00(struct s_144c17f00_0 *a1)
{
    struct s_144c17f00_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5662b4d94d52a2d6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17f00_32 *)a1->f0x0_64;
    v2 = sub_144c18770(v1->f0x0_32, v1->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17f60(struct s_144c17f60_0 *a1)
{
    uint128_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x69c5f4c25be3a6c6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    ((void (*)(FD_ANYARGS))sub_144c18720)(*(uint32_u *)a1->f0x0_64,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c17fc0(struct s_144c17fc0_0 *a1)
{
    struct s_144c17fc0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5cc58b425d05d95c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c17fc0_32 *)a1->f0x0_64;
    v2 = sub_144c186d0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18020(struct s_144c18020_0 *a1)
{
    struct s_144c18020_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc98e688b5da1ff94;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c18020_32 *)a1->f0x0_64;
    v2 = sub_144c186c0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18080(struct s_144c18080_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd648b8b1c7ffb862;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144c18650(((struct s_140007b80_0 *)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c180e0(struct s_144c180e0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe62a9e552d9c4407;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18120(struct s_144c18120_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4e8b8fb65b80aa74;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144c18600(((struct s_140007b80_0 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18180(struct s_144c18180_0 *a1)
{
    struct s_144c18180_32 *v1;
    uint64_t v2, v3, v5;
    struct s_144c185b0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd0e93b68bf567d00;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c18180_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144c185b0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v5 = sub_144c185b0(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18200(struct s_144c18200_0 *a1)
{
    struct s_144c18200_32 *v1;
    uint64_t v2, v3, v5;
    struct s_145e90680_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7030af245d52aa90;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c18200_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_145e90680_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    } else {
        v4 = NULL;
    }
    v5 = sub_145e90680(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18280(struct s_144c18280_0 *a1)
{
    struct s_144c18280_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_14093e180_1 *v5;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1dc671ca5dd91a31;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c18280_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_14093e180_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    }
    v6 = sub_144c18580(v5, v2);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18300(struct s_144c18300_0 *a1)
{
    struct s_144c18300_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1424b1a90_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc9c4698b309482ae;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c18300_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1424b1a90_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v5 = sub_144c18550(v4);
    *(uint64_u *)a1->f0x8_64 = v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144c18380(struct s_144c18380_0 *a1)
{
    struct s_144c18380_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_144c18420_0 *v7;
    uint8_t local_38[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5014cbd0304182e2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144c18380_32 *)a1->f0x0_64;
    v3 = v1->f0x18_32;
    v2 = v1->f0x20_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)&local_38[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144c18420_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
    }
    sub_144c18420(v7, v4, v3 != 0, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_144c18420(struct s_144c18420_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    struct s_144c18420_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_144c18420_33 *v6;
    uint8_t local_158[304];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144c18420_32 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 0) == 0) {
        return;
    }
    v2 = v1->f0x68_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return;
    }
    for (;;) {
        v6 = ((struct s_1411c4640_33 *)(*(ptr_u *)(local_158 + ((int64_t)v4 << 3) + 32)));
        if ((v6->f0xd0_32 & 0x7ff) == 355) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) goto continue_b16;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b16:
        if (v4 == 0) {
            return;
        }
    }
    sub_1411c4bf0(v6, a2, a3, !(a4 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(a4 * 1000.0f)); return;
}

uint64_t sub_144c18550(struct s_1424b1a90_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_140e29260(&local_10, a1);
        v1 = local_10;
    }
    return v1;
}

int32_t sub_144c18580(struct s_14093e180_1 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_14093e180(&local_c, a1, a2);
        v1 = local_c;
    }
    return v1;
}

int32_t sub_144c185b0(struct s_144c185b0_0 *a1)
{
    uint32_t v1;
    struct s_1417898e0_0 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v1) != 0) {
            v2 = (struct s_1417898e0_0 *)sub_144f3e9a0(v1, 0, 0xffffffff);
            if (v2 != NULL) {
                return sub_1417898e0(v2, 0);
            }
        }
    }
    return 0;
}

int8_t sub_144c18600(struct s_144c18600_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c18600_32 *v3;
    struct s_144c18600_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c18600_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = (struct s_144c18600_33 *)sub_144fa4e80(v3->f0x9c_32);
            if (v4 != NULL) {
                return v4->f0x258_32 != 0;
            }
        }
    }
    return 0;
}

void sub_144c18650(struct s_144c18650_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c18650_32 *v3;
    uint32_t v4, v6;
    struct s_1438d7cd0_0 *v5;
    struct s_144c18650_33 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c18650_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1438d7cd0_0 *)sub_145567960(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_1438d7cd0(v5, 0);
        v6 = v3->f0x9c_32;
    }
    v7 = (struct s_144c18650_33 *)sub_144dd11e0(v6);
    if (v7 != NULL) {
        v7->f0x307_8 = v7->f0x307_8 & 0xef;
    }
    return;
}

int32_t sub_144c186c0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_1451cce80(a1 + a2, a3);
}

int32_t sub_144c186d0(uint32_t a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_144c18700(&local_1c);
    return sub_144c186c0(local_1c, a1, a2);
}

uint64_t sub_144c18700(void *a1)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), a1)));
}

void sub_144c18720(uint32_t a1)
{
    uint32_t local_2c;

    sub_144c18700(&local_2c);
    sub_144c18760(local_2c, a1); return;
}

void sub_144c18760(uint32_t a1, uint32_t a2)
{
    sub_1419bce10(a1 + a2); return;
}

int32_t sub_144c18770(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_1409d3e70(a1 + a2, a3);
}

int32_t sub_144c18780(uint32_t a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_144c18700(&local_1c);
    return sub_144c18770(local_1c, a1, a2);
}

int8_t sub_144c187b0(struct s_144c187b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_140a6c470_0 *v3;
    struct s_14308fe60_0 *v4, *v5;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140a6c470_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    if (v3 != NULL) {
        v4 = (struct s_14308fe60_0 *)sub_140a6c470(v3);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_14308fe60_0 *)sub_14308fe60(v4, 0);
            v6 = (uint8_t)(uint64_t)v5;
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}

void sub_144c18810(struct s_1424bc5d0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_1424bc5d0(a1, a2); return;
    }
    return;
}

int8_t sub_144c18820(struct s_144c18820_0 *a1)
{
    uint64_t v1, v2;
    struct s_140a6c470_0 *v3;
    struct s_14308fe60_0 *v4, *v5;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140a6c470_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    if (v3 != NULL) {
        v4 = (struct s_14308fe60_0 *)sub_140a6c470(v3);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_14308fe60_0 *)sub_14308fe60(v4, 1);
            v6 = (uint8_t)(uint64_t)v5;
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}

int8_t sub_144c18880(struct s_144c18880_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_140a6c470_0 *v3;
    struct s_14308fed0_0 *v4, *v5;
    uint8_t v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140a6c470_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 != NULL) {
        v4 = (struct s_14308fed0_0 *)sub_140a6c470(v3);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_14308fed0_0 *)sub_14308fed0(v4, a2);
            v6 = (uint8_t)(uint64_t)v5;
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}

int8_t sub_144c188e0(uint64_t a1, uint32_t a2)
{
    return sub_14274d8b0(a2, a1);
}

int8_t sub_144c188f0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_20[16];

    if ((uint8_t)sub_14274d8b0(a2, a1) == 0) {
        sub_140438820(local_20);
        v1 = sub_14274f510(a2, local_20);
        v2 = (*(uint32_u *)&local_20[12] == 3) & (uint8_t)v1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144c18940(struct s_144c18940_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141cb3070_0 *v3;
    void *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141cb3070_0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (void *)sub_144e3bfa0(v3);
            if (sub_144e8f430(v4, *(uint32_u *)&g_14aae388c) != 0) {
                sub_141cb3070(v3, a2, a3); return;
            }
        }
    }
    return;
}

int8_t sub_144c189b0(struct s_144c189b0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_14308ca40_0 *v3;
    uint8_t v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14308ca40_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = sub_14308ca40(v3);
            v5 = 1;
            return v5 & (uint8_t)(uint64_t)(uint32_t)v4;
        }
        v2 = __clobbered_rcx;
    }
    return 0 & (uint8_t)v2;
}

uint64_t sub_144c189f0(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    struct class_1466fdf70 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[32];

    local_80 = a3;
    sub_141acdb30(((struct s_14192d3c0_0 *)(local_70)), &local_80, a4);
    v1 = (void *)sub_141898770(0, 352);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        memset(v1, 0, 352);
        ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v1))->ctor();
        *(ptr_u *)v1 = (void *)&g_1466fdf70;
        *(uint64_u *)(((char *)(v1)) + 288) = 0;
        *(uint8_t *)(((char *)(v1)) + 296) = 0;
        *(uint128_u *)(((char *)(v1)) + 304) = 0;
        *(uint128_u *)(((char *)(v1)) + 314) = 0;
        *(uint64_u *)(((char *)(v1)) + 332) = 0;
        *(uint64_u *)(((char *)(v1)) + 337) = 0;
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        ((struct class_14655d9a0 *)(v1))->sub_1441f2700(0);
        sub_140d957a0(((struct s_140d95680_0 *)(((char *)(v1)) + 288)));
        sub_14192d780(((struct s_140d95680_0 *)(((char *)(v1)) + 288)), ((struct s_140d95680_0 *)(local_58)));
        sub_1440ec5b0(((char *)(v1)) + 320);
        *(uint32_u *)(((char *)(v1)) + 332) = a1;
        *(uint32_u *)(((char *)(v1)) + 340) = a2;
        *(uint32_u *)(((char *)(v1)) + 336) = (uint32_t)sub_144e4ba80();
        if ((uint8_t)sub_141a04b10(((struct class_1465a6f40 *)(&g_14aad5e08))) == 0) {
            sub_144c18c90(((struct class_1466fdf70 *)(v1)));
        } else {
            *(uint8_t *)(((char *)(v1)) + 344) = 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), 0) == 0), 0)) {
            v3 = *(uint32_u *)(((char *)(v1)) + 272);
            v4 = VCALL(v1, 7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1657, 0xcef5b52f, 51, (uint32_t)v4, v3);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
            sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(*(uint64_u *)(((char *)(v1)) + 240))), __noarg);
            v2 = NULL;
        } else {
            local_78 = 0;
            sub_141897a40(0);
            local_78 = (uint64_t)v1;
            sub_141897a80(((struct s_140201750_32 *)(v1)));
            v5 = sub_141897aa0(&local_78, 1);
            sub_141897a40(((struct s_140201750_32 *)(v1)));
            if ((uint8_t)v5 == 0) {
                sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(*(uint64_u *)(((char *)(v1)) + 240))), __noarg);
                v2 = NULL;
            } else {
                v2 = (struct class_1466fdf70 *)v1;
                v1 = NULL;
            }
        }
    }
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 348, 0xca235b95);
    } else {
        v1 = *(ptr_u *)&local_70[16];
    }
    sub_140d95680(((struct s_140d95680_0 *)(local_58)));
    if (*(uint64_u *)local_70 != 0) {
        sub_145171ef0(*(uint32_u *)&local_70[8]);
    }
    if (v2 == NULL) {
        v1 = (void *)sub_143ceb150(a4);
    }
    return (uint64_t)v1;
}

void sub_144c18c90(struct class_1466fdf70 *a1)
{
    uint32_t v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;

    a1->f0x158_8 = 2;
    v1 = a1->f0x154_32;
    if (!(v1 == 0xaf0ff55e)) {
        if (v1 != 0x52b6b041) goto L_b7;
        if ((uint8_t)sub_1440ec0c0(a1->f0x14c_32) != 0) {
            return;
        }
        v2 = (struct s_1457d1ec0_0 *)a1->vt->vf8(a1);
        v3 = 5;
        v4 = 209;
        v5 = 0x93d9bd21;
    } else {
        if ((uint8_t)sub_1440ec130(a1->f0x14c_32) != 0) {
            return;
        }
        v2 = (struct s_1457d1ec0_0 *)a1->vt->vf8(a1);
        v3 = 5;
        v4 = 217;
        v5 = 0x28e5fc47;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    if (a1->f0x158_8 == 3) {
        return;
    }
L_b7:
    sub_1440ec600(((struct s_1402fdbf0_0 *)(((char *)((void *)a1)) + 320)));
    a1->f0x158_8 = 3;
    return;
}

struct class_1466fdf70 *class_1466fdf70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466fdf70_vtbl *)((void *)&g_1466fdf70));
    sub_140d95680(((struct s_140d95680_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1466fdf70__vf7(void)
{
    return 0x1c41ef26;
}

uint64_t class_1466fdf70__vf8(void)
{
    return (uint64_t)&g_146dd5b40;
}

uint64_t class_1466fdf70__vf9(void)
{
    return (uint64_t)&g_14aae3b20;
}

uint64_t class_1466fdf70::vf11()
{
    uint64_t v1, v2, v7, v8, v9;
    uint32_t v3, v4;
    void *v5;
    uint8_t v6;

    if (__builtin_expect(!!((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(((char *)((void *)this)) + 288))) != 0), 1)) {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        return sub_141921780(((struct class_14654bc50 *)(this)), v1);
    }
    v2 = sub_144e4ba80();
    if (__builtin_expect(!!(*(int32_u *)&g_14aae3b60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14aae3b60);
        if (*(uint32_u *)&g_14aae3b60 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14aae3b28))->ctor(0xb4568774);
            *(ptr_u *)&g_14aae3b28 = (void *)&g_1466fdff0;
            *(uint32_u *)&g_14aae3b58 = 0x2710;
            *(uint8_t *)&g_14aae3b5c = 0;
            v3 = *(uint32_u *)&g_14aae3b34;
            if ((*(uint64_u *)&g_14aae3b48 | *(uint64_u *)&g_14aae3b38) == 0) {
                v4 = *(uint32_u *)&g_14aae3b30;
            } else {
                v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14aae3b50))(&g_14aae3b38);
            }
            *(uint32_u *)&g_14aae3b58 = (uint32_t)sub_141849450(v4 + v3, 0x2710);
            atexit(sub_144c18ff0);
            sub_1455db934(&g_14aae3b60);
        }
    }
    v5 = ((char *)((void *)this)) + 320;
    sub_1440ec5d0(((struct s_1402fdbf0_0 *)(v5)));
    v6 = this->f0x158_8;
    if (__builtin_expect(!!(v6 == 3), 0)) {
        if ((uint32_t)sub_14220d4a0() != 0x65101611) {
            v7 = 0;
            sub_141921780(((struct class_14654bc50 *)(this)), v7);
        }
    } else {
        if (v6 == 2) {
            if (__builtin_expect(!!((uint8_t)sub_1420aed50() == 0), 1)) {
                if ((uint8_t)sub_1440eb4c0(((struct class_1465a6f40 *)(&g_14aad5e08))) != 0) goto L_b18;
                v8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_141921780(((struct class_14654bc50 *)(this)), v8);
                goto L_b18;
            }
        } else {
            if (v6 != 1) goto L_144c18e71;
            if ((uint8_t)sub_141a04b10(((struct class_1465a6f40 *)(&g_14aad5e08))) == 0) {
                sub_144c18c90(this);
                goto L_b18;
            }
            if ((uint32_t)v2 - this->f0x150_32 <= *(uint32_u *)&g_14aae3b58) goto L_b18;
        }
        if (this->f0x158_8 == 3) goto L_b18;
    L_144c18e71:
        sub_1440ec600(((struct s_1402fdbf0_0 *)(v5)));
        this->f0x158_8 = 3;
    }
L_b18:
    v9 = sub_14385a920(this->f0x118_32);
    if ((uint8_t)v9 == 0) {
        return v9;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(this->vt->vf8(this))), 5, 55, 0x1b9ec5df);
    v1 = 0;
    return sub_141921780(((struct class_14654bc50 *)(this)), v1);
}

int32_t class_1466fdf70::vf13(uint8_t a2, uint32_t a3)
{
    uint8_t local_11;

    if (this->f0x124_32 != 0 && this->f0x128_8 == 0) {
        local_11 = a2 == 1;
        sub_141fba640(((struct s_140d95680_0 *)(((char *)((void *)this)) + 288)), &local_11);
    }
    sub_1415223f0(((struct s_1402fdbf0_0 *)(((char *)((void *)this)) + 320)));
    return a3;
}

uint64_t sub_144c18ff0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14aae3b28))->dtor();
}

void sub_144c19000(struct s_144c19000_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c19000_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c19000_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_142bf8cd0(v3->f0x9c_32, a2); return;
        }
    }
    return;
}

void sub_144c19050(struct s_144c19050_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144c19050_32 *v3;
    void *v4;
    struct s_14374ee60_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c19050_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
    if (v3 != NULL) {
        v4 = (void *)v3->f0x28_64;
        if (v4 != NULL) {
            v5 = (struct s_14374ee60_0 *)sub_144f56f90(v4);
            if (v5 != NULL) {
                sub_14374ee60(v5, v3, a2); return;
            }
        }
    }
    return;
}

void sub_144c190c0(struct s_144c190c0_0 *a1, int32_t a2)
{
    struct s_144c190c0_32 *v1;
    int32_t v2;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v1 = (struct s_144c190c0_32 *)sub_1409cb820(a1);
            if (v1 != NULL) {
                v2 = a2 < 2 ? a2 : 2;
                v1->f0x90_32 = ~(v2 >> 31) & v2;
            }
        }
    }
    return;
}

void sub_144c19110(void *a1, uint8_t a2)
{
    struct s_143344ba0_0 *v1;
    struct s_144c19110_32 *v2;
    struct s_144c19110_33 *v3;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_143344ba0_0 *)sub_1458979e0(&local_28);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143344ba0(v1, a2); return;
    }
    local_38 = *(uint128_u *)a1;
    v2 = (struct s_144c19110_32 *)sub_1459ac220(((struct s_140007b80_0 *)(&local_38)));
    if (v2 != NULL) {
        v3 = (struct s_144c19110_33 *)sub_140adfb80(v2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x30_8 = (a2 << 1) | (v3->f0x30_8 & 0xfd);
        }
    }
    return;
}

void sub_144c19180(void *a1, uint8_t a2)
{
    struct s_144c19180_32 *v1;
    struct s_141b6fbe0_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144c19180_32 *)sub_1459ac220(((struct s_140007b80_0 *)(&local_18)));
    if (v1 != NULL) {
        v2 = (struct s_141b6fbe0_0 *)sub_140adfb80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141b6fbe0(v2, 22, a2); return;
        }
    }
    return;
}

void sub_144c191d0(void *a1, uint8_t a2)
{
    struct s_143344d00_0 *v1;
    struct s_144c191d0_32 *v2;
    struct s_141b6fbe0_0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_143344d00_0 *)sub_1458979e0(&local_28);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143344d00(v1, a2); return;
    }
    local_38 = *(uint128_u *)a1;
    v2 = (struct s_144c191d0_32 *)sub_1459ac220(((struct s_140007b80_0 *)(&local_38)));
    if (v2 != NULL) {
        v3 = (struct s_141b6fbe0_0 *)sub_140adfb80(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_141b6fbe0(v3, 46, a2); return;
        }
    }
    return;
}

void sub_144c19250(void *a1, uint8_t a2)
{
    struct s_144c19250_32 *v1;
    struct s_141b6fbe0_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144c19250_32 *)sub_1459ac220(((struct s_140007b80_0 *)(&local_18)));
    if (v1 != NULL) {
        v2 = (struct s_141b6fbe0_0 *)sub_140adfb80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141b6fbe0(v2, 43, a2); return;
        }
    }
    return;
}

void sub_144c192a0(void *a1, uint8_t a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint8_t local_10[16];

    v1 = *(uint128_u *)a1;
    *(uint64_u *)local_10 = 0;
    *(uint64_u *)&local_10[8] = 0x400000000;
    local_28 = v1;
    sub_144c192e0(((struct s_140004ce0_1 *)(local_10)), ((struct s_140004ce0_1 *)(&local_28)), a2);
    return;
}

void sub_144c192e0(struct s_144c192e0_0 *a1, struct s_144c192e0_1 *a2, uint8_t a3)
{
    struct s_14293f820_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = ((struct s_1400598b0_0 *)(*(ptr_u *)&g_14aae3828));
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_14293f820(v1, *(uint32_u *)(a1->f0x0_64 + (v3 << 2)), a3, 1);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            sub_14293f820(v1, *(uint32_u *)(a2->f0x0_64 + (v5 << 2)), a3, 0);
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    return;
}

void sub_144c19360(void *a1, uint8_t a2)
{
    uint128_t local_28;
    uint8_t local_10[16];

    *(uint64_u *)local_10 = 0;
    *(uint64_u *)&local_10[8] = 0x400000000;
    local_28 = *(uint128_u *)a1;
    sub_144c192e0(((struct s_140004ce0_1 *)(&local_28)), ((struct s_140004ce0_1 *)(local_10)), a2);
    return;
}

void sub_144c193a0(struct s_144c193a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144c193a0_32 *v3;
    void *v4;
    struct s_14374b3b0_0 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c193a0_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x28_64;
    if (v4 != NULL) {
        v5 = (struct s_14374b3b0_0 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v4)) + 24)), 17);
        if (v5 != NULL) {
            sub_14374b3b0(v5, a2); return;
        }
    }
    sub_145290d30(v3, a2); return;
}

void sub_144c19420(struct s_144c19420_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1412b3c60_0 *v3;
    struct s_144c19420_32 *v4;
    struct s_144c19420_33 *v5;
    struct s_144c19420_34 *v6;
    uint32_t v7, v8, v10, v11;
    struct s_144c19420_35 *v9;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1412b3c60_0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
    if (v3 == NULL) {
        return;
    }
    if (a2 != 0) {
        sub_1420b1f40(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    sub_1420b1f40(v3, 0);
    v4 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144c19420_33 *)sub_144da6540(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144c19420_34 *)v5->f0x10c8_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v7, v6->f0x1010_8) == 0) {
        return;
    }
    v8 = v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
            if ((uint64_t)v3 == ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8 * v9->f0x8_32 + v9->f0x0_64 : 0)) {
                sub_1418064e0(v4, 0, 0); return;
            }
        }
    }
    return;
}

void sub_144c19540(struct s_144c19540_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1412b3c60_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1412b3c60_0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_144118980(v3, a2); return;
        }
    }
    return;
}

void sub_144c19590(struct s_144c19590_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1412b3c60_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1412b3c60_0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_144118960(v3, a2); return;
        }
    }
    return;
}

void sub_144c195e0(struct s_144c195e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v8;
    struct s_1412b3c60_0 *v3;
    struct s_144c195e0_32 *v4;
    struct s_144c195e0_33 *v5;
    struct s_144c195e0_34 *v6;
    uint32_t v7, v10, v11;
    struct s_144c195e0_35 *v9;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1412b3c60_0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
    if (v3 == NULL) {
        return;
    }
    sub_144118970(v3, a3);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1401b24e0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    sub_1401b24e0(v3, 0);
    sub_144118970(v3, 0);
    v4 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144c195e0_33 *)sub_144da6540(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144c195e0_34 *)v5->f0x10c8_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x14f0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if ((uint64_t)v3 == ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0)) {
                sub_143532920(v4); return;
            }
        }
    }
    return;
}

void sub_144c19710(struct s_144c19710_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144c19710_32 *v3;
    struct s_143af97e0_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c19710_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (struct s_143af97e0_0 *)sub_144dd11e0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143af97e0(v4, a2); return;
            }
        }
    }
    return;
}

void sub_144c19780(struct s_144c19780_0 *a1, uint128_t a2, uint128_t a3, struct s_144c19780_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v14, v16, v18, v20, v22, v24;
    uint64_t v4, v6, v10;
    struct s_144c19780_32 *v5;
    struct s_144c19780_33 *v7;
    struct s_144c19780_34 *v8;
    struct s_144c19780_36 *v9;
    void *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25;
    uint128_t v12;
    struct s_144c19780_38 *v26;
    uint8_t local_88[16];

    v1 = as_f32(a8);
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    v4 = a1->f0x0_64;
    v5 = (struct s_144c19780_32 *)a5;
    v6 = a1->f0x8_64;
    *(uint64_u *)local_88 = v4;
    *(uint64_u *)&local_88[8] = v6;
    if (v4 == 0) {
        return;
    }
    v7 = (struct s_144c19780_33 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_88)));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144c19780_34 *)v7->f0x38_64;
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_141789ca0(((struct s_14002cd70_0 *)(v7->f0x20_64)), v8, 0) == 0) {
        return;
    }
    v9 = ((struct s_144c19780_36 *)(*(ptr_u *)(v7->f0x38_64 + 8)));
    if (!(as_f32((uint32_t)a2) > -1.0f)) {
        v10 = v7->f0x20_64 + 8;
        if (*(uint64_u *)v10 == 0) {
            v11 = (void *)v9->f0x0_64;
            v12 = 0x3f800000;
        } else {
            v13 = *(ptr_u *)v10;
            VCALL(v13, 6)(v13,   &v12);
            v11 = (void *)v9->f0x0_64;
        }
        ((fn_t)*(uint64_u *)(((char *)(v11)) + 104))(v9, v12);
    } else if (as_f32((uint32_t)a2) > 0.0f) {
        sub_143be36e0(*(uint64_u *)(sub_1450bb780(v7->f0x9c_32) + 8), a2);
    }
    if (as_f32((uint32_t)a3) > -1.0f) {
        VCALL(v9, 15)(v9, a3);
    }
    if (v1 > -1.0f) {
        v9->f0x6c_f32 = v1;
    }
    v14 = a4->f0x0_f32;
    if (v14 > -1.0f) {
        v15 = ((char *)((void *)v9)) + 112;
        *(uint128_t *)v15 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), *(uint128_u *)v15, 0, 1, 2, 7);
    }
    v16 = a4->f0x4_f32;
    if (v16 > -1.0f) {
        v17 = ((char *)((void *)v9)) + 128;
        *(uint128_t *)v17 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), *(uint128_u *)v17, 0, 1, 2, 7);
    }
    v18 = a4->f0x8_f32;
    if (v18 > -1.0f) {
        v19 = ((char *)((void *)v9)) + 144;
        *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), *(uint128_u *)v19, 0, 1, 2, 7);
    }
    v20 = v5->f0x0_f32;
    if (v20 > -1.0f) {
        v21 = ((char *)((void *)v9)) + 160;
        *(uint128_t *)v21 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), *(uint128_u *)v21, 0, 1, 2, 7);
    }
    v22 = v5->f0x4_f32;
    if (v22 > -1.0f) {
        v23 = ((char *)((void *)v9)) + 176;
        *(uint128_t *)v23 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), *(uint128_u *)v23, 0, 1, 2, 7);
    }
    v24 = v5->f0x8_f32;
    if (v24 > -1.0f) {
        v25 = ((char *)((void *)v9)) + 192;
        *(uint128_t *)v25 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), *(uint128_u *)v25, 0, 1, 2, 7);
    }
    if (v3 > 0.0f) {
        if (0.1f > v3) {
            v26 = (struct s_144c19780_38 *)v9->f0x20_64;
            if (v26->f0x10_8 == 4) {
                sub_1447c7510(v26, v3);
            }
        }
    }
    if (v2 > 1.0f) {
        VCALL(v9, 19)(v9, v2); return;
    }
    return;
}

void sub_144c19a40(struct s_144c19a40_0 *a1, struct s_144c19a40_1 *a2)
{
    uint64_t v1, v2, v10, v11;
    struct s_144c19a40_33 *v3;
    uint8_t v4, v7;
    struct s_144c19a40_34 *v5;
    uint32_t v6, v9;
    struct s_144c19a40_35 *v8;
    uint8_t local_2c[17];
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c19a40_33 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_18)));
    if (__builtin_expect(!!(a2 == NULL || v3 == NULL), 0)) {
        return;
    }
    v4 = a2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_2c = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v7 = v3->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_2c[4] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_2c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint8_t *)&local_2c[12] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint8_t *)&local_2c[13] = 0;
    }
    *(uint16_u *)&local_2c[14] = 1;
    *(uint8_t *)&local_2c[16] = 1;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_2c)));
    return;
}

void sub_144c19bb0(struct s_144c19bb0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c19bb0_32 *v3;
    struct s_144c19bb0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c19bb0_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = (struct s_144c19bb0_33 *)sub_144dd11e0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x304_32 = (v4->f0x304_32 & 0xff7fffff) | ((uint32_t)(a2 ^ 1) << 23);
            }
        }
    }
    return;
}

void sub_144c19c10(struct s_144c19c10_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144e258f0_0 *v3;
    struct s_144c19c10_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144e258f0_0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (struct s_144c19c10_32 *)sub_144e258f0(v3);
            if (v4 != NULL) {
                v4->f0x1d8_f32 = a2 * 0.33333334f;
            }
        }
    }
    return;
}

void sub_144c19c70(struct s_144c19c70_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144e258f0_0 *v3;
    struct s_144c19c70_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144e258f0_0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (struct s_144c19c70_32 *)sub_144e258f0(v3);
            if (v4 != NULL) {
                v4->f0x1d4_32 = as_u32(a2);
            }
        }
    }
    return;
}

void sub_144c19cd0(void *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144c19cd0_33 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = *(uint32_u *)(((char *)(sub_14133bbd0(((struct s_1404372d0_0 *)(&local_18))))) + 156);
    v2 = (struct s_144c19cd0_33 *)sub_144ed8740(v1);
    if (v2 != NULL) {
        v2->f0x5c_32 = (v2->f0x5c_32 & 0xffffffdf) | ((uint32_t)a2 << 5);
    }
    return;
}
