#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c06090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521c90.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_1409ad530.h"
#include "americas/src/sub_story/game/task/ai_1409ad560.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141407de0.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/control/control_1417f1ff0.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/stats/stats_141d7b380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fdaef0.h"
#include "americas/src/sub_story/game/audio/audio_142044b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14208bf50.h"
#include "americas/src/sub_story/game/physics/physics_14211f310.h"
#include "americas/src/sub_story/game/task/ai_142146630.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14245c070.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_142462970.h"
#include "americas/src/sub_story/game/system/system_14246cac0.h"
#include "americas/src/sub_story/game/audio/audio_142a99130.h"
#include "americas/src/sub_story/game/audio/audio_142a991a0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142aaa8a0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/network/network_142f5ab40.h"
#include "americas/src/sub_story/game/script/script_142f71d10.h"
#include "americas/src/sub_story/game/animation/animation_143158f80.h"
#include "americas/src/sub_story/game/script/script_1437e13d0.h"
#include "americas/src/sub_story/game/audio/audio_14451e250.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/script/script_144875650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453357c0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1458276d0.h"

int8_t sub_144c06090(struct s_144c06090_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_144c06090_32 *v3;
    uint8_t v4;
    uint8_t local_39[1];
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144c06090_32 *)sub_1407ba630(local_38);
    }
    if ((uint8_t)sub_1409ad560(v3) == 0) {
        v4 = 0;
    } else if (a2 != -2) {
        local_28 = *(uint128_u *)a1;
        sub_144c06150(local_38, &local_28, a2, local_39);
        v4 = 1;
        if (*(uint32_u *)local_38 == 0 && *(uint32_u *)&local_38[4] == 0 && *(uint32_u *)&local_38[8] == 0) {
            v4 = *(uint32_u *)&local_38[12] != 0;
        }
    } else {
        v5 = sub_1411f9eb0(sub_144eb3780(v3->f0x9c_32) + 64, 0, 1, 0, 0);
        v4 = (int32_t)v5 > 0;
    }
    return v4;
}

void sub_144c06150(struct s_1402a6520_1 *a1, struct s_144c06150_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_144c06150_32 *v3;
    uint32_t v4, v6, v10;
    struct s_144c06150_33 *v5;
    void *v7;
    struct s_144ef3fe0_0 *v8;
    struct s_144c06150_34 *v9;
    uint8_t local_40[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    *(uint8_t *)a4 = 0;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144c06150_32 *)sub_1407ba630(local_40);
    }
    if ((uint8_t)sub_1409ad560(v3) == 0) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144c06150_33 *)sub_144eb3780(v4);
    v6 = a3 + 1;
    if ((uint8_t)sub_1451edeb0(v5->f0x8_64, v6) == 0) {
        return;
    }
    v7 = (void *)v5 + 64;
    v8 = (struct s_144ef3fe0_0 *)sub_144db6390(v7, v6);
    if (v8 != NULL) {
        sub_1402a6520(v8, a1, 2); return;
    }
    if (v3->f0x30_8 != 2) {
        return;
    }
    v9 = (struct s_144c06150_34 *)sub_144dc1e80(v4);
    if (v9 == NULL) {
        v10 = v4;
    } else if ((v9->f0x11_8 & 1) == 0) {
        v10 = v4;
    } else {
        *(uint8_t *)a4 = 1;
        v10 = v3->f0x9c_32;
    }
    v8 = (struct s_144ef3fe0_0 *)sub_144c06240(v10, v7, v6);
    if (v8 == NULL) {
        return;
    }
    sub_1402a6520(v8, a1, 2); return;
}

uint64_t sub_144c06240(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_144c06240_32 *v1;

    v1 = (struct s_144c06240_32 *)sub_144dc1e80(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x11_8 & 1) == 0), 1)) {
        return 0;
    }
    return sub_144db6390(a2, a3);
}

int32_t sub_144c06280(struct s_144c06280_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144c06280_32 *v3;
    struct s_1437e13d0_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c06280_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_1437e13d0_0 *)sub_14074f4f0(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_1437e13d0(v4, a2);
            }
        }
    }
    return 0;
}

int32_t sub_144c062e0(struct s_144c062e0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144c062e0_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = (struct s_144c062e0_32 *)sub_145009180(a1->f0x9c_32);
        if (v2 != NULL) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14abbef44 - v2->f0x90_32 < 2);
        }
    }
    return v1;
}

int32_t sub_144c06320(uint32_t a1)
{
    struct s_144c06320_32 *v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c06320_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e54a0(v1->f0x19c_32, v1->f0x218_8, 1);
}

