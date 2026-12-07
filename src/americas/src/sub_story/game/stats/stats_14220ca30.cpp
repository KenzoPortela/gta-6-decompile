#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402e3cb0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf00.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b8c0.h"
#include "americas/src/sub_story/game/network/network_140660ae0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/frontend/frontend_140b838d0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_140c387b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/frontend/frontend_141209630.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/audio/audio_141d0ea20.h"
#include "americas/src/sub_story/game/network/network_141d26d80.h"
#include "americas/src/sub_story/game/network/network_141dfb7c0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/stats/stats_141fff710.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142212f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/stats/stats_1426e7350.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/stats/stats_142f55f80.h"
#include "americas/src/sub_story/game/stats/stats_142f56350.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/network/network_142f5a9f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/stats/stats_1431583a0.h"
#include "americas/src/sub_story/game/stats/stats_143158910.h"
#include "americas/src/sub_story/game/stats/stats_14333fc90.h"
#include "americas/src/sub_story/game/stats/stats_1433eb210.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_143dcbca0.h"
#include "americas/src/sub_story/game/network/network_143dcbcc0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbe40.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_143ecb890.h"
#include "americas/src/sub_story/game/stats/stats_1440ec7e0.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144ead370.h"
#include "americas/src/sub_story/game/audio/audio_144ead3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/text/text_1452685b0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/system/system_14555af90.h"
#include "americas/src/sub_story/game/audio/audio_1455aa1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e0810.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6920.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/network/network_1458f1110.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"
#include "americas/src/sub_story/game/network/network_145b2abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a680.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a790.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eda0.h"
#include "americas/src/sub_story/game/system/system_145c8f430.h"
#include "americas/src/sub_story/game/stats/stats_145ea68c0.h"
#include "americas/src/sub_story/game/stats/stats_145ea68d0.h"

void sub_14220ca30(void)
{
    if (*(uint8_t *)&g_14712b605 == 1) {
        sub_14220ca50();
        *(uint8_t *)&g_14712b605 = 0;
    }
    return;
}

void sub_14220ca50(void)
{
    uint8_t v1, v2;
    uint8_t local_c[12];

    sub_143158560();
    sub_140c387b0();
    sub_143158910(*(uint8_t *)&g_14712b606);
    sub_143119df0();
    sub_142bf9ea0();
    v1 = *(uint8_t *)&g_14712b608;
    *(uint32_u *)local_c = 0x1ffff;
    *(uint8_t *)&local_c[4] = 1;
    *(uint16_u *)&local_c[10] = 1;
    *(uint8_t *)&local_c[5] = v1 ^ 1;
    *(uint32_u *)&local_c[6] = 0x1010000;
    sub_141d0ea20(((struct s_141d0ea20_0 *)(local_c)));
    v2 = *(uint8_t *)&g_14712b608;
    if (*(uint8_t *)&g_14712b606 != 1) {
        sub_143b6bc20(1, v2);
    } else {
        sub_143b6bc20(3, v2);
        sub_142bf9d80();
    }
    sub_14333fc90(((struct s_140d668d0_0 *)(*(uint64_u *)&g_14aad4508)), *(uint8_t *)&g_14712b606);
    sub_142f56350();
    sub_142f55f80();
    sub_142c06160(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14ab7ee48)), 0, *(uint8_t *)&g_14712b606);
    if (*(uint8_t *)&g_14712b607 == 1) {
        sub_1433eb210(1);
    }
    sub_14220cb20(); return;
}

void sub_14220cb20(void)
{
    struct s_14220cb20_32 *v1;
    struct s_145828b60_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_145828b60_0 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_145828b60(v2, 0, 0); return;
        }
    }
    return;
}

int32_t sub_14220cb60(uint8_t a1)
{
    return sub_140660ae0(a1, 12);
}

void sub_14220cb70(struct s_14220cb80_0 *a1)
{
    sub_14220cb80(a1); return;
}

void sub_14220cb80(struct s_14220cb80_0 *a1)
{
    if (*(uint8_t *)&g_14712b605 == 0) {
        *(uint8_t *)&g_14712b605 = 1;
    }
    *(uint8_t *)&g_14712b608 = a1->f0x2_8;
    *(uint16_u *)&g_14712b606 = a1->f0x0_16;
    return;
}

void sub_14220cbb0(void)
{
    *(uint32_u *)&g_14a955174 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_14220cbc0(uint32_t a1)
{
    return a1 != 3;
}

int8_t sub_14220cbd0(uint32_t a1)
{
    if ((uint8_t)sub_14555af90(a1) == 0) {
        return sub_1455aa1b0(a1);
    }
    return 1;
}

void *sub_14220cc00(uint32_t a1)
{
    uint64_t v1;

    v1 = 0;
    while (*(uint32_u *)(g_147133704 + v1) != a1) {
        if (v1 == 1696) {
            return NULL;
        }
        v1 = v1 + 8;
    }
    return ((char *)((void *)&g_147133700)) + v1;
}

int8_t sub_14220cc30(void)
{
    return *(uint64_u *)&g_149e24df8 != 0;
}

void sub_14220cc40(struct s_14220cc40_0 *a1)
{
    v256_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 12);
    *(v256_u *)&g_147133db4 = v2;
    *(v256_u *)&g_147133da8 = v1;
    if ((void *)a1 == &g_147133da8) {
        sub_14220cdc0(); return;
    }
    v3 = *(uint64_u *)&g_147133e38;
    if (v3 != 0) {
        ((fn_t)v3)(&g_147133de0, trunc128_256(v2));
    }
    v4 = a1->f0x88_64;
    if (v4 != 0) {
        ((fn_t)v4)(&g_147133de0, ((uint64_t)a1 + 63) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&g_147133e28 = a1->f0x80_64;
    *(uint64_u *)&g_147133e30 = v4;
    *(uint64_u *)&g_147133e38 = a1->f0x90_64;
    v5 = *(uint64_u *)&g_147133ea0;
    if (v5 != 0) {
        ((fn_t)v5)(&g_147133e40);
    }
    v6 = a1->f0xf0_64;
    if (v6 != 0) {
        ((fn_t)v6)(&g_147133e40, ((uint64_t)a1 + 167) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&g_147133e90 = a1->f0xe8_64;
    *(uint64_u *)&g_147133e98 = v6;
    *(uint64_u *)&g_147133ea0 = a1->f0xf8_64;
    v7 = *(uint64_u *)&g_147133f08;
    if (v7 != 0) {
        ((fn_t)v7)(&g_147133eb0);
    }
    v8 = a1->f0x158_64;
    if (v8 != 0) {
        ((fn_t)v8)(&g_147133eb0, ((uint64_t)a1 + 271) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&g_147133ef8 = a1->f0x150_64;
    *(uint64_u *)&g_147133f00 = v8;
    *(uint64_u *)&g_147133f08 = a1->f0x160_64;
    sub_14220cdc0(); return;
}

void sub_14220cdc0(void)
{
    struct s_1423599c0_0 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[21];
    uint64_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_14220cc30() == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146842fa8)), 1, 767, 0x4e770520); return;
    }
    local_7c = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[13] = 0;
    sub_14220cf60(((struct s_142208970_0 *)(&g_147133da8)), &local_7c, ((struct s_140008d40_0 *)(local_78)), ((struct s_14005d3e0_1 *)(local_68)));
    sub_144ec8b40();
    v1 = (struct s_1423599c0_0 *)sub_1453d54b0();
    v2 = *(uint64_u *)&g_147133f10;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = sub_14220d040();
        v4 = *(uint64_u *)local_78;
        *(uint32_u *)&g_147133f40 = v3;
        *(uint64_u *)&g_147133f10 = sub_1423598b0(v1, local_7c, ((void *)(*(int8_t *)&local_78[15] < 0 ? (uint64_t)local_78 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), ((uint64_t)(local_68)), 0, *(uint32_u *)&g_147133dd0);
        sub_144ec8b40();
        sub_1458a6510(sub_1458a6500(), 9, ((struct s_1458a6510_2 *)(&g_147133f18)));
    } else {
        v5 = *(uint64_u *)local_78;
        sub_142359a50(v1, v2, local_7c, *(int8_t *)&local_78[15] < 0 ? (uint64_t)local_78 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb));
    }
    ((struct class_14620e1b0 *)((struct class_14620e1b0 *)&local_48))->ctor(0, *(uint32_u *)&g_147133dc0, *(uint32_u *)&g_147133dc4);
    sub_142207cf0(((uint64_t)(&local_48)));
    local_48 = (uint64_t)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_48))->dtor();
    sub_14220d050(((struct s_142208970_0 *)(&g_147133da8)), *(uint32_u *)&g_147133f40);
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    return;
}

