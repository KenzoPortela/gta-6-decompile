#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0c7c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e3e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/audio/audio_141dfd0b0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/scene/scene_145254d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455a09e0.h"
#include "americas/src/sub_story/game/audio/audio_145821ae0.h"

void sub_145c0c7c0(void)
{
    sub_145c0c820();
    sub_145c0c7e0(); return;
}

void sub_145c0c7e0(void)
{
    *(uint64_u *)&g_149e52288 = sub_144e7e0f0(sub_144ddb100(0), 0x44a9a7e2, 49);
    sub_145271bd0(&g_149e52290, 0x3dda5591); return;
}

void sub_145c0c820(void)
{
    uint32_t v1;
    uint32_t local_2c;

    sub_140e12db0(&g_149e52340, 0x1e20e94, 0.25f);
    sub_140e12db0(&g_149e52350, 0x81d17a8, 0.25f);
    sub_140e12db0(&g_149e52360, 0x6574d7b2, 50.0f);
    sub_140e12db0(&g_149e52370, 0x606e3c80, 0.1f);
    sub_140e12db0(&g_149e52380, 0x9ba5a444, 0.25f);
    sub_140e12db0(&g_149e52390, 0x30f10e13, 0.1f);
    sub_140e12db0(&g_149e523a0, 0xc66d10f2, 0.25f);
    sub_140e12db0(&g_149e523b0, 0x14dc2174, 1000.0f);
    sub_140e12db0(&g_149e523c0, 0x75e1e300, 15000.0f);
    sub_140e12db0(&g_149e523d0, 0x722373a2, 250.0f);
    *(uint64_u *)&g_149e52320 = sub_144e7e0f0(sub_144ddb100(0), 0xdc9d9489, 176);
    *(uint64_u *)&g_149e52328 = sub_144e7e0f0(sub_144ddb100(0), 0x2ccecc1, 176);
    *(uint64_u *)&g_149e52330 = sub_144e7e0f0(sub_144ddb100(0), 0x1b35fb75, 176);
    *(uint64_u *)&g_149e52338 = sub_144e7e0f0(sub_144ddb100(0), 0x7dee01f, 176);
    sub_145469660(sub_144ddb100(0), &local_2c, 0x4a1a503);
    *(uint32_u *)&g_149e5240c = local_2c;
    sub_145469660(sub_144ddb100(0), &local_2c, 0x60ef5c5f);
    *(uint32_u *)&g_149e52410 = local_2c;
    sub_145469660(sub_144ddb100(0), &local_2c, 0x72fa9fa1);
    *(uint32_u *)&g_149e52414 = local_2c;
    sub_145469660(sub_144ddb100(0), &local_2c, 0xb60318b8);
    *(uint32_u *)&g_149e52418 = local_2c;
    sub_145469660(sub_144ddb100(0), &local_2c, 0xa89fc8db);
    v1 = local_2c;
    *(uint8_t *)&g_149e52420 = 0;
    *(uint32_u *)&g_149e52408 = 0;
    *(uint64_u *)&g_149e52400 = 0;
    *(v256_t *)&g_149e523e0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149e5241c = v1;
    sub_145c0cab0(); return;
}

void sub_145c0cab0(void)
{
    int8_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_28[16];

    sub_1417ae840(&g_149e52040, 0x98f1ce80);
    sub_145271bd0(&g_149e52048, 0x81841dec);
    sub_145271bd0(&g_149e52080, 0x63b487d2);
    sub_145271bd0(&g_149e520b8, 0xc0ad8b02);
    *(uint32_u *)&g_149e52210 = 12;
    *(uint64_u *)&g_149e52208 = 0x80000000c;
    sub_14079e350(&g_149e52228, "engineSettings_MaxNumIrLoadRequests");
    sub_14079e350(&g_149e52238, "engineSettings_MaxIRsPerTypeToSubmit");
    sub_14079e350(&g_149e52218, "engineSettings_MaxTailIRsToAssign");
    v1 = *(uint8_t *)&g_149e52227;
    *(uint8_t *)&g_149e52274 = 0;
    if (v1 < 0) {
        *(uint128_t *)local_28 = *(uint128_u *)&g_149e52218;
    } else {
        sub_1401bd1f0(local_28, *(uint64_u *)&g_149e52218, *(uint16_u *)&g_149e52220);
    }
    sub_141a66930(local_28, "_XB", 3);
    if ((uint8_t)sub_140075140() != 0) {
        sub_141a66930(local_28, "_LH", 3);
        *(uint8_t *)&g_149e52281 = 1;
    }
    v2 = *(uint64_u *)local_28;
    sub_145821ae0(*(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2), &g_149e52208);
    sub_1403c9020(local_28);
    if (*(int8_t *)&g_149e52237 < 0) {
        *(uint128_t *)local_28 = *(uint128_u *)&g_149e52228;
    } else {
        sub_1401bd1f0(local_28, *(uint64_u *)&g_149e52228, *(uint16_u *)&g_149e52230);
    }
    sub_141a66930(local_28, "_XB", 3);
    if ((uint8_t)sub_140075140() != 0) {
        sub_141a66930(local_28, "_LH", 3);
        *(uint8_t *)&g_149e52281 = 1;
    }
    v3 = *(uint64_u *)local_28;
    sub_145821ae0(*(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3), &g_149e5220c);
    sub_1403c9020(local_28);
    if (*(int8_t *)&g_149e52247 < 0) {
        *(uint128_t *)local_28 = *(uint128_u *)&g_149e52238;
    } else {
        sub_1401bd1f0(local_28, *(uint64_u *)&g_149e52238, *(uint16_u *)&g_149e52240);
    }
    sub_141a66930(local_28, "_XB", 3);
    if ((uint8_t)sub_140075140() != 0) {
        sub_141a66930(local_28, "_LH", 3);
        *(uint8_t *)&g_149e52281 = 1;
    }
    v4 = *(uint64_u *)local_28;
    sub_145821ae0(*(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb), &g_149e52210);
    sub_1403c9020(local_28);
    *(uint32_u *)&g_149e52270 = 0;
    *(uint64_u *)&g_149e52268 = 0;
    *(uint8_t *)&g_149e52280 = 1;
    *(v256_t *)&g_149e521c0 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_t *)&g_149e52180 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)&g_149e521e0 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_149e521e0 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e521a0 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_149e521a0 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e521f0 = 0x3b7ffe738e55a421;
    *(uint64_u *)((void *)&g_149e521f0 + 8) = 0xd7d7b72428de5930;
    *(uint64_u *)&g_149e52200 = 0x32e9be04dd5167d3;
    *(v256_u *)&g_149e52248 = v256(0, 0, 0, 0);
    sub_141dfd0b0();
    return;
}