int8_t sub_144c06360(uint32_t a1)
{
    struct s_144c06360_32 *v1;
    uint8_t v2;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c06360_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = ((v1->f0x218_8 & 0x10) >> 4) & (v1->f0x19c_32 == 7);
    }
    return v2;
}

int8_t sub_144c063a0(uint32_t a1)
{
    struct s_144c063a0_32 *v1;
    uint8_t v2;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c063a0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x19c_32 > 4;
    }
    return v2;
}

int8_t sub_144c063d0(uint32_t a1)
{
    struct s_144c063d0_32 *v1;
    uint8_t v2;
    int32_t v3;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c063d0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x19c_32;
        if (v3 == 7) {
            v2 = 1;
        } else {
            v2 = (v3 < 6) & ((v1->f0x218_8 & 0x20) >> 5);
        }
    }
    return v2;
}

int8_t sub_144c06420(uint32_t a1)
{
    struct s_144c06420_32 *v1;
    uint8_t v2;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c06420_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x19c_32 != 0;
    }
    return v2;
}

int8_t sub_144c06450(void)
{
    return sub_14451e3c0();
}

int8_t sub_144c06460(void)
{
    return sub_14246cac0();
}

int8_t sub_144c06470(uint32_t a1)
{
    return sub_142f71d10(a1);
}

int32_t sub_144c06480(uint32_t a1, uint32_t a2)
{
    struct s_142461d10_0 *v1;

    v1 = (struct s_142461d10_0 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142461d10(v1, a2);
}

int8_t sub_144c064c0(void)
{
    struct s_144c064c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144c064c0_32 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x38c_32 == 3;
    }
    return v2;
}

int8_t sub_144c064f0(struct s_144c064f0_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_144c064f0_32 *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c064f0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x20_64 + 92);
            v5 = sub_144fc6490(v4);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return sub_144fc64b0(v4);
        }
    }
    return 0;
}

int32_t sub_144c06550(struct s_144c06550_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_144c06550_32 *v3;
    struct s_144c06550_33 *v4;
    struct s_144c06550_34 *v5, *v6;
    struct s_144c06550_35 *v7;
    uint8_t v8;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(sub_140669080(a1, 0, 0)) != 4) {
        if ((uint32_t)sub_140668f90(sub_140669080(a1, 1, 0)) != 4) {
            return 0;
        }
    }
    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144f3a1d0(v1);
    v3 = (struct s_144c06550_32 *)sub_144d9f7c0(v1);
    v4 = (struct s_144c06550_33 *)sub_144dd7540(v1);
    if (((v4 == NULL) | ((v3 == NULL) | (v2 == NULL))) != 0) {
        return 0;
    }
    v5 = (struct s_144c06550_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    if ((int32_t)v4->f0x10_32 < 0 || (v4->f0x14_8 & 1) != 0) {
        return (uint64_t)v5;
    }
    v6 = (struct s_144c06550_34 *)sub_144f3a0a0(v2);
    v7 = (struct s_144c06550_35 *)v3->f0x1eb0_64;
    v8 = 1;
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        if ((uint8_t)sub_141241af0(v6->f0x8_64, v6->f0x28_64) == 0) {
            v5 = v6;
        } else {
            v8 = (uint8_t)sub_1411f9e80(v6->f0xc4_32);
            v5 = v6;
        }
    }
    if (v7 == NULL || (v8 | (v7->f0x100_32 != 0x407ce5ef)) == 1) {
        if ((uint8_t)sub_140d15e70(a1->f0x9c_32) != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        return sub_1410976a0(a1);
    }
    return 0;
}

int32_t sub_144c06670(struct s_144c06670_0 *a1, struct s_1414a1c90_0 *a2)
{
    uint64_t v1, v2, v7, v9;
    struct s_144c06670_32 *v3;
    uint32_t v4, v10, v11;
    struct s_144c06670_33 *v5;
    struct s_144c06670_34 *v6;
    int32_t v8;
    void *v12;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144c06670_32 *)sub_14526e340(local_30);
    }
    if ((uint8_t)sub_140b436b0(v3, 2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1414a1c90(a2, 0) == 0) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144c06670_33 *)sub_144dd7540(v4);
    v6 = (struct s_144c06670_34 *)sub_144da10f0(v4);
    if (v5 == NULL) {
        v7 = v4;
    } else {
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145234ca0(v5, 1) != 0) goto L_b16;
    }
    if (v6 == NULL) {
        v7 = 0;
    } else if ((v6->f0x3c0_8 & 4) == 0) {
        v7 = 0;
    } else {
        v8 = v6->f0x3b8_32;
        if (v8 < 1) {
            v7 = 0;
        } else {
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)((void *)v6 + (v9 << 2) + 848);
                if (__builtin_expect(!!((v10 & 0xffff0000) == 0x20000), 1)) {
                    v11 = v10;
                    break;
                }
                v9 = v9 + 1;
                if ((uint64_t)v8 == v9) {
                    v11 = 0xffffffff;
                    break;
                }
            }
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v11 != -1);
        }
    }