void sub_14220cf60(struct s_14220cf60_0 *a1, void *a2, struct s_14079e350_0 *a3, struct s_14220cf60_3 *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6;
    uint8_t v5;
    void *v7;
    uint64_t local_20;

    v1 = a1->f0x0_32;
    *(uint32_u *)a2 = v1 != 0 ? v1 : 0x10ed2667;
    a4->f0x0_32 = 0x7873c1d4;
    v2 = sub_142208970(a1);
    if ((uint8_t)sub_142208990((uint32_t)v2)   != 0) {
        a4->f0x8_32 = 0x95481f13;
    }
    v3 = a1->f0x24_32;
    if (__builtin_expect(!!(((uint8_t)v3 & 2) != 0), 0)) {
        if (a4->f0x4_32 == 0) {
            v4 = 0xc527637ccb0553f2;
            a4->f0x0_64 = v4;
            goto L_14220cfcf;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146842fa8)), 1, 1289, 0x1650256a);
        v5 = a1->f0x24_32;
    } else {
        v5 = v3;
    }
    if (__builtin_expect(!!((v5 & 8) != 0), 0)) {
        if (a4->f0x4_32 != 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146842fa8)), 1, 1296, 0x1650256a);
        } else {
            v6 = 0xc3881591c4a4a05c;
            a4->f0x0_64 = v6;
        }
    }
L_14220cfcf:
    sub_14220d160(&local_20, ((struct s_14220d160_1 *)(a1)));
    v7 = (void *)local_20;
    sub_14079e350(a3, v7);
    sub_144fb0750(v7);
    return;
}

int32_t sub_14220d040(void)
{
    return sub_1422082c0();
}

void sub_14220d050(struct s_14220d050_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_28[8];

    *(uint32_u *)local_28 = a1->f0x4_32;
    *(uint32_u *)&local_28[4] = a2;
    v1 = a1->f0x8_32;
    v2 = (uint8_t)sub_14220d0b0(v1);
    sub_142631da0(a1->f0x18_32, a1->f0x1c_32, v1, local_28, 2 - (uint32_t)(a2 == 0), v2, 1);
    return;
}

int8_t sub_14220d0b0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_14220cc00(a1)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    return v2;
}

void sub_14220d0d0(struct s_14220d0d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_14220d0d0_32 *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130((int32_t)a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_14220d0d0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_14220d0d0_32 *)v6->f0x28_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a2) << 3);
                v6->f0x28_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    a1->f0x8_32 = a2;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_14220d160(void *a1, struct s_14220d160_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v12, v13, v16, v17;
    uint32_t v6, v15;
    struct s_1411e2830_0 *v9;
    struct s_1411e2830_0 *v10;
    void *v11;
    struct s_1411e2830_0 *v14;
    uint8_t local_3f8[40];
    uint8_t local_3d0[16];
    uint32_t local_3bc;
    uint128_t local_3b8;
    uint8_t local_3a8[8];
    uint8_t local_3a0[12];
    uint8_t local_394[68];
    uint8_t local_350[8];
    uint8_t local_348[144];
    uint8_t local_2b8[128];
    uint8_t local_230[16];

    *(uint64_u *)local_350 = 9;
    local_3b8 = 0;
    *(v256_u *)&local_2b8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_3d0))->ctor();
    *(uint64_u *)a1 = 0;
    if (a2->f0x20_8 != 1) {
        if ((uint8_t)sub_140299090(((void *)(a2->f0x10_64))) == 0) {
            v1 = (uint64_t)local_230;
            v2 = a2->f0x4_32;
            v3 = 0;
            goto L_b6;
        }
        sub_14195fac0(&local_3bc);
        sub_1403df4b0(local_394, local_3bc);
        sub_14375d990(*(uint32_u *)local_394, local_2b8, a2->f0x10_64);
        v4 = (uint64_t)local_3a8;
        v5 = (uint64_t)local_2b8;
    } else {
        sub_1400b8000(&local_3b8, ((void *)("0x%08x")), a2->f0x8_32);
        v4 = (uint64_t)local_3a0;
        v5 = (uint64_t)&local_3b8;
    }
    sub_14375df10(((void *)(v4)), ((void *)(v5)));
    sub_14375df60(((struct s_140c3f7d0_33 *)(local_230)), ((void *)(*(uint64_u *)v4)));
    v6 = *(uint32_u *)&local_350[4];
    *(uint32_u *)&local_350[4] = v6 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_3f8 + ((uint64_t)v6 << 4) + 176)), ((struct s_1414c0120_0 *)(local_230)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_230)));
    v1 = (uint64_t)local_230;
    v2 = a2->f0x4_32;
    v3 = (uint64_t)local_350;
