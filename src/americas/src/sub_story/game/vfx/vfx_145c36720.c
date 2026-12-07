#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c36720.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/physics/physics_14060a3e0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdde70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/system/system_14193cc90.h"
#include "americas/src/sub_story/game/network/network_141a60ea0.h"
#include "americas/src/sub_story/game/task/ai_141cc8340.h"
#include "americas/src/sub_story/game/animation/animation_141d5d7c0.h"
#include "americas/src/sub_story/game/network/network_141d67220.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8fc0.h"
#include "americas/src/sub_story/game/stats/stats_141fb9240.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9310.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ea90.h"
#include "americas/src/sub_story/game/renderer/renderer_14297eb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ece0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_14297edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297efe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297f030.h"
#include "americas/src/sub_story/game/renderer/renderer_14297f040.h"
#include "americas/src/sub_story/game/renderer/renderer_14297f050.h"
#include "americas/src/sub_story/game/renderer/renderer_14297f060.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f100.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f120.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f130.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f170.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142983d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429849e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/roughnessLow.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de8c0.h"
#include "americas/src/sub_story/game/scene/scene_14599fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d220.h"
#include "americas/src/sub_story/game/animation/animation_145a5b150.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa51e0.h"
#include "americas/src/sub_story/game/vfx/PtFxAssetStore.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8930.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd89a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8a90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8b00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8c30.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8c90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8d00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8d80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8dc0.h"