L_b16:
    if ((v5->f0x10_8 & 0x20) == 0) {
        v12 = NULL;
    } else {
        v12 = (void *)v5->f0x898_64;
    }
    return (v7 & 0xffffffffffffff00) | (~(uint8_t)v7 & (v12 == a2));
}

int8_t sub_144c06780(struct s_144c06780_0 *a1)
{
    struct s_144c06780_32 *v1;

    if ((uint8_t)sub_1409ad530(a1) != 0) {
        v1 = (struct s_144c06780_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((v1->f0x3a_8 & 4) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144c067c0(struct s_144c067c0_0 *a1, struct s_144c067c0_1 *a2)
{
    uint64_t v1, v2, v5, v9;
    struct s_1409ad560_0 *v3;
    uint32_t v4, v7, v10, v11;
    struct s_144c067c0_32 *v6;
    int32_t v8;
    uint8_t local_20[16];

    if (__builtin_expect(!!((uint8_t)sub_140b436b0(a1, 2) == 0), 0)) {
        return 0;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1409ad560_0 *)sub_1407ba630(local_20);
    }
    if ((uint8_t)sub_1409ad560(v3) == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144e58980(v4);
    if (__builtin_expect(!!(((v5 != (uint64_t)v3) | (v5 == 0)) != 0), 0)) {
        return 0;
    }
    v6 = (struct s_144c067c0_32 *)sub_144da10f0(v4);
    v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if ((v6->f0x3c0_8 & 4) == 0) {
        return v7;
    }
    v8 = v6->f0x3b8_32;
    if (v8 < 1) {
        return v7;
    }
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)((void *)v6 + (v9 << 2) + 848);
        if ((v10 & 0xffff0000) == 0x20000) {
            v11 = v10;
            break;
        }
        v9 = v9 + 1;
        if ((uint64_t)v8 == v9) {
            v11 = 0xffffffff;
            break;
        }
    }
    return (v9 & 0xffffffffffffff00) | (uint8_t)(v11 == -1);
}

uint64_t sub_144c06890(struct s_144c06890_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_140b436b0(a1, 2) != 0) {
        v1 = (void *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 2);
        if (v1 != NULL) {
            return VCALL(v1, 137)(v1);
        }
    }
    return 0;
}

int32_t sub_144c068f0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    struct s_144c068f0_32 *v1;
    uint32_t local_14;

    local_14 = a1;
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_144c068f0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_14);
    if (v1 != NULL) {
        if (__builtin_expect(!!(a3 == 0), 0)) {
            return sub_140219500(v1->f0x38_64, v1->f0x40_16, a2);
        }
        return sub_140521c90(v1, a2, 0);
    }
    return 0;
}