L_b6:
    ((struct class_1467165d0 *)((struct class_1467165d0 *)v1))->ctor_2(v2, v3);
    v7 = v1 + 8;
    v8 = *(uint64_u *)v7;
    v9 = ((struct class_1465018d0 *)(*(ptr_u *)&local_3d0[8]));
    *(uint64_u *)v7 = 0;
    *(uint64_u *)&local_3d0[8] = v8;
    if (v9 != NULL) {
        sub_1411e2830(v9);
        v10 = ((struct class_1465018d0 *)(*(ptr_u *)&local_230[8]));
        *(ptr_u *)local_230 = (void *)&g_1467165d0;
        if (v10 != NULL) {
            sub_1411e2830(v10);
        }
    }
    v11 = (void *)sub_144fb5bf0(((void *)(sub_14100b8b0(((void *)(*(uint64_u *)&local_3d0[8])), ((void *)(__noarg))))), 0xffffffff);
    *(ptr_u *)a1 = v11;
    sub_144fb0750(0);
    *(uint8_t *)&local_230[2] = 0;
    if (a2->f0x18_32 == 0x4196585e) {
        if ((uint8_t)sub_14220d450(__noarg, __noarg) != 0) {
            *(uint32_u *)&local_394[64] = 0;
            if ((uint8_t)sub_143dccf60(((struct s_143dccf60_0 *)(local_394)), 1) == 0) {
                if ((uint8_t)sub_143dccf60(((struct s_143dccf60_0 *)(local_394)), 0) == 0) goto L_b16;
            }
            v12 = strlen(v11);
            v13 = v12 < 511 ? v12 : 511;
            memcpy(&local_230[2], v11, v13);
            *(uint8_t *)(local_3f8 + v13 + 458) = 0;
            *(uint16_u *)local_230 = v13;
            if (v12 <= 510) {
                sub_1403a8ee0(&local_230[2] + v13, 512 - v13, ((void *)("\n%s")), local_394);
                v13 = strlen(&local_230[2]);
                *(uint16_u *)local_230 = v13;
            }
            sub_140c1b970(a1, ((void *)((uint16_t)v13 == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)&local_230[2])));
        }
    }
L_b16:
    *(ptr_u *)local_3d0 = (void *)&g_1467165d0;
    v14 = ((struct class_1465018d0 *)(*(ptr_u *)&local_3d0[8]));
    if (v14 != NULL) {
        sub_1411e2830(v14);
    }
    v15 = *(uint32_u *)&local_350[4];
    if (v15 != 0) {
        v16 = (uint64_t)local_348;
        v17 = (uint64_t)v15 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v16)));
            v16 = v16 + 16;
            v17 = v17 - 16;
        } while (v17 != 0);
    }
    return;
}

int32_t sub_14220d450(uint64_t a1, uint64_t a2)
{
    return sub_1409d3e70(0xc01c7df3, (a2 & 0xffffffffffffff00) | 1);
}

struct class_1467165d0 *class_1467165d0::deleting_dtor(uint32_t a2)
{
    struct s_1411e2830_0 *v1;

    this->vt = ((struct class_1467165d0_vtbl *)((void *)&g_1467165d0));
    v1 = (struct s_1411e2830_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1411e2830(v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t sub_14220d4a0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_141209630() == 0), 1)) {
        v1 = 0x8451f94f;
    } else {
        v1 = *(uint32_u *)&g_147133dc0;
    }
    return v1;
}

int8_t sub_14220d4c0(uint8_t a1, void *a2, void *a3)
{
    struct s_14220d4c0_32 *v1;
    uint64_t v2, v4;
    int32_t v3;
    uint32_t v5, v6;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = (struct s_14220d4c0_32 *)sub_144ead370(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (a1 < 10) {
            if (!(a1 == 6)) {
                if (a1 != 9) {
                    v4 = 0;
                    v5 = (uint32_t)v4 + v1->f0x4_32;
                    *(uint32_u *)a2 = v5;
                    return v1->f0x0_8;
                }
                v4 = sub_143ecb890();
            } else {
                v2 = sub_145268610();
                v3 = (uint32_t)sub_143dccfb0((uint32_t)v2);
                v4 = (uint32_t)(~(v3 >> 31) & v3);
            }
        } else if (a1 == 10) {
            v4 = *(uint32_u *)(*(uint64_u *)&g_14aae3b18 + 488);
        } else {
            if (__builtin_expect(!!(a1 == 17), 1)) {
                local_2c = 0;
                if ((uint8_t)sub_143dcbca0(&local_2c) != 0) {
                    v4 = 0;
                    v5 = (uint32_t)v4 + v1->f0x4_32;
                    *(uint32_u *)a2 = v5;
                    return v1->f0x0_8;
                }
                v4 = sub_143ddbe40(local_2c);
                v5 = (uint32_t)v4 + v1->f0x4_32;
                *(uint32_u *)a2 = v5;
                return v1->f0x0_8;
            }
            if (a1 != 25) {
                v4 = 0;
                v5 = (uint32_t)v4 + v1->f0x4_32;
                *(uint32_u *)a2 = v5;
                return v1->f0x0_8;
            }
            sub_1403db270(&local_2d);
            v4 = (uint32_t)(int8_t)local_2d;
        }
        if (__builtin_expect(!!((uint32_t)v4 > 0xffff), 1)) {
            *(uint32_u *)a3 = 0;
            v6 = v1->f0x4_32;
            *(uint32_u *)a2 = v6;
            return v1->f0x0_8;
        }
        v5 = (uint32_t)v4 + v1->f0x4_32;
        *(uint32_u *)a2 = v5;
        return v1->f0x0_8;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146842fa8)), 1, 953, 0x2162bd7f);
    return 0;
}

void sub_14220d5b0(uint32_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14220d5b0_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = (struct s_14220d5b0_32 *)sub_144ead370(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146842fa8)), 1, 1024, 0xb4dd2295); return;
    }
    *(uint32_u *)a3 = v2->f0xc_32;
    *(uint32_u *)a4 = v2->f0x10_32;
    *(uint32_u *)v1 = v2->f0x14_32;
    if (a1 == 3) {
        if (a2 != 6) {
            if (a2 == 5) {
                *(uint32_u *)a3 = 0xf63e6afe;
                *(uint32_u *)a4 = 0xe843b81d;
                return;
            }
            if (__builtin_expect(!!(a2 != 3), 0)) {
                v3 = 3;
                goto L_b7;
            }
        }
        *(uint32_u *)a3 = 0x48e94bc0;
        *(uint32_u *)a4 = 0xb960812c;
        return;
    }
    v3 = a1;