int32_t sub_145c36720(void)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v6;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bba060 = 0;
    *(ptr_u *)&g_147bba068 = (void *)sub_140004380;
    *(uint64_u *)&g_147bba070 = 0;
    *(uint64_u *)&g_147bba080 = 0;
    *(ptr_u *)&g_147bba0a0 = (void *)sub_145a5b1c0;
    *(uint64_u *)&g_147bba0c8 = 256;
    *(ptr_u *)&g_147bba078 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bba0b0 = (void *)sub_145a5b150;
    *(ptr_u *)&g_147bba088 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bba090 = (void *)sub_145a5b230;
    *(uint64_u *)&g_147bba098 = v1;
    *(ptr_u *)&g_147bba0a8 = (void *)&g_147bba090;
    *(ptr_u *)&g_147bba0b8 = (void *)&g_147bba0a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bba0b0;
    atexit(sub_14297ea40);
    *(uint32_u *)&g_1491aca10 = 1;
    memset(&g_1491aca14, 0, 1032);
    *(v256_u *)&g_1491ace20 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1491ace48 = 127;
    *(uint64_u *)&g_1491ace40 = 0xffffffff00000000;
    *(uint32_u *)&g_1491ace50 = 0;
    *(uint32_u *)&g_1491ace5c = 1000;
    atexit(sub_14297ea90);
    sub_145c37820();
    atexit(sub_14297eb50);
    sub_145c37980();
    atexit(sub_14297ec10);
    sub_145741480(&g_147bba920);
    atexit(sub_14297ecd0);
    *(uint128_u *)&g_1487598c0 = 0;
    atexit(sub_14297ece0);
    *(uint128_u *)&g_147bba940 = 0;
    atexit(sub_14297ed40);
    *(uint128_u *)&g_147bba950 = 0;
    atexit(sub_14297ed80);
    *(uint64_u *)&g_147bba960 = 0;
    *(uint8_t *)&g_147bba968 = 0;
    *(uint8_t *)&g_147bba970 = 0;
    atexit(sub_14297edc0);
    *(uint64_u *)&g_147bba980 = 127;
    *(uint64_u *)&g_147bba978 = 0xffffffff00000000;
    *(uint32_u *)&g_147bba988 = 0;
    *(uint32_u *)&g_147bba994 = 1000;
    sub_145c37660();
    atexit(sub_14297ede0);
    *(uint32_u *)&g_147bbb4e8 = 0;
    *(uint64_u *)&g_147bbb4f0 = 127;
    *(uint64_u *)&g_147bbb4f8 = 127;
    *(uint64_u *)&g_147bbb500 = 0;
    *(uint64_u *)&g_147bbb50c = 0;
    *(uint64_u *)&g_147bbb518 = 0;
    *(uint64_u *)&g_147bbb524 = 0;
    *(uint64_u *)&g_147bbb530 = 0;
    *(uint64_u *)&g_147bbb53c = 0;
    *(uint64_u *)&g_147bbb548 = 0;
    *(uint64_u *)&g_147bbb554 = 0;
    *(uint64_u *)&g_147bbb560 = 0;
    *(uint64_u *)&g_147bbb56c = 0;
    *(uint64_u *)&g_147bbb578 = 0;
    *(uint64_u *)&g_147bbb584 = 0;
    *(uint64_u *)&g_147bbb590 = 0;
    *(uint64_u *)&g_147bbb59c = 0;
    *(uint64_u *)&g_147bbb5a8 = 0;
    *(uint64_u *)&g_147bbb5b4 = 0;
    *(uint32_u *)&g_147bbb5c0 = 16;
    *(uint64_u *)&g_147bbb5c4 = 256;
    atexit(sub_14297efe0);
    *(uint64_u *)&g_147bbbc40 = 256;
    *(v256_t *)&g_147bbb9e0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba00 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba20 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba40 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba60 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba80 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbaa0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbac0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbae0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb00 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb20 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb40 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb60 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb80 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbba0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbbc0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbbe0 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147bbbc00 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147bbbc20 = v256(0, 0, 0, 0);
    atexit(sub_14297f030);
    *(uint64_u *)&g_147bbc048 = 256;
    atexit(sub_14297f040);
    *(uint64_u *)&g_147bbc850 = 256;
    atexit(sub_14297f050);
    *(uint128_u *)&g_147bbcc58 = 0;
    atexit(sub_14297f060);
    *(uint64_u *)&g_147bbcc68 = 0;
    *(uint8_t *)&g_147bbcc70 = 0;
    *(uint8_t *)&g_147bbcc78 = 0;
    atexit(sub_14297f100);
    *(uint128_u *)&g_147bbcc88 = 0;
    *(uint32_u *)&g_147bbcc80 = 0;
    *(uint16_u *)&g_147bbcc84 = 0xffff;
    *(uint16_u *)&g_147bbcc86 = 0;
    atexit(sub_14297f120);
    *(uint128_u *)&g_147bbcca0 = 0;
    atexit(sub_14297f130);
    *(uint128_u *)&g_147bbccb0 = 0;
    atexit(sub_14297f170);
    *(uint128_t *)&g_147bbcd90 = 0;
    *(uint128_t *)&g_147bbcdd0 = 0;
    *(uint128_t *)&g_147bbce10 = 0;
    *(uint128_t *)&g_147bbce50 = 0;
    *(uint128_t *)&g_147bbce90 = 0;
    *(uint128_t *)&g_147bbcef0 = 0;
    *(uint128_t *)&g_147bbcdb0 = 0;
    *(uint128_t *)&g_147bbcf10 = 0;
    *(uint128_t *)&g_147bbcf30 = 0;
    *(uint128_t *)&g_147bbcdf0 = 0;
    *(uint128_t *)&g_147bbcf50 = 0;
    *(uint128_t *)&g_147bbcf70 = 0;
    *(uint128_t *)&g_147bbce30 = 0;
    *(uint128_t *)&g_147bbcf90 = 0;
    *(uint128_t *)&g_147bbcd70 = 0;
    *(uint128_t *)&g_147bbce70 = 0;
    *(uint64_u *)&g_147bbcfd0 = 0;
    *(uint64_u *)&g_147bbcfe0 = 0;
    *(uint128_t *)&g_147bbcec0 = 0;
    *(uint128_t *)&g_147bbd040 = 0;
    *(uint128_t *)&g_147bbd060 = 0;
    *(uint128_t *)&g_147bbd080 = 0;
    *(uint128_t *)&g_147bbd0a0 = 0;
    *(uint128_t *)&g_147bbd0c0 = 0;
    *(uint128_t *)&g_147bbd100 = 0;
    *(uint128_t *)&g_147bbd120 = 0;
    *(uint128_t *)&g_147bbd140 = 0;
    *(uint128_t *)&g_147bbcd50 = 0;
    *(uint128_t *)&g_147bbd190 = 0;
    *(uint128_t *)&g_147bbd0e0 = 0;
    *(uint128_t *)&g_147bbd1c0 = 0;
    *(uint128_t *)&g_147bbd1e0 = 0;
    *(uint64_u *)&g_147bc1208 = 0;
    *(uint32_u *)&g_147bbcd0c = 0;
    *(uint32_u *)&g_147bbcd30 = 0;
    *(uint64_u *)&g_147bbcda0 = 0xf270df189e312c5b;
    *(v256_u *)&g_147bbccec = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147bbcdc0 = 0x3866bb12f00d193a;
    *(uint64_u *)&g_147bbcf20 = 0xe6c54c4323f55175;
    *(uint64_u *)&g_147bbcd80 = 0xae8920eca467c9;
    *(ptr_u *)&g_147bbcd38 = (void *)sub_1457de8c0;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_147bbcda8 = 1;
    *(uint64_u *)&g_147bbcde0 = 0x5b930c16c76ff832;
    *(uint64_u *)&g_147bbcf60 = 0x23333ad2dafe6982;
    *(uint64_u *)&g_147bbce00 = 0xe22456ed890cc920;
    *(uint32_u *)&g_147bbcf68 = 0;
    *(uint64_u *)&g_147bbce20 = 0x6a0b6065d458e805;
    *(uint64_u *)&g_147bbce40 = 0x87667d04bd204d1f;
    *(uint64_u *)&g_147bbcfa0 = 0xec077fcf9ef3ceec;
    *(uint32_u *)&g_147bbce48 = 1;
    *(uint32_u *)&g_147bbcfa8 = 1;
    *(uint64_u *)&g_147bbce60 = 0xf62bdaacc5f2bde6;
    *(uint64_u *)&g_147bbce80 = 0xedba146ea0d9c942;
    *(ptr_u *)&g_147bbcfd8 = (void *)sub_140004380;
    *(uint32_u *)&g_147bbce88 = 1;
    *(uint64_u *)&g_147bbcea0 = 0x1e073078c95f52d6;
    *(ptr_u *)&g_147bbceb0 = (void *)sub_145cd8930;
    *(ptr_u *)&g_147bbcff0 = (void *)sub_145cd8a70;
    *(ptr_u *)&g_147bbcff8 = (void *)&g_147bbcee0;
    *(ptr_u *)&g_147bbceb8 = (void *)&g_147bbcd38;
    *(uint64_u *)&g_147bbcd40 = v2;
    *(uint32_u *)&g_147bbcea8 = 0;
    *(ptr_u *)&g_147bbcee0 = (void *)sub_145cd89a0;
    *(ptr_u *)&g_147bbcee8 = (void *)&g_147bbceb0;
    *(ptr_u *)&g_147bbd000 = (void *)sub_145cd8a80;
    *(uint64_u *)&g_147bbced0 = 0x60f464a7fb8eb4e6;
    *(uint64_u *)&g_147bbcd60 = 0xf639e473ce48da50;
    *(uint64_u *)&g_147bbcf00 = 0x98061eb33c599207;
    *(ptr_u *)&g_147bbd008 = (void *)&g_147bbcff0;
    *(uint64_u *)&g_147bbd050 = 0x47d893b0da8c99a6;
    *(uint32_u *)&g_147bbced8 = 3;
    *(uint32_u *)&g_147bbcd68 = 2;
    *(uint32_u *)&g_147bbcd88 = 2;
    *(uint32_u *)&g_147bbcdc8 = 2;
    *(uint32_u *)&g_147bbcde8 = 2;
    *(uint32_u *)&g_147bbce08 = 2;
    *(uint32_u *)&g_147bbce28 = 2;
    *(uint32_u *)&g_147bbce68 = 2;
    *(uint32_u *)&g_147bbcf08 = 2;
    *(uint32_u *)&g_147bbcf28 = 2;
    *(uint32_u *)&g_147bbd058 = 2;
    *(uint64_u *)&g_147bbcf40 = 0xde6bc6003ee8e85e;
    *(uint64_u *)&g_147bbd090 = 0x451eaf41ef500a62;
    *(uint32_u *)&g_147bbd098 = 3;
    *(uint32_u *)&g_147bbcf48 = 1;
    *(uint64_u *)&g_147bbcf80 = 0x9082f2695473d2fe;
    *(uint64_u *)&g_147bbcfb0 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_147bbcfb0 + 8) = 0x3f8000003f800000;
    *(uint32_u *)&g_147bbcf88 = 1;
    *(uint64_u *)&g_147bbcfc0 = 0x504aa444cc31ad40;
    *(uint32_u *)&g_147bbcfc8 = 0;
    *(ptr_u *)&g_147bbcfe8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bbd010 = (void *)sub_145cd8a90;
    *(ptr_u *)&g_147bbd018 = (void *)&g_147bbd000;
    *(ptr_u *)&g_147bbd020 = (void *)sub_145cd8af0;
    *(ptr_u *)&g_147bbd030 = (void *)sub_145cd8b00;
    *(ptr_u *)&g_147bbd028 = (void *)&g_147bbd010;
    *(ptr_u *)&g_147bbd038 = (void *)&g_147bbd020;
    *(uint64_u *)&g_147bbd0d0 = 0xa56b1169e364d5b2;
    *(uint32_u *)&g_147bbd0d8 = 2;
    *(uint64_u *)&g_147bbd070 = 0xf028ac1b12bbe65e;
    *(uint64_u *)&g_147bbd110 = 0xcd64d4e5e2c464a6;
    *(uint32_u *)&g_147bbd078 = 2;
    *(uint32_u *)&g_147bbd118 = 1;
    *(uint64_u *)&g_147bbd0b0 = 0x6c45d76575990186;
    *(uint32_u *)&g_147bbd0b8 = 3;
    *(uint64_u *)&g_147bbd150 = 0xb5346e02b9410926;
    *(uint32_u *)&g_147bbd158 = 1;
    *(uint64_u *)&g_147bbd130 = 0xa3d5ffc5c35aaf9b;
    *(uint64_u *)&g_147bbd0f0 = 0xcf831a9af8561886;
    *(uint32_u *)&g_147bbd0f8 = 2;
    *(uint32_u *)&g_147bbd138 = 1;
    *(ptr_u *)&g_147bbd160 = (void *)sub_145cd8bd0;
    *(ptr_u *)&g_147bbd168 = (void *)&g_147bbd030;
    *(ptr_u *)&g_147bbd170 = (void *)sub_145cd8c30;
    *(ptr_u *)&g_147bbd178 = (void *)&g_147bbd160;
    *(ptr_u *)&g_147bbd180 = (void *)sub_145cd8c90;
    *(uint64_u *)&g_147bbd1a0 = 0xf8dbb34089dce430;
    *(ptr_u *)&g_147bbd1b0 = (void *)sub_145cd8d00;
    *(ptr_u *)&g_147bbd188 = (void *)&g_147bbd170;
    *(ptr_u *)&g_147bbd1b8 = (void *)&g_147bbd180;
    *(uint32_u *)&g_147bbd1a8 = 1;
    *(uint64_u *)&g_147bbd1d0 = 0xab0cbce2ce9adbfd;
    *(uint64_u *)&g_147bbd1f0 = 0x430df410ea6afaba;
    *(uint32_u *)&g_147bbd1d8 = 1;
    *(uint32_u *)&g_147bbd1f8 = 1;
    *(ptr_u *)&g_147bc1218 = (void *)sub_1459a0230;
    *(ptr_u *)&g_147bc1210 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc1220 = (void *)&g_147bbd1b0;
    *(ptr_u *)&g_147bc1228 = (void *)sub_1459a01c0;
    *(ptr_u *)&g_147bc1230 = (void *)&g_147bc1218;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc1228;
    sub_145c37470();
    atexit(sub_14297f1b0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc1270 = 0;
    *(uint64_u *)&g_147bc1280 = 0;
    *(uint64_u *)&g_147bc1290 = 0;
    *(uint64_u *)&g_147bc12a0 = 0;
    *(uint64_u *)&g_147bc12b0 = 0;
    *(uint64_u *)&g_147bc12c0 = 0;
    *(uint64_u *)&g_147bc12d0 = 0;
    *(uint64_u *)&g_147bc12e0 = 0;
    *(ptr_u *)&g_147bc1278 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc1288 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc1298 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc12a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc12b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc12c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc1300 = (void *)sub_145aa51e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc1300;
    *(ptr_u *)&g_147bc12d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc12e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc12f0 = (void *)sub_145aa5250;
    *(uint64_u *)&g_147bc12f8 = v3;
    *(ptr_u *)&g_147bc1308 = (void *)&g_147bc12f0;
    sub_145c375c0(&g_149a36ae8);
    atexit(sub_14297f1c0);
    *(uint64_u *)&g_147bc1370 = 0;
    *(uint64_u *)&g_147bc1380 = 0;
    *(uint64_u *)&g_147bc1390 = 0;
    *(uint64_u *)&g_147bc13a0 = 0;
    *(uint64_u *)&g_147bc13b0 = 0;
    *(uint64_u *)&g_147bc1310 = 0;
    *(uint64_u *)&g_147bc1450 = 0;
    *(uint16_u *)&g_147bc1458 = 0;
    *(uint16_u *)&g_147bc1460 = 0;
    *(ptr_u *)&g_147bc1350 = (void *)sub_145cd8d80;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc1360 = (void *)sub_145cd8d90;
    *(ptr_u *)&g_147bc1368 = (void *)&g_147bc1350;
    *(ptr_u *)&g_147bc1378 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc1398 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc13b8 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc1358 = v4;
    v5 = *(uint32_u *)&g_14abce170;
    *(ptr_u *)&g_147bc13d0 = (void *)sub_145a1d430;
    *(ptr_u *)&g_147bc13e0 = (void *)sub_145a1d480;
    *(ptr_u *)&g_147bc1420 = (void *)sub_145cd8da0;
    *(ptr_u *)&g_147bc1430 = (void *)sub_145cd8db0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc1440;
    *(uint32_u *)&g_1498d53a0 = v5 + 3;
    *(uint32_u *)&g_1498d537c = v5 + 2;
    *(uint32_u *)&g_1498d5378 = v5 + 1;
    *(uint32_u *)&g_1498d5380 = v5 + 5;
    *(uint32_u *)&g_1498d5374 = v5 + 4;
    *(uint32_u *)&g_1498d5408 = v5 + 7;
    *(uint32_u *)&g_1498d541c = v5 + 6;
    *(uint32_u *)&g_1498d5348 = v5 + 10;
    v6 = v5 + 13;
    *(uint32_u *)&g_1498d534c = v5 + 11;
    *(uint32_u *)&g_1498d5440 = v5 + 12;
    *(uint32_u *)&g_14abce170 = v6;
    *(uint32_u *)&g_1498d5368 = v6;
    *(ptr_u *)&g_147bc1388 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc13d8 = (void *)&g_147bc13c0;
    *(ptr_u *)&g_147bc13a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc13c0 = (void *)sub_145a1d3e0;
    *(ptr_u *)&g_147bc13c8 = (void *)&g_147bc1360;
    *(ptr_u *)&g_147bc13f0 = (void *)sub_145a1d4d0;
    *(ptr_u *)&g_147bc13e8 = (void *)&g_147bc13d0;
    *(ptr_u *)&g_147bc13f8 = (void *)&g_147bc13e0;
    *(ptr_u *)&g_147bc1400 = (void *)sub_145a1d310;
    *(ptr_u *)&g_147bc1408 = (void *)&g_147bc13f0;
    *(ptr_u *)&g_147bc1428 = (void *)&g_147bc1400;
    *(ptr_u *)&g_147bc1438 = (void *)&g_147bc1420;
    *(ptr_u *)&g_147bc1440 = (void *)sub_145cd8dc0;
    *(ptr_u *)&g_147bc1448 = (void *)&g_147bc1430;
    atexit(sub_14297f1d0);
    *(uint64_u *)&g_147bc1470 = 127;
    *(uint64_u *)&g_147bc1468 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc1478 = 0;
    *(uint32_u *)&g_147bc1484 = 1000;
    *(uint64_u *)&g_147bc1490 = 127;
    *(uint64_u *)&g_147bc1488 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc1498 = 0;
    *(uint32_u *)&g_147bc14a4 = 1000;
    return 127;
}