int8_t sub_144c06960(struct s_144c06960_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_10);
        if (v3 != 0) {
            v4 = sub_145453850(v3);
            if (v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144c069b0(struct s_144c069b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v15;
    struct s_144c069b0_32 *v2;
    struct s_144f515e0_0 *v3;
    struct s_144c069b0_33 *v4;
    struct s_144c069b0_34 *v5;
    uint64_t v6, v16, v25, v26;
    struct s_144c069b0_35 *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v23;
    v256_t v17, v18, v19, v20, v21, v22;
    void *v24;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (__builtin_expect(!!((uint8_t)sub_140b436b0(a1, 1) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144c069b0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0xb79_8 & 8) != 0) {
        v3 = (struct s_144f515e0_0 *)sub_1450021b0(v2->f0x688_64);
        if (v3 != NULL) {
            v4 = (struct s_144c069b0_33 *)sub_144f515e0(v3);
            return v4->f0x30_8 == 2;
        }
    }
    v5 = (struct s_144c069b0_34 *)sub_1450f21c0(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_144ead4e0(v5->f0x8_64, v5->f0x28_64);
    }
    if ((uint8_t)a2 == 0) {
        return 0;
    }
    v7 = (struct s_144c069b0_35 *)v2->f0x928_64;
    v8 = (uint8_t)(v7->f0xc_8 - 1) > 1 ? NULL : v7;
    if ((((uint8_t)v6 ^ 1) | (v8 == NULL)) != 0) {
        return 0;
    }
    v9 = *(uint128_t *)((void *)a1 + 112);
    v10 = v8->f0xb0_32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = (uint128_t)as_u32(v8->f0xe0_f32 + v8->f0x28_f32);
    *(uint32_u *)&local_428[368] = 0;
    v13 = v8->f0xb8_32;
    v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0x3f80000000000000, v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9));
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v15 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            if (v15 >= 257) {
                *(uint32_u *)&local_8c8[32] = v15;
            }
            memcpy(local_8a0, local_db0, v16);
            *(uint32_u *)&local_8c8[36] = v15;
        }
        v17 = *(v256_u *)&local_db0[1056];
        v18 = *(v256_u *)&local_db0[1088];
        v19 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v18;
        *(v256_u *)&local_8a0[1056] = v17;
        v20 = *(v256_u *)&local_db0[1144];
        v21 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v19;
        *(v256_u *)local_428 = v20;
        *(v256_u *)&local_428[32] = v21;
        v22 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v22;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1104] = sub_141407de0(v8);
    *(uint64_u *)&local_8a0[1096] = 0x20000c0;
    v23 = v8->f0x2c_32;
    v24 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dd8 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v14);
    local_de8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_dd8[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v14);
    sub_1453159b0(v24, local_dd8, &local_de8);
    v25 = sub_1400d0610(local_8c8, 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    if ((uint8_t)v25 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144c06d20(struct s_144c06d20_0 *a1, struct s_144c06d20_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v18, v27, v28, v29, v30, v32, v38, v39;
    struct s_1409ad560_0 *v3;
    struct s_144f515e0_0 *v4;
    uint32_t v5, v17, v25;
    struct s_144c06d20_32 *v6;
    struct s_14208bf50_0 *v7;
    struct s_144c06d20_33 *v8, *v9;
    struct s_144c06d20_34 *v10;
    uint128_t v11, v12, v13, v14, v16, v36;
    float v15;
    v256_t v19, v20, v21, v22, v23, v24;
    void *v26, *v34, *v37;
    uint16_t v31;
    struct s_144c06d20_37 *v33, *v35;
    uint128_t local_1638;
    uint8_t local_1628[40];
    uint8_t local_1600[1256];
    uint8_t local_1118[40];
    uint8_t local_10f0[1133];
    uint8_t local_c78[400];
    uint8_t local_ae8[572];
    uint8_t local_8a8[37];
    uint8_t local_878[2032];

    __chkstk();
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_1118 = v1;
    *(uint64_u *)&local_1118[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1409ad560_0 *)sub_140d35050(local_1118);
    }
    if ((uint8_t)sub_140b436b0(a1, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409ad560(v3) == 0) {
        return 0;
    }
    v4 = (struct s_144f515e0_0 *)sub_144f515e0(a1);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((void *)v4 == v3) {
        return v5;
    }
    v6 = (struct s_144c06d20_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    if ((v6->f0xb79_8 & 8) != 0) {
        v7 = (struct s_14208bf50_0 *)sub_1450021b0(v6->f0x688_64);
    } else {
        v7 = NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_14208bf50(v7, v3, a1, 0) != 0), 0)) {
        return v5;
    }
    if ((uint8_t)sub_14208bf50(sub_145001f10(v6, 0, 1), v3, a1, 0) != 0) {
        return v5;
    }
    v8 = (struct s_144c06d20_33 *)v6->f0x928_64;
    v9 = (uint8_t)(v8->f0xc_8 - 1) < 2 ? v8 : NULL;
    v10 = (struct s_144c06d20_34 *)sub_1450f21c0(a1->f0x9c_32);
    if (v10 == NULL || v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead4e0(v10->f0x8_64, v10->f0x28_64) == 0) {
        return 0;
    }
    v11 = *(uint128_t *)((void *)a1 + 112);
    v12 = v9->f0xb8_32;
    v13 = v9->f0xb0_32;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v9->f0xe0_f32 + v9->f0x28_f32;
    *(ptr_u *)local_8a8 = local_878;
    v16 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0x3f80000000000000, v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v11));
    *(uint128_u *)&local_8a8[8] = 0;
    *(uint32_u *)&local_8a8[32] = 0;
    *(uint64_u *)&local_8a8[24] = 0x20ffffffff;
    *(uint8_t *)&local_8a8[36] = 0;
    *(v256_u *)&local_878[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_878 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[32] = 0xffffffff00000000;
    *(uint16_u *)&local_878[40] = 0xffff;
    *(v256_u *)&local_878[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[96] = 0xffffffff00000000;
    *(uint16_u *)&local_878[104] = 0xffff;
    *(v256_u *)&local_878[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[160] = 0xffffffff00000000;
    *(uint16_u *)&local_878[168] = 0xffff;
    *(v256_u *)&local_878[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[224] = 0xffffffff00000000;
    *(uint16_u *)&local_878[232] = 0xffff;
    *(v256_u *)&local_878[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[288] = 0xffffffff00000000;
    *(uint16_u *)&local_878[296] = 0xffff;
    *(v256_u *)&local_878[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[352] = 0xffffffff00000000;
    *(uint16_u *)&local_878[360] = 0xffff;
    *(v256_u *)&local_878[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[416] = 0xffffffff00000000;
    *(uint16_u *)&local_878[424] = 0xffff;
    *(v256_u *)&local_878[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[480] = 0xffffffff00000000;
    *(uint16_u *)&local_878[488] = 0xffff;
    *(v256_u *)&local_878[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[544] = 0xffffffff00000000;
    *(uint16_u *)&local_878[552] = 0xffff;
    *(v256_u *)&local_878[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[608] = 0xffffffff00000000;
    *(uint16_u *)&local_878[616] = 0xffff;
    *(v256_u *)&local_878[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[672] = 0xffffffff00000000;
    *(uint16_u *)&local_878[680] = 0xffff;
    *(v256_u *)&local_878[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[736] = 0xffffffff00000000;
    *(uint16_u *)&local_878[744] = 0xffff;
    *(v256_u *)&local_878[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[800] = 0xffffffff00000000;
    *(uint16_u *)&local_878[808] = 0xffff;
    *(v256_u *)&local_878[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[864] = 0xffffffff00000000;
    *(uint16_u *)&local_878[872] = 0xffff;
    *(v256_u *)&local_878[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[928] = 0xffffffff00000000;
    *(uint16_u *)&local_878[936] = 0xffff;
    *(v256_u *)&local_878[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[992] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1000] = 0xffff;
    *(v256_u *)&local_878[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1064] = 0xffff;
    *(v256_u *)&local_878[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1128] = 0xffff;
    *(v256_u *)&local_878[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1192] = 0xffff;
    *(v256_u *)&local_878[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1256] = 0xffff;
    *(v256_u *)&local_878[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1320] = 0xffff;
    *(v256_u *)&local_878[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1384] = 0xffff;
    *(v256_u *)&local_878[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1448] = 0xffff;
    *(v256_u *)&local_878[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1512] = 0xffff;
    *(v256_u *)&local_878[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1576] = 0xffff;
    *(v256_u *)&local_878[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1640] = 0xffff;
    *(v256_u *)&local_878[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1704] = 0xffff;
    *(v256_u *)&local_878[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1768] = 0xffff;
    *(v256_u *)&local_878[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1832] = 0xffff;
    *(v256_u *)&local_878[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1896] = 0xffff;
    *(v256_u *)&local_878[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1960] = 0xffff;
    *(v256_u *)&local_878[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_878[2024] = 0xffff;
    *(uint32_u *)&local_c78[368] = 0;
    *(uint128_u *)&local_c78[376] = 0;
    *(ptr_u *)&local_c78[392] = local_ae8;
    *(uint32_u *)&local_c78[384] = 6;
    *(uint64_u *)&local_ae8[48] = 128;
    *(uint32_u *)&local_ae8[568] = 0;
    ((struct s_144f63ee0_0 * (*)(FD_ANYARGS))sub_144f63ee0)(local_1628, 255);
    if (*(uint8_t *)(*(uint64_u *)local_1628 + 30) != 3) {
        memcpy(local_1118, local_1628, 1296);
    } else {
        v17 = *(uint32_u *)&local_1628[36];
        *(v256_u *)local_1118 = *(v256_u *)local_1628;
        *(uint64_u *)&local_1118[32] = 256;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            if (v17 >= 257) {
                *(uint32_u *)&local_1118[32] = v17;
            }
            memcpy(local_10f0, local_1600, v18);
            *(uint32_u *)&local_1118[36] = v17;
        }
        v19 = *(v256_u *)&local_1600[1056];
        v20 = *(v256_u *)&local_1600[1088];
        v21 = *(v256_u *)&local_1600[1024];
        *(v256_u *)&local_10f0[1101] = *(v256_u *)&local_1600[1101];
        *(v256_u *)&local_10f0[1088] = v20;
        *(v256_u *)&local_10f0[1056] = v19;
        v22 = *(v256_u *)&local_1600[1144];
        v23 = *(v256_u *)&local_1600[1176];
        *(v256_u *)&local_10f0[1024] = v21;
        *(v256_u *)local_c78 = v22;
        *(v256_u *)&local_c78[32] = v23;
        v24 = *(v256_u *)&local_1600[1224];
        *(v256_u *)&local_c78[64] = *(v256_u *)&local_1600[1208];
        *(v256_u *)&local_c78[80] = v24;
    }
    v25 = *(uint32_u *)&local_8a8[32];
    *(ptr_u *)local_1118 = local_c78;
    *(ptr_u *)&local_c78[376] = local_8a8;
    if (v25 == 3) {
        sub_144e71130(*(uint32_u *)&local_8a8[24]);
        *(uint16_u *)&local_8a8[30] = 0;
        *(uint32_u *)&local_8a8[32] = 0;
        v26 = *(ptr_u *)local_8a8;
        if (v26 == NULL) goto L_b35;
        memset(v26, 0, (uint32_t)*(uint16_u *)&local_8a8[28] << 6);
        if (*(uint16_u *)&local_8a8[28] != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = *(uint64_u *)local_8a8 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < *(uint16_u *)&local_8a8[28]);
        }
    }
    v30 = *(uint64_u *)local_8a8;
    if (v30 == 0) {
    L_b35:
        sub_144ec6720();
        v31 = *(uint16_u *)&local_8a8[28];
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_144c06d20_37 *)sub_144f97130(v32);
        if (__builtin_expect(!!(v31 != 0 && v33 != NULL), 1)) {
            v34 = (void *)v33 + v32;
            v35 = v33;
            do {
                *(v256_u *)((void *)v35 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = (void *)v35 + 64;
            } while (v35 != v34);
        }
        *(ptr_u *)local_8a8 = v33;
        sub_144ec6670();
        *(uint8_t *)&local_8a8[36] = 1;
        v30 = *(uint64_u *)local_8a8;
    }
    sub_144f65500(*(uint64_u *)local_1118, v30, *(uint16_u *)&local_8a8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1118 + 16) = local_8a8;
    *(uint32_u *)&local_c78[368] = 1;
    *(uint64_u *)&local_10f0[1104] = sub_141407de0(v9);
    *(uint64_u *)&local_10f0[1096] = 0x20000c0;
    ((void (*)(FD_ANYARGS))sub_140ea2430)(local_1118, v3, 233, 0);
    v36 = v9->f0x2c_32;
    v37 = (void *)sub_144febb80(local_1118);
    *(uint128_t *)local_1628 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v16);
    local_1638 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    *(uint128_t *)&local_1628[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v16);
    sub_1453159b0(v37, local_1628, &local_1638);
    v38 = sub_1400d0610(local_1118, 0);
    *(uint64_u *)&local_ae8[48] = 128;
    *(uint32_u *)&local_c78[388] = 0;
    v39 = *(uint64_u *)&local_c78[392];
    if (__builtin_expect(!!((uint64_t)local_ae8 != v39 && v39 != 0), 1)) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_c78[384] = 6;
    *(uint64_u *)&local_c78[392] = 0;
    sub_144f67c80(local_1118);
    sub_144e510e0(local_8a8);
    if ((uint8_t)v38 != 0) {
        return v5;
    }
    return 0;
}

int32_t sub_144c07690(struct s_142146630_1 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t local_20[16];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_142146630(local_20, a1, 1);
    if (__builtin_expect(!!(*(uint32_u *)local_20 == 0 && *(uint32_u *)&local_20[4] == 0 && *(uint32_u *)&local_20[8] == 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&local_20[12] != 0);
    }
    return v1;
}

int8_t sub_144c076d0(struct s_144c076d0_0 *a1, struct s_144c076d0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v8;
    struct s_144c076d0_32 *v3;
    struct s_1409ad560_0 *v6;
    struct s_144c076d0_33 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144c076d0_32 *)sub_14526e340(local_20);
    }
    if ((uint8_t)sub_140b436b0(v3, 2) == 0) {
        return 0;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1409ad560_0 *)sub_1407ba630(local_20);
    }
    if ((uint8_t)sub_1409ad560(v6) != 0) {
        v7 = (struct s_144c076d0_33 *)sub_144dd7540(v3->f0x9c_32);
        v8 = sub_144e2e1d0(v7->f0x4e0_32);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        return sub_144e2e1d0(v7->f0x4e4_32);
    }
    return 0;
}

int32_t sub_144c07780(void)
{
    return sub_1405dbcf0(*(uint64_u *)&g_14ab73228);
}

int8_t sub_144c07790(void)
{
    struct class_146194cc0 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = *(uint8_t *)(v1->vt->vf9(v1)   + 82);
    return v2;
}

int8_t sub_144c077b0(uint32_t a1)
{
    struct s_140241330_0 *v1;
    uint64_t v2;

    v1 = (struct s_140241330_0 *)sub_14211f310();
    if (v1 != NULL) {
        v2 = sub_140241330(v1, a1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144c077e0(void *a1, uint32_t a2)
{
    struct s_144c077e0_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144c077e0_32 *)sub_141a0d960(&local_18);
    if (__builtin_expect(!!(a2 <= 3 && v1 != NULL && v1->f0x1e8_16 > a2), 1)) {
        if (*(uint8_t *)(v1->f0x1e0_64 + (uint64_t)a2 * 656 + 638) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144c07840(struct s_144c07840_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144875650_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144875650_0 *)sub_140350170(local_18);
        if (v3 != NULL) {
            return sub_144875650(v3, a2);
        }
    }
    return 0;
}

int8_t sub_144c07890(uint32_t a1)
{
    return sub_142f050f0(a1);
}

int8_t sub_144c078a0(uint32_t a1)
{
    return sub_142f5ab40(*(uint64_u *)&g_14aae3b18, a1);
}

int32_t sub_144c078b0(uint8_t a1)
{
    struct s_142aa6f30_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab739c0;
    if (a1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_14, 0);
        v2 = local_14;
    }
    return sub_142aa6f30(v1, v2);
}

int32_t sub_144c078e0(uint8_t a1)
{
    struct s_142aa6d00_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab739c0;
    if (a1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_14, 0);
        v2 = local_14;
    }
    return sub_142aa6d00(v1, v2);
}

int32_t sub_144c07910(uint8_t a1)
{
    struct s_142aa6e40_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab739c0;
    if (a1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_14, 0);
        v2 = local_14;
    }
    return sub_142aa6e40(v1, v2);
}

int32_t sub_144c07940(uint8_t a1)
{
    struct s_142aa6c70_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab739c0;
    if (a1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_14, 0);
        v2 = local_14;
    }
    return sub_142aa6c70(v1, v2);
}

int32_t sub_144c07970(void)
{
    return sub_142aaa8a0();
}

int32_t sub_144c07980(uint32_t a1)
{
    if ((uint8_t)sub_141d7b380() == 0) {
        return 0;
    }
    return sub_143158f80(a1);
}

int32_t sub_144c079b0(struct s_144c079b0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_145009180(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_145009150(v1, 1, 1);
        }
    }
    return 0;
}

int8_t sub_144c079f0(void *a1, uint32_t a2)
{
    struct s_144c079f0_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144c079f0_32 *)sub_141a0d960(&local_18);
    if (__builtin_expect(!!(a2 <= 3 && v1 != NULL && v1->f0x1e8_16 > a2), 1)) {
        if (*(uint8_t *)(v1->f0x1e0_64 + (uint64_t)a2 * 656 + 636) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144c07a50(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_140add3d0_0 *v1;
    uint32_t local_54;
    uint8_t local_50[40];

    local_54 = a1;
    v1 = (struct s_140add3d0_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_54);
    if (v1 != NULL) {
        sub_142aa82d0(local_50, a2, a3, a4, a5, a6, a7, a8);
        sub_140add3d0(v1, local_50);
    }
    return;
}

void sub_144c07ae0(struct s_144c07ae0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    struct s_144c07ae0_32 *v3;
    struct s_144c07ae0_33 *v4;
    uint32_t v5;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c07ae0_32 *)sub_140d35050(local_30);
        if (v3 != NULL) {
            v4 = (struct s_144c07ae0_33 *)sub_144eb3780(v3->f0x9c_32);
            v5 = a2 + 1;
            if ((uint8_t)sub_1451edeb0(v4->f0x8_64, v5) != 0) {
                sub_141fdaef0(v3, v5, a3, a4, 0);
            }
        }
    }
    return;
}

uint64_t sub_144c07b60(uint32_t a1)
{
    return sub_144861d10(a1);
}

int32_t sub_144c07b70(uint32_t a1)
{
    return sub_144861d50(a1);
}

int32_t sub_144c07b80(uint32_t a1, uint32_t a2)
{
    struct s_144c07b80_32 *v1;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = a1;
    v1 = (struct s_144c07b80_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_14);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_142a991a0(v1->f0x28_64, v1->f0x30_16, &local_18, a2);
        v2 = local_18;
    }
    return v2;
}

void sub_144c07bd0(struct s_1402a6520_1 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142aa6c00_0 *v1;
    struct s_144c07bd0_32 *v2;
    struct s_144ef3fe0_0 *v3;
    uint32_t local_14;

    *(uint128_u *)a1 = 0;
    v1 = *(ptr_u *)&g_14ab739c0;
    local_14 = a2;
    v2 = (struct s_144c07bd0_32 *)sub_142aa6c00(v1, &local_14);
    if (v2 != NULL) {
        v3 = (struct s_144ef3fe0_0 *)sub_142a99130(v2->f0x28_64, v2->f0x30_16, a3);
        if (v3 != NULL) {
            sub_1402a6520(v3, a1, 2); return;
        }
    }
    return;
}

int32_t sub_144c07c40(uint32_t a1)
{
    struct s_144c07c40_32 *v1;
    uint32_t v2;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c07c40_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x19c_32;
    }
    return v2;
}

int32_t sub_144c07c70(uint32_t a1)
{
    struct s_144c07c70_32 *v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c07c70_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1458276d0(v1->f0x19c_32, v1->f0x218_8);
}

int32_t sub_144c07cb0(uint32_t a1)
{
    struct s_144c07cb0_32 *v1;
    uint32_t v2;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c07cb0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x30_16;
    }
    return v2;
}

int32_t sub_144c07ce0(uint32_t a1)
{
    struct s_144c07ce0_32 *v1;
    uint32_t v2;
    struct s_144c07ce0_33 *v3;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c07ce0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_144c07ce0_33 *)v1->f0x108_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x28_16;
        }
    }
    return v2;
}

int8_t sub_144c07d20(uint32_t a1)
{
    struct s_144c07d20_32 *v1;
    uint8_t v2;
    int32_t v3, v5;
    struct s_144c07d20_33 *v4;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c07d20_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else if ((int32_t)v1->f0x19c_32 < 3) {
        v2 = 0;
    } else {
        v3 = v1->f0x1e4_32;
        v4 = (struct s_144c07d20_33 *)v1->f0x108_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x28_16 - (uint32_t)v4->f0x56_16;
        }
        v2 = v3 >= v5;
    }
    return v2;
}

int32_t sub_144c07d80(uint32_t a1)
{
    struct s_144c07d80_32 *v1;
    uint32_t v2;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c07d80_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL || ((int32_t)v1->f0x19c_32 <= 1 && (v1->f0x218_8 & 2) == 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1e4_32;
    }
    return v2;
}

void sub_144c07dd0(void *a1, uint32_t a2)
{
    struct s_144c07dd0_32 *v1;
    uint64_t v2;
    struct s_144c07dd0_33 *v3;

    v1 = (struct s_144c07dd0_32 *)sub_145335960(*(uint64_u *)&g_14ab5cdf8, a2);
    if (v1 == NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "OFF",   &v2);
    } else {
        v3 = (struct s_144c07dd0_33 *)v1->f0x360_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x8_32;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_144c07e20(uint32_t a1, struct s_142462970_3 *a2)
{
    struct s_144c07e20_32 *v1;

    v1 = *(ptr_u *)&g_14ab5cdf8;
    sub_142462970(v1->f0x8_64, v1->f0x10_16, a1, a2); return;
}

int32_t sub_144c07e40(struct s_144c07e40_0 *a1)
{
    struct s_1451dc3c0_0 *v1;
    struct s_144c07e40_32 *v2;
    struct s_144c07e40_33 *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1451dc3c0_0 *)sub_145009180(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144c07e40_32 *)sub_1451dc3c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144c07e40_33 *)v2->f0x1c8_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0xa3c_32 * 9;
    }
    return ((v4 >> 11) ^ v4) * 0x8001;
}