L_b7:
    if ((uint8_t)sub_144ead3b0(v3) != 0) {
        return;
    }
    if (a2 > 13) {
        if (a2 == 14) {
            *(uint32_u *)a3 = 0x242c48a3;
            v4 = 0x176112a1;
            *(uint32_u *)a4 = v4;
        } else if (a2 == 15) {
            *(uint32_u *)a3 = 0x72f25859;
            v5 = 0xedb94283;
            *(uint32_u *)a4 = v5;
        }
    } else if (a2 == 3) {
        v6 = 0x78c772fa;
        *(uint32_u *)a4 = v6;
    } else if (a2 == 5) {
        v7 = 0xcef8cfce;
        *(uint32_u *)a4 = v7;
    }
    v8 = *(uint32_u *)a3;
    if (v8 < -153960213) {
        if (v8 != -1630186507 && v8 != -942680714) {
            return;
        }
    } else {
        if (v8 == -153960213) {
            *(uint32_u *)a3 = 0x72f25859;
            return;
        }
        if (v8 != 1900269887) {
            if (v8 != 860436935) {
                return;
            }
            *(uint32_u *)a3 = 0x242c48a3;
            return;
        }
    }
    *(uint32_u *)a3 = 0x48e94bc0;
    return;
}

int8_t sub_14220d6f0(uint8_t a1)
{
    struct s_14220d6f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14220d6f0_32 *)sub_144ead370(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_8 == 1;
    }
    return v2;
}

int8_t sub_14220d710(uint8_t a1, void *a2)
{
    uint64_t v1;

    *(uint8_t *)a2 = 1;
    if (a1 == 7) {
        v1 = sub_14220d740();
        if ((uint8_t)v1 != 0) {
            *(uint8_t *)a2 = 0;
            return 1;
        }
    }
    return 0;
}

int32_t sub_14220d740(void)
{
    uint8_t local_8[6];

    *(uint32_u *)local_8 = 13;
    *(uint16_u *)&local_8[4] = 255;
    return sub_143dcbcf0(((struct s_140063cc0_0 *)(local_8)));
}

int8_t sub_14220d760(struct s_14220d760_0 *a1)
{
    if (a1->f0x4_32 != 0) {
        return 1;
    }
    if (a1->f0x20_8 != 1) {
        return 0;
    }
    return a1->f0x8_32 != 0;
}

int8_t sub_14220d780(struct s_14220d780_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144e4ba80();
    v2 = a1->f0x0_32;
    if (v2 != a2 || a1->f0x4_32 != a3) {
        if (v2 == 0 || (v3 = a1->f0x8_32, ((v3 != 0) & (v3 + 3000 >= (uint32_t)v1)) == 0)) {
            a1->f0x0_32 = a2;
            a1->f0x4_32 = a3;
            a1->f0x8_32 = v1;
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14220d7d0(void)
{
    uint32_t v1;

    sub_140075140();
    if (__builtin_expect(!!((uint8_t)sub_145ea68c0() == 0), 0)) {
        if ((uint8_t)sub_145ea68d0() != 0) {
            v1 = 1;
        } else if ((uint8_t)sub_142213350() != 0) {
            v1 = 1;
        } else {
            if ((uint8_t)sub_145a7eaa0() == 0) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14220d820)()));
            }
            v1 = 2;
        }
    } else {
        v1 = 1;
    }
    *(uint32_u *)&g_147133f80 = v1;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14220d820)()));
}

void sub_14220d820(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_147133f84 == 0), 1)) {
        *(uint8_t *)&g_147133f84 = 1;
    }
    return;
}

struct class_1466c7160 *class_146187370::vf13()
{
    struct s_14220d840_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13;
    struct class_1466c7160 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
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
            v10 = ((struct class_1466c7160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c7160 *)(v10))->ctor();
            v11 = ((char *)((void *)v10)) + 16;
            *(uint32_u *)v11 = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 20) = 0xbf80000000000000;
            v12 = ((char *)((void *)v10)) + 28;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xe0;
            v13 = ((char *)((void *)v10)) + 32;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf0;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_146187370));
            *(uint64_u *)(((char *)((void *)v10)) + 40) = this->f0x28_64;
            *(uint32_u *)(((char *)((void *)v10)) + 48) = this->f0x30_32;
            *(uint32_u *)v11 = 0x1a421b89;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_146187370));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_14220d920(uint64_t a1, uint8_t a2, void *a3)
{
    if (a3 != NULL) {
        *(uint8_t *)a3 = a2;
    }
    if (__builtin_expect(!!((uint32_t)a1 > 8), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146842ff0)), 1, 736, 0xc3247b06);
        a1 = (uint32_t)a1;
    }
    if (a2 == 0) {
        sub_1404dcf00(a1);
    }
    return a2 == 0;
}

int8_t sub_14220d970(void)
{
    return sub_141acf3c0();
}

uint64_t sub_14220d980(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134bc8))->dtor();
}

int32_t sub_14220d990(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 + 1;
    if (v1 > 34) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146187948 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_14220d9b0(uint32_t a1, struct s_14220d9b0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint8_t local_31;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    local_30 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14093cdc0(a1, &local_31, &local_30) != 0), 0)) {
        sub_145be9b90(a2);
        v1 = (rbx & 0xffffffffffffff00) | local_31;
    } else {
        sub_14220d5b0(a1, local_31, a2, ((char *)((void *)a2)) + 4, ((uint64_t)(((char *)((void *)a2)) + 40)));
        v2 = local_31;
        local_28 = 0;
        local_24 = 0;
        v3 = sub_14220d4c0(v2, &local_24, &local_28);
        a2->f0x8_32 = local_24;
        a2->f0xc_32 = local_28;
        a2->f0x10_64 = local_30;
        a2->f0x20_8 = v3;
        a2->f0x18_32 = 0x4196585e;
        v4 = local_31;
        v1 = ((uint64_t)&local_28 & 0xffffffffffffff00) | v4;
        a2->f0x1c_32 = (uint32_t)sub_14220d990(v4);
        a2->f0x24_32 = 0;
    }
    return v1;
}

int32_t sub_14220da60(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_189;
    uint8_t local_188[63];
    uint8_t local_149[89];
    uint8_t local_e1[89];
    uint8_t local_79[89];

    sub_145be9b20(((struct s_142208970_0 *)(local_188)));
    v1 = sub_14220d9b0(a1, ((struct s_142208970_0 *)(local_188)));
    v2 = sub_14220d760(((struct s_14220d760_0 *)(local_188)));
    v3 = ((uint64_t)local_188 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)sub_14220d6f0((uint8_t)v1) != 0) {
            if ((uint8_t)sub_14220db60() == 0) {
                v4 = sub_141d26d80(a1, 0);
                v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
            if (a2 == 1 && (uint8_t)v3 != 0) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if (a1 == 3 || a1 == 5) goto L_b11;
            }
        }
        local_189 = 1;
        sub_14220d710((uint8_t)v1, &local_189);
        if (local_189 == 1) {
            sub_14220cc40(((struct s_14220cc40_0 *)(local_188)));
        }
        v3 = 0;
    }
L_b11:
    v5 = *(uint64_u *)&local_79[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_e1[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_149[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    return v3;
}

int32_t sub_14220db60(void)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;
    struct s_14220db60_32 *v6;

    v1 = sub_145268610();
    v2 = sub_143dcd010((uint32_t)v1);
    v3 = (uint32_t)v2;
    if ((uint8_t)sub_14220dc00((uint8_t)v1) != 0) {
        if ((uint8_t)sub_14220dc10((uint8_t)v1) == 0) {
            return v3;
        }
    }
    v4 = (uint8_t)v2 | (uint8_t)sub_143ec9720();
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if ((uint8_t)sub_1441f54c0() == 0) {
        v5 = (v3 & 0xffffffffffffff00) | (v4 | (uint8_t)sub_1441f5510());
    }
    if ((uint8_t)sub_140555560() != 0) {
        if ((uint8_t)sub_140cac900() == 0) {
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_143ecb500());
        }
    }
    if ((uint8_t)sub_142f5a9f0(((struct class_14639a458 *)(*(uint64_u *)&g_14aae3b18))) != 0) {
        return v5;
    }
    v6 = ((struct class_14639a458 *)(*(ptr_u *)&g_14aae3b18));
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x1d5_8) != 0) {
        return v5;
    }
    v3 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_142f590a0(v6));
    return v3;
}

int8_t sub_14220dc00(uint8_t a1)
{
    return sub_14220dc20(a1);
}

int32_t sub_14220dc10(uint8_t a1)
{
    return sub_1452685b0(a1);
}

int8_t sub_14220dc20(uint64_t a1)
{
    uint64_t v1;

    if ((uint8_t)a1 != 255) {
        if ((uint8_t)a1 != 254) {
            if ((uint8_t)a1 > 3) {
                return 0;
            }
            v1 = (uint8_t)a1 + (uint64_t)&g_147134a9c;
            return *(uint8_t *)v1;
        }
        if (*(uint8_t *)&g_147134a9c != 0 || *(uint8_t *)&g_147134a9d != 0 || *(uint8_t *)&g_147134a9e != 0) {
            return 1;
        }
        v1 = (uint64_t)&g_147134a9f;
        return *(uint8_t *)v1;
    }
    a1 = (uint32_t)sub_145268610();
    if ((uint8_t)a1 > 3) {
        return 0;
    }
    v1 = (uint8_t)a1 + (uint64_t)&g_147134a9c;
    return *(uint8_t *)v1;
}

int32_t sub_14220dc80(struct s_14220dc80_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v8;
    uint32_t v2, v3, v4;
    struct s_14220dc80_32 *v5;
    uint8_t local_198[44];
    uint8_t local_159[89];
    uint8_t local_f1[89];
    uint8_t local_89[89];

    sub_145be9b20(((struct s_142208970_0 *)(local_198)));
    v1 = sub_14220d9b0(3, ((struct s_142208970_0 *)(local_198)));
    v2 = -a1->f0x8_32;
    v3 = a1->f0x0_32;
    if ((((uint8_t)v1 == 3) | ((uint8_t)sub_140388490() ^ 1)) != 0) {
        v4 = 0;
    } else if (((a2 != 0) | ((uint8_t)v1 != 0)) != 0) {
        if (((a2 == 1) & ((uint8_t)v1 == 32)) != 0) {
            v4 = 1;
        } else {
            v4 = (uint32_t)sub_14220da60(3, a2);
        }
    } else if (v3 != v2) {
        v4 = (uint32_t)sub_14220da60(3, a2);
    } else {
        sub_1440ec7e0(((struct s_1440ec7e0_0 *)(local_198)));
        v5 = (struct s_14220dc80_32 *)sub_141cd6820();
        if ((uint8_t)sub_141a04b10(((struct class_1465a6f40 *)(&g_14aad5e08))) != 0 || v5->f0x58_8 == 1) {
            *(uint64_u *)local_198 = 0xb960812c48e94bc0;
            *(uint32_u *)&local_198[8] = 0x44010000;
        } else if ((uint8_t)sub_1458f1110(255, 2) != 0) {
            *(uint32_u *)&local_198[4] = 0x47ccd321;
        }
        *(uint32_u *)&local_198[40] = 0x5f9e8f30;
        sub_14220cc40(((struct s_14220cc40_0 *)(local_198)));
        v4 = 0;
    }
    v6 = *(uint64_u *)&local_89[81];
    if (__builtin_expect(!!(v6 != 0), 1)) {
        ((fn_t)v6)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_f1[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_159[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_159 & 0xfffffffffffffff0);
    }
    return v4;
}

int8_t sub_14220dde0(struct s_14220dde0_0 *a1, struct s_14220dde0_1 *a2)
{
    if (a2->f0x10_32 == a1->f0x10_32) {
        if (__builtin_expect(!!(*(uint128_u *)(((char *)((void *)a2)) + 40) == *(uint128_u *)(((char *)((void *)a1)) + 40)), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14220de00(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 16) {
        v1 = 2;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)(((char *)(a1)) + 40);
        v1 = 0;
    }
    return v1;
}

struct class_146186e20 *class_146186e20::ctor()
{
    struct class_146186e20 *self = this;
    uint64_t v1, v2, v5, v6, v7, v8;
    void *v3;
    int16_t v4;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0x95334c8a, &g_14713400c, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_146186e20_vtbl *)((void *)&g_146186e20));
    self->f0x480_8 = 0;
    self->f0x484_32 = 0xffffffff;
    self->f0x488_32 = 2;
    memset(((char *)((void *)self)) + 1168, 0, 276);
    self->f0x5a8_16 = 0;
    self->f0x5aa_16 = 0;
    self->f0x5ac_16 = 0;
    self->f0x5ae_16 = 1280;
    v1 = sub_144d9c140(8, 0x34800);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x34890);
    v4 = self->f0x5a2_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x598_64 = v1;
    v8 = *(uint64_u *)&g_1498f6088;
    self->f0x5a0_32 = 0x5000500;
    self->f0x5b0_32 = 0xffffffff;
    self->f0x4b0_64 = (uint64_t)&self->f0x598_64;
    self->f0x4d8_64 = (uint64_t)&self->f0x598_64;
    self->f0x4d0_64 = (uint64_t)&self->f0x598_64;
    self->f0x508_64 = (uint64_t)&self->f0x598_64;
    self->f0x4a8_64 = v8;
    self->f0x4f8_64 = (uint64_t)&g_149975390;
    return self;
}

struct class_146186e20 *class_146186e20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void *class_146186e20::vf16()
{
    return ((char *)((void *)this)) + 1168;
}