int32_t sub_144c07ea0(void)
{
    uint64_t v1;

    v1 = sub_140127200(*(uint64_u *)&g_14ab5cdf8);
    if (v1 == 0) {
        return 255;
    }
    return sub_1417f1ff0(*(uint64_u *)&g_14ab5cdf8, v1);
}

void sub_144c07ee0(void *a1)
{
    struct s_144c07ee0_32 *v1;
    uint32_t v2;
    struct s_144c07ee0_33 *v3;
    struct s_144c07ee0_34 *v4;

    v1 = (struct s_144c07ee0_32 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144c07ee0_33 *)v1->f0x1c0_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_144c07ee0_34 *)v3->f0x360_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x8_32;
            }
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_144c07f20(uint32_t a1)
{
    struct s_144c07f20_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144c07f20_32 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x3d7_8;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)a1 & v3);
        if ((uint8_t)a1 == 0 && (v3 & 1) != 0) {
            return VCALL(v1, 13)(v1, v3);
        }
    }
    return v2;
}

uint64_t sub_144c07f70(void)
{
    struct s_144c07f70_32 *v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = (struct s_144c07f70_32 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v1 == NULL) {
        v2 = 0x52286504;
    } else {
        sub_14245c070(v1->f0x1c0_64, &local_c);
        v2 = local_c;
    }
    return v2;
}

int32_t sub_144c07fb0(void)
{
    return *(uint32_u *)&g_14aac1a90;
}

void sub_144c07fc0(struct s_1402a6520_1 *a1, void *a2, uint32_t a3)
{
    uint8_t local_19[1];
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_144c06150(a1, &local_18, a3, local_19);
    return;
}