void class_146186e20::dtor()
{
    this->vt = ((struct class_146186e20_vtbl *)((void *)&g_146186e20));
    this->f0x5a8_16 = 0;
    this->f0x5aa_16 = 0;
    this->f0x5ac_16 = 0;
    sub_141f652b0(((void *)(this->f0x598_64)), this->f0x5a2_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

int8_t sub_14220e030(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14712b620;
    return ((v1 & 0xfffffffe) != 2) & (v1 != 1);
}

int8_t sub_14220e050(void)
{
    struct s_14220e050_32 *v1;
    struct s_14220e050_33 *v2;
    int32_t v3, v4;

    v1 = ((struct s_14220e050_32 *)(*(ptr_u *)&g_1476d5bd8));
    if (v1 != NULL) {
        v2 = (struct s_14220e050_33 *)v1->f0x4b0_64;
        if (v2 != NULL) {
            v3 = v2->f0x16_16;
            v4 = v2->f0x12_16 - (uint32_t)v2->f0x10_16 + v3;
            return ((uint64_t)(uint32_t)(v4 / v3) & 0xffffffffffffff00) | (uint8_t)(v4 % v3 != 0);
        }
    }
    return 0;
}

void sub_14220e090(struct s_14220e090_0 *a1)
{
    a1->f0xd9_8 = a1->f0xd9_8 | 0x40;
    return;
}

int8_t sub_14220e0a0(void)
{
    struct s_14220e0a0_32 *v1;
    struct s_14220e0a0_33 *v2;
    uint16_t v3, v4, v8, v10, v12;
    uint64_t v5, v6, v7, v9;
    bool v11;

    v1 = ((struct s_14220e0a0_32 *)(*(ptr_u *)&g_1476d5bd8));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_14220e0a0_33 *)v1->f0x4b0_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x10_16;
    v4 = v2->f0x14_16;
    v5 = v3;
    for (;;) {
        if (v3 == v4) break;
        v6 = v2->f0x0_64 + (uint64_t)(uint16_t)v5 * 168;
        ((fn_t)*(uint64_u *)(v6 + 144))((v6 + 15) & 0xfffffffffffffff0, v5);
        v7 = v2->f0x16_16;
        v8 = v2->f0x10_16;
        for (;;) {
            v9 = v8;
            v5 = (v9 + 1) % v7;
            v10 = atomic_cas16((uint64_t)&v2->f0x10_16, v8, (uint16_t)v5);
            v11 = v8 == v10;
            v12 = v11 ? v9 : (uint64_t)v10;
            if (v8 != v12) {
                v8 = v12;
            } else {
                break;
            }
        }
        v3 = v2->f0x14_16;
        v4 = v5;
    }
    return 1;
}

void sub_14220e120(struct class_146186e20 *a1)
{
    struct s_141c86590_16 *v1;
    struct s_14220e120_32 *v2;
    struct s_141c86590_16 *v3;
    int32_t v4, v22, v41;
    uint64_t v5, v10, v12, v13, v18, v20, v23, v28, v30, v36, v38, v42, v47, v49, v51, v53, v54, v59,
        v61, v62, v64;
    struct s_14220e120_33 *v6;
    struct s_14220e120_35 *v7;
    uint16_t v8, v16, v26, v34, v45, v57;
    void *v9, *v11, *v17, *v19, *v27, *v29, *v35, *v37, *v46, *v48, *v58, *v60;
    struct s_14220e120_37 *v14;
    struct s_14220e120_39 *v15;
    struct s_141c86590_16 *v21;
    struct s_14220e120_40 *v24;
    struct s_14220e120_42 *v25;
    struct s_141c86590_16 *v31;
    struct s_14220e120_44 *v32;
    struct s_14220e120_46 *v33;
    struct s_141c86590_16 *v39;
    struct s_141c86590_16 *v40;
    struct s_14220e120_47 *v43;
    struct s_14220e120_49 *v44;
    struct s_14220e120_51 *v50, *v52;
    struct s_14220e120_53 *v55;
    struct s_14220e120_55 *v56;
    struct s_14220e120_57 *v63, *v65;
    uint8_t local_131[17];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1401416f0(a1);
    a1->f0x121_8 = a1->f0x121_8 | 0xc4;
    sub_140141730(((struct s_140141730_0 *)(a1)));
    *(ptr_u *)local_60 = local_131;
    *(ptr_u *)&local_60[8] = (void *)sub_14220e970;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xc74abe46, 0);
    v2 = ((struct s_140141810_42 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v2->f0xd8_32 = v2->f0xd8_32 & 0xfffffbff;
    sub_145c0a790(((struct s_145c0a790_0 *)(v2)), ((uint64_t)(sub_14061b8c0)));
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_80 = local_131;
    *(ptr_u *)&local_80[8] = (void *)sub_14220e9a0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v3 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x2901ea0f, 0);
    v4 = a1->f0x3c_32;
    *(ptr_u *)&local_131[1] = v3;
    v5 = v4 - 1;
    v6 = ((struct s_14220e120_33 *)(*(ptr_u *)(a1->f0x40_64 + (v5 << 3))));
    v7 = (struct s_14220e120_35 *)sub_144f2e340(((void *)(*(uint64_u *)(v6->f0x80_64 + 32))), v6->f0x88_32);
    v8 = v7->f0xf08_16;
    v9 = (void *)v7->f0xf00_64;
    if (v8 != v7->f0xf0a_16) {
        v10 = v8;
        v11 = v9;
    } else {
        v11 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + 32);
        if (v8 != 0) {
            memcpy(v11, v9, (uint32_t)v8 << 3);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        v7->f0xf0a_16 = v8 + 4;
        v7->f0xf00_64 = (uint64_t)v11;
        v10 = v7->f0xf08_16;
        v5 = a1->f0x3c_32 - 1;
    }
    v7->f0xf08_16 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = v1;
    v6->f0xf6_8 = 1;
    v12 = *(uint64_u *)(a1->f0x40_64 + (v5 << 3)) + 216;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffbff;
    *(ptr_u *)local_a0 = local_131;
    *(ptr_u *)&local_a0[8] = (void *)sub_1457f6920;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0x83650057, 0);
    v13 = a1->f0x3c_32 - 1;
    v14 = ((struct s_14220e120_37 *)(*(ptr_u *)(a1->f0x40_64 + (v13 << 3))));
    v15 = (struct s_14220e120_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32);
    v16 = v15->f0xf08_16;
    v17 = (void *)v15->f0xf00_64;
    if (v16 != v15->f0xf0a_16) {
        v18 = v16;
        v19 = v17;
    } else {
        v19 = (void *)sub_144d9c140(8, ((uint64_t)v16 << 3) + 32);
        if (v16 != 0) {
            memcpy(v19, v17, (uint32_t)v16 << 3);
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v15->f0xf0a_16 = v16 + 4;
        v15->f0xf00_64 = (uint64_t)v19;
        v18 = v15->f0xf08_16;
        v13 = a1->f0x3c_32 - 1;
    }
    v15->f0xf08_16 = v18 + 1;
    v20 = *(uint64_u *)&local_131[1];
    *(uint64_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 3)) = v20;
    v14->f0xf6_8 = 1;
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(a1->f0x40_64 + (v13 << 3)))), ((uint64_t)(sub_1402e3cb0)));
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_c0 = local_131;
    *(ptr_u *)&local_c0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v21 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xef896656, 0);
    v22 = a1->f0x3c_32;
    *(ptr_u *)&local_131[9] = v21;
    v23 = v22 - 1;
    v24 = ((struct s_14220e120_40 *)(*(ptr_u *)(a1->f0x40_64 + (v23 << 3))));
    v25 = (struct s_14220e120_42 *)sub_144f2e340(((void *)(*(uint64_u *)(v24->f0x80_64 + 32))), v24->f0x88_32);
    v26 = v25->f0xf08_16;
    v27 = (void *)v25->f0xf00_64;
    if (v26 != v25->f0xf0a_16) {
        v28 = v26;
        v29 = v27;
    } else {
        v29 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + 32);
        if (v26 != 0) {
            memcpy(v29, v27, (uint32_t)v26 << 3);
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        v25->f0xf0a_16 = v26 + 4;
        v25->f0xf00_64 = (uint64_t)v29;
        v28 = v25->f0xf08_16;
        v23 = a1->f0x3c_32 - 1;
    }
    v25->f0xf08_16 = v28 + 1;
    *(uint64_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v28 << 3)) = v20;
    v24->f0xf6_8 = 1;
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(a1->f0x40_64 + (v23 << 3)))), ((uint64_t)(sub_140004810)));
    v30 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v30 = *(uint32_u *)v30 & 0xfffffbff;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_e0 = local_131;
    *(ptr_u *)&local_e0[8] = (void *)sub_1456e0810;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v31 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0xdfee3b4a, 0);
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((uint64_t)(sub_14220e030)));
    v32 = ((struct s_14220e120_44 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v33 = (struct s_14220e120_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v32->f0x80_64 + 32))), v32->f0x88_32);
    v34 = v33->f0xf08_16;
    v35 = (void *)v33->f0xf00_64;
    if (v34 != v33->f0xf0a_16) {
        v36 = v34;
        v37 = v35;
    } else {
        v37 = (void *)sub_144d9c140(8, ((uint64_t)v34 << 3) + 32);
        if (v34 != 0) {
            memcpy(v37, v35, (uint32_t)v34 << 3);
        }
        if (v35 != NULL) {
            sub_144d9c130(((uint64_t)(v35)));
        }
        v33->f0xf0a_16 = v34 + 4;
        v33->f0xf00_64 = (uint64_t)v37;
        v36 = v33->f0xf08_16;
    }
    v38 = *(uint64_u *)&local_131[9];
    v33->f0xf08_16 = v36 + 1;
    *(uint64_u *)(((char *)(v37)) + ((uint64_t)(uint16_t)v36 << 3)) = v38;
    v32->f0xf6_8 = 1;
    v39 = (struct s_141c86590_16 *)sub_145c0a680(a1, sub_145c8eda0(v31));
    *(ptr_u *)local_100 = local_131;
    *(ptr_u *)&local_100[8] = (void *)sub_14220ea40;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v40 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0xbaf1a597, 0);
    v41 = a1->f0x3c_32;
    *(ptr_u *)&local_131[1] = v40;
    v42 = v41 - 1;
    v43 = ((struct s_14220e120_47 *)(*(ptr_u *)(a1->f0x40_64 + (v42 << 3))));
    v44 = (struct s_14220e120_49 *)sub_144f2e340(((void *)(*(uint64_u *)(v43->f0x80_64 + 32))), v43->f0x88_32);
    v45 = v44->f0xf08_16;
    v46 = (void *)v44->f0xf00_64;
    if (v45 != v44->f0xf0a_16) {
        v47 = v45;
        v48 = v46;
    } else {
        v48 = (void *)sub_144d9c140(8, ((uint64_t)v45 << 3) + 32);
        if (v45 != 0) {
            memcpy(v48, v46, (uint32_t)v45 << 3);
        }
        if (v46 != NULL) {
            sub_144d9c130(((uint64_t)(v46)));
        }
        v44->f0xf0a_16 = v45 + 4;
        v44->f0xf00_64 = (uint64_t)v48;
        v47 = v44->f0xf08_16;
        v42 = a1->f0x3c_32 - 1;
    }
    v44->f0xf08_16 = v47 + 1;
    *(ptr_u *)(((char *)(v48)) + ((uint64_t)(uint16_t)v47 << 3)) = v39;
    v43->f0xf6_8 = 1;
    v49 = *(uint64_u *)(a1->f0x40_64 + (v42 << 3)) + 232;
    v50 = ((struct s_1401457e0_40 *)(*(ptr_u *)v49));
    if (v50 != NULL) {
        v51 = v50->f0x60_64;
        if (v51 != 0) {
            ((fn_t)v51)(((uint64_t)v50 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 104);
    }
    v52 = (struct s_14220e120_51 *)sub_144f97130(104);
    if (__builtin_expect(!!(v52 != NULL), 0)) {
        v52->f0x50_64 = (uint64_t)sub_14220ea50;
        v52->f0x58_64 = (uint64_t)sub_140004380;
        v52->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v49 = v52;
    v53 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v53 = *(uint32_u *)v53 & 0xfffffbff;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_120 = local_131;
    *(ptr_u *)&local_120[8] = (void *)sub_14220ea60;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0x7def961a, 0);
    v54 = a1->f0x3c_32 - 1;
    v55 = ((struct s_14220e120_53 *)(*(ptr_u *)(a1->f0x40_64 + (v54 << 3))));
    v56 = (struct s_14220e120_55 *)sub_144f2e340(((void *)(*(uint64_u *)(v55->f0x80_64 + 32))), v55->f0x88_32);
    v57 = v56->f0xf08_16;
    v58 = (void *)v56->f0xf00_64;
    if (v57 != v56->f0xf0a_16) {
        v59 = v57;
        v60 = v58;
    } else {
        v60 = (void *)sub_144d9c140(8, ((uint64_t)v57 << 3) + 32);
        if (v57 != 0) {
            memcpy(v60, v58, (uint32_t)v57 << 3);
        }
        if (v58 != NULL) {
            sub_144d9c130(((uint64_t)(v58)));
        }
        v56->f0xf0a_16 = v57 + 4;
        v56->f0xf00_64 = (uint64_t)v60;
        v59 = v56->f0xf08_16;
        v54 = a1->f0x3c_32 - 1;
    }
    v61 = *(uint64_u *)&local_131[1];
    v56->f0xf08_16 = v59 + 1;
    *(uint64_u *)(((char *)(v60)) + ((uint64_t)(uint16_t)v59 << 3)) = v61;
    v55->f0xf6_8 = 1;
    v62 = *(uint64_u *)(a1->f0x40_64 + (v54 << 3)) + 232;
    v63 = ((struct s_1401457e0_40 *)(*(ptr_u *)v62));
    if (v63 != NULL) {
        v64 = v63->f0x60_64;
        if (v64 != 0) {
            ((fn_t)v64)(((uint64_t)v63 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 104);
    }
    v65 = (struct s_14220e120_57 *)sub_144f97130(104);
    if (v65 != NULL) {
        v65->f0x50_64 = (uint64_t)sub_1404fff80;
        v65->f0x58_64 = (uint64_t)sub_140004380;
        v65->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v62 = v65;
    sub_14220ea70(a1);
    sub_140141810(((struct s_140141730_0 *)(a1)));
    sub_140141710();
    return;
}

int8_t sub_14220e970(void)
{
    uint8_t local_9;

    sub_140333d30(&local_9);
    sub_145c8f430();
    sub_140333d20(local_9);
    return 1;
}

int8_t sub_14220e9a0(void)
{
    uint64_t v1, v2;
    uint8_t local_1;

    sub_14220cbb0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_144da28d0(1);
        sub_140333d30(&local_1);
        v1 = sub_1407a5f00();
        sub_14220a0b0((uint32_t)v1, 0);
        sub_144fab4b0(1);
    } else {
        sub_140333d30(&local_1);
        v2 = sub_1407a5f00();
        sub_14220a0b0((uint32_t)v2, 0);
    }
    sub_140333d20(local_1);
    return 1;
}

int8_t sub_14220ea40(void)
{
    sub_14220ca30();
    return 1;
}

int8_t sub_14220ea50(void)
{
    return *(uint8_t *)&g_14712b605 & 1;
}

int8_t sub_14220ea60(void)
{
    sub_145b2abf0();
    return 1;
}

void sub_14220ea70(struct class_146186e20 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1421c25a0(((struct s_140141730_0 *)(a1)), 1, 0xd5351518) + 217));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfb;
    return;
}

int8_t sub_14220ea90(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 40))(&g_14aad5eb0);
    return 1;
}

int8_t sub_14220eab0(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) = 0;
    sub_140b83940();
    return 1;
}

int8_t sub_14220eb00(void)
{
    sub_141fff710(0);
    return 1;
}

uint64_t sub_14220eb20(struct s_14220eb20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_14220eb20_32 *v3, *v4, *v5, *v6;

    sub_140004b40(a1);
    v1 = a1->f0x38_64;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(a1)));
    }
    v2 = (uint64_t)a1 + 48;
    if (a2 == 0) {
        for (;;) {
            v3 = (struct s_14220eb20_32 *)a1->f0x28_64;
            if (v3 != NULL) {
                a1->f0x28_64 = v3->f0x70_64;
                v3->f0x70_64 = 0;
                v4 = (struct s_14220eb20_32 *)a1->f0x28_64;
                *(uint64_u *)(v4 == NULL ? v2 : (uint64_t)v4 + 120) = 0;
                a1->f0x38_64 = v1 - 1;
            }
            sub_144d9dab0(a1);
            ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
            sub_140004b40(a1);
            sub_14220ec10(a1, ((struct s_14220ec10_1 *)(v3)));
            v1 = a1->f0x38_64;
            if (v1 == 0) {
                return ((uint64_t)(sub_144d9dab0(a1)));
            }
        }
    }
    do {
        v5 = (struct s_14220eb20_32 *)a1->f0x28_64;
        if (v5 != NULL) {
            a1->f0x28_64 = v5->f0x70_64;
            v5->f0x70_64 = 0;
            v6 = (struct s_14220eb20_32 *)a1->f0x28_64;
            *(uint64_u *)(v6 == NULL ? v2 : (uint64_t)v6 + 120) = 0;
            a1->f0x38_64 = v1 - 1;
        }
        sub_14220ec10(a1, ((struct s_14220ec10_1 *)(v5)));
        v1 = a1->f0x38_64;
    } while (v1 != 0);
    return ((uint64_t)(sub_144d9dab0(a1)));
}

void sub_14220ec10(struct s_14220ec10_0 *a1, struct s_14220ec10_1 *a2)
{
    uint64_t v1, v8;
    struct s_14220ec10_32 *v2, *v3, *v5, *v6, *v7;
    bool v4;
    void *v9;

    if (a2->f0x68_8 != 1) {
        v1 = a2->f0x60_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        sub_140093420(((void *)(a1->f0x20_64)), ((uint64_t)(a2))); return;
    }
    v2 = ((struct s_14220ec10_32 *)(((char *)((void *)a1)) + 1232));
    v3 = v2;
    do {
        v3 = (struct s_14220ec10_32 *)v3->f0x0_64;
        v4 = v2 == v3;
        if (v4) break;
    } while ((uint64_t)v3 + 16 != (uint64_t)a2);
    if (__builtin_expect(!!(v4), 0)) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v5 = (struct s_14220ec10_32 *)v3->f0x0_64;
        v6 = (struct s_14220ec10_32 *)v3->f0x8_64;
        v5->f0x8_64 = (uint64_t)v6;
        v6->f0x0_64 = (uint64_t)v5;
        v7 = ((struct s_14220ec10_32 *)(((char *)((void *)a1)) + 1216));
        v3->f0x8_64 = (uint64_t)v3;
        v3->f0x0_64 = (uint64_t)v7;
        v3->f0x8_64 = a1->f0x4c8_64;
        a1->f0x4c8_64 = (uint64_t)v3;
        *(ptr_u *)v3->f0x8_64 = v3;
        v8 = a2->f0x60_64;
        if (v8 != 0) {
            v9 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            ((fn_t)v8)(v9, v9, v7);
        }
        a1->f0x4e0_64 = a1->f0x4e0_64 - 1;
    }
    return;
}

void sub_14220ecf0(void *a1)
{
    *(uint8_t *)a1 = 255;
    return;
}

int32_t sub_14220ed00(uint32_t a1, struct s_14220d9b0_1 *a2)
{
    return sub_14220d9b0(a1, a2);
}

void sub_14220ed10(struct s_14220d050_0 *a1)
{
    sub_14220d050(a1, 0); return;
}

int32_t sub_14220ed20(void)
{
    return sub_14220da60(5, 1);
}

int32_t sub_14220ed30(struct s_14220dc80_0 *a1, uint32_t a2)
{
    return sub_14220dc80(a1, a2);
}

void sub_14220ed40(struct s_14220cf60_0 *a1, void *a2, struct s_14079e350_0 *a3, struct s_14220cf60_3 *a4)
{
    sub_14220cf60(a1, a2, a3, a4); return;
}

int8_t sub_14220ed50(uint8_t a1, void *a2)
{
    return sub_14220d710(a1, a2);
}
