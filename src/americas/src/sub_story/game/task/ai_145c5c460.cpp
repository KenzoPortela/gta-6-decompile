#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5c460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_1419173c0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/task/ai_1419f1740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3480.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a34f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3500.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3510.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3520.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3530.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3540.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3550.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a35e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3700.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a37a0.h"
#include "americas/src/sub_story/game/scene/scene_1422a37e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a3860.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3090.h"
#include "americas/src/sub_story/game/control/control_1422d4bd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc67a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e040.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/text/text_1458a7460.h"
#include "americas/src/sub_story/game/text/text_1458a74c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abde0.h"
#include "americas/src/sub_story/game/audio/audio_1458abeb0.h"
#include "americas/src/sub_story/game/text/text_1458d2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef420.h"
#include "americas/src/sub_story/game/audio/audio_1458fa5f0.h"
#include "americas/src/sub_story/game/audio/audio_145982030.h"
#include "americas/src/sub_story/game/network/network_14599aec0.h"
#include "americas/src/sub_story/game/network/network_14599f8b0.h"
#include "americas/src/sub_story/game/network/network_1459a04f0.h"
#include "americas/src/sub_story/game/script/script_1459b3900.h"
#include "americas/src/sub_story/game/network/network_1459cd880.h"
#include "americas/src/sub_story/game/stats/stats_1459cd950.h"
#include "americas/src/sub_story/game/peds/peds_1459d6540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b620.h"
#include "americas/src/sub_story/game/peds/peds_145a768e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3260.h"
#include "americas/src/sub_story/game/renderer/renderer_145aafc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2400.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad24d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad25a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2670.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2740.h"
#include "americas/src/sub_story/game/audio/audio_145afe3e0.h"
#include "americas/src/sub_story/game/audio/audio_145b5a290.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6a6e0.h"
#include "americas/src/sub_story/game/task/ai_145c5dec0.h"
#include "americas/src/sub_story/game/task/ai_145c5df00.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98610.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98680.h"
#include "americas/src/sub_story/game/streaming/streaming_145c986e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c986f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98750.h"
#include "americas/src/sub_story/game/streaming/streaming_145c987b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98810.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98870.h"
#include "americas/src/sub_story/game/streaming/streaming_145c988d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98930.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98990.h"
#include "americas/src/sub_story/game/streaming/streaming_145c989f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98d90.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98df0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98e50.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98f70.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99030.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99090.h"
#include "americas/src/sub_story/game/streaming/streaming_145c990f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99150.h"
#include "americas/src/sub_story/game/streaming/streaming_145c991b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99210.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99270.h"
#include "americas/src/sub_story/game/streaming/streaming_145c992d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99330.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99390.h"
#include "americas/src/sub_story/game/streaming/streaming_145c993f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99450.h"
#include "americas/src/sub_story/game/streaming/streaming_145c994b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99510.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99570.h"
#include "americas/src/sub_story/game/streaming/streaming_145c995d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99630.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99690.h"
#include "americas/src/sub_story/game/streaming/streaming_145c996f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99750.h"
#include "americas/src/sub_story/game/streaming/streaming_145c997b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99810.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99870.h"
#include "americas/src/sub_story/game/streaming/streaming_145c998d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99930.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99990.h"
#include "americas/src/sub_story/game/streaming/streaming_145c999f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99c30.h"
#include "americas/src/sub_story/game/streaming/streaming_145c99c90.h"
#include "americas/src/sub_story/game/audio/audio_145c99cf0.h"
#include "americas/src/sub_story/game/audio/audio_145c99d50.h"
#include "americas/src/sub_story/game/audio/audio_145c99db0.h"
#include "americas/src/sub_story/game/audio/audio_145c99e10.h"
#include "americas/src/sub_story/game/audio/audio_145c99e70.h"
#include "americas/src/sub_story/game/audio/audio_145c99ed0.h"
#include "americas/src/sub_story/game/audio/audio_145c99f30.h"
#include "americas/src/sub_story/game/audio/audio_145c99f90.h"
#include "americas/src/sub_story/game/audio/audio_145c99ff0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a050.h"
#include "americas/src/sub_story/game/audio/audio_145c9a0b0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a110.h"
#include "americas/src/sub_story/game/audio/audio_145c9a170.h"
#include "americas/src/sub_story/game/audio/audio_145c9a1d0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a230.h"
#include "americas/src/sub_story/game/audio/audio_145c9a290.h"
#include "americas/src/sub_story/game/audio/audio_145c9a2f0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a350.h"
#include "americas/src/sub_story/game/audio/audio_145c9a3b0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a410.h"
#include "americas/src/sub_story/game/audio/audio_145c9a470.h"
#include "americas/src/sub_story/game/audio/audio_145c9a4d0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a530.h"
#include "americas/src/sub_story/game/audio/audio_145c9a590.h"
#include "americas/src/sub_story/game/audio/audio_145c9a5f0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a660.h"
#include "americas/src/sub_story/game/audio/audio_145c9a6c0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a720.h"
#include "americas/src/sub_story/game/audio/audio_145c9a790.h"
#include "americas/src/sub_story/game/audio/audio_145c9a7f0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a850.h"
#include "americas/src/sub_story/game/audio/audio_145c9a8b0.h"
#include "americas/src/sub_story/game/audio/audio_145c9a910.h"
#include "americas/src/sub_story/game/audio/audio_145c9a920.h"
#include "americas/src/sub_story/game/audio/audio_145c9a980.h"
#include "americas/src/sub_story/game/audio/audio_145c9a990.h"
#include "americas/src/sub_story/game/audio/audio_145c9aa20.h"
#include "americas/src/sub_story/game/audio/audio_145c9aa30.h"
#include "americas/src/sub_story/game/audio/audio_145c9aa90.h"
#include "americas/src/sub_story/game/audio/audio_145c9aaa0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ab00.h"
#include "americas/src/sub_story/game/audio/audio_145c9ab60.h"
#include "americas/src/sub_story/game/audio/audio_145c9abc0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ac10.h"
#include "americas/src/sub_story/game/audio/audio_145c9ac20.h"
#include "americas/src/sub_story/game/audio/audio_145c9ac30.h"
#include "americas/src/sub_story/game/audio/audio_145c9ac40.h"
#include "americas/src/sub_story/game/audio/audio_145c9acb0.h"
#include "americas/src/sub_story/game/audio/audio_145c9acc0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ad20.h"
#include "americas/src/sub_story/game/audio/audio_145c9ad30.h"
#include "americas/src/sub_story/game/audio/audio_145c9ad90.h"
#include "americas/src/sub_story/game/audio/audio_145c9adf0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ae50.h"
#include "americas/src/sub_story/game/audio/audio_145c9aeb0.h"
#include "americas/src/sub_story/game/audio/audio_145c9aec0.h"
#include "americas/src/sub_story/game/audio/audio_145c9aef0.h"
#include "americas/src/sub_story/game/audio/audio_145c9af50.h"
#include "americas/src/sub_story/game/audio/audio_145c9afb0.h"

int32_t sub_145c5c460(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(ptr_u *)&g_147455f10 = (void *)&g_1461a4a40;
    *(ptr_u *)&g_147455f18 = (void *)&g_1461a4a60;
    *(uint128_u *)&g_147455f20 = 0;
    atexit(sub_1422a3480);
    sub_140118b50();
    *(uint32_u *)&g_1474f6b08 = 0xfffffff;
    atexit(sub_1422a34f0);
    *(uint32_u *)&g_1474f6b0c = 0xfffffff;
    atexit(sub_1422a3500);
    *(uint32_u *)&g_1474f6b10 = 0xfffffff;
    atexit(sub_1422a3510);
    *(uint32_u *)&g_1474f6b14 = 0xfffffff;
    atexit(sub_1422a3520);
    *(uint32_u *)&g_1474f6b18 = 0xfffffff;
    atexit(sub_1422a3530);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474f6b20 = (void *)sub_145c98610;
    *(ptr_u *)&g_1474f6b30 = (void *)sub_145c98680;
    *(ptr_u *)&g_1474f6b50 = (void *)sub_145c986f0;
    *(uint64_u *)&g_1474f6fb0 = 0;
    *(ptr_u *)&g_1474f6fb8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f6b38 = (void *)&g_1474f6b20;
    *(ptr_u *)&g_1474f6b40 = (void *)sub_145c986e0;
    *(ptr_u *)&g_1474f6b60 = (void *)sub_145c98750;
    *(ptr_u *)&g_1474f6b58 = (void *)&g_1474f6b40;
    *(ptr_u *)&g_1474f6b70 = (void *)sub_145c987b0;
    *(ptr_u *)&g_1474f6b98 = (void *)sub_145c98870;
    *(uint64_u *)&g_1474f6b28 = v1;
    *(ptr_u *)&g_1474f6b78 = (void *)&g_1474f6b60;
    *(ptr_u *)&g_1474f6b88 = (void *)sub_145c98810;
    *(ptr_u *)&g_1474f6bb0 = (void *)sub_145c988d0;
    *(ptr_u *)&g_1474f6b48 = (void *)&g_1474f6b30;
    *(ptr_u *)&g_1474f6ba0 = (void *)&g_1474f6b88;
    *(ptr_u *)&g_1474f6bc8 = (void *)sub_145c98930;
    *(ptr_u *)&g_1474f6bf8 = (void *)sub_145c989f0;
    *(ptr_u *)&g_1474f6b68 = (void *)&g_1474f6b50;
    *(ptr_u *)&g_1474f6bd0 = (void *)&g_1474f6bb0;
    *(ptr_u *)&g_1474f6be0 = (void *)sub_145c98990;
    *(ptr_u *)&g_1474f6c10 = (void *)sub_145c98a50;
    *(ptr_u *)&g_1474f6b90 = (void *)&g_1474f6b70;
    *(ptr_u *)&g_1474f6c00 = (void *)&g_1474f6be0;
    *(ptr_u *)&g_1474f6c28 = (void *)sub_145c98ab0;
    *(ptr_u *)&g_1474f6c48 = (void *)sub_145c98b20;
    *(ptr_u *)&g_1474f6bb8 = (void *)&g_1474f6b98;
    *(ptr_u *)&g_1474f6c30 = (void *)&g_1474f6c10;
    *(ptr_u *)&g_1474f6c38 = (void *)sub_145c98b10;
    *(ptr_u *)&g_1474f6c60 = (void *)sub_145c98b80;
    *(ptr_u *)&g_1474f6be8 = (void *)&g_1474f6bc8;
    *(ptr_u *)&g_1474f6c50 = (void *)&g_1474f6c38;
    *(ptr_u *)&g_1474f6c78 = (void *)sub_145c98be0;
    *(ptr_u *)&g_1474f6ca0 = (void *)sub_145c98cb0;
    *(ptr_u *)&g_1474f6c18 = (void *)&g_1474f6bf8;
    *(ptr_u *)&g_1474f6c80 = (void *)&g_1474f6c60;
    *(ptr_u *)&g_1474f6c88 = (void *)sub_145c98c40;
    *(ptr_u *)&g_1474f6cb8 = (void *)sub_145c98d10;
    *(ptr_u *)&g_1474f6c40 = (void *)&g_1474f6c28;
    *(ptr_u *)&g_1474f6ca8 = (void *)&g_1474f6c88;
    *(ptr_u *)&g_1474f6cc8 = (void *)sub_145c98d70;
    *(ptr_u *)&g_1474f6ce8 = (void *)sub_145c98d90;
    *(ptr_u *)&g_1474f6c68 = (void *)&g_1474f6c48;
    *(ptr_u *)&g_1474f6cd0 = (void *)&g_1474f6cb8;
    *(ptr_u *)&g_1474f6cd8 = (void *)sub_145c98d80;
    *(ptr_u *)&g_1474f6d00 = (void *)sub_145c98df0;
    *(ptr_u *)&g_1474f6c90 = (void *)&g_1474f6c78;
    *(ptr_u *)&g_1474f6cf0 = (void *)&g_1474f6cd8;
    *(ptr_u *)&g_1474f6d10 = (void *)sub_145c98e50;
    *(ptr_u *)&g_1474f6d40 = (void *)sub_145c98f10;
    *(ptr_u *)&g_1474f6cc0 = (void *)&g_1474f6ca0;
    *(ptr_u *)&g_1474f6d18 = (void *)&g_1474f6d00;
    *(ptr_u *)&g_1474f6d28 = (void *)sub_145c98eb0;
    *(ptr_u *)&g_1474f6d50 = (void *)sub_145c98f70;
    *(ptr_u *)&g_1474f6ce0 = (void *)&g_1474f6cc8;
    *(ptr_u *)&g_1474f6d48 = (void *)&g_1474f6d28;
    *(ptr_u *)&g_1474f6d68 = (void *)sub_145c98fd0;
    *(ptr_u *)&g_1474f6d98 = (void *)sub_145c99090;
    *(ptr_u *)&g_1474f6d08 = (void *)&g_1474f6ce8;
    *(ptr_u *)&g_1474f6d70 = (void *)&g_1474f6d50;
    *(ptr_u *)&g_1474f6d80 = (void *)sub_145c99030;
    *(ptr_u *)&g_1474f6db0 = (void *)sub_145c990f0;
    *(ptr_u *)&g_1474f6d30 = (void *)&g_1474f6d10;
    *(ptr_u *)&g_1474f6da0 = (void *)&g_1474f6d80;
    *(ptr_u *)&g_1474f6dc8 = (void *)sub_145c99150;
    *(ptr_u *)&g_1474f6df0 = (void *)sub_145c99210;
    *(ptr_u *)&g_1474f6d58 = (void *)&g_1474f6d40;
    *(ptr_u *)&g_1474f6dd0 = (void *)&g_1474f6db0;
    *(ptr_u *)&g_1474f6de0 = (void *)sub_145c991b0;
    *(ptr_u *)&g_1474f6e00 = (void *)sub_145c99270;
    *(ptr_u *)&g_1474f6d88 = (void *)&g_1474f6d68;
    *(ptr_u *)&g_1474f6df8 = (void *)&g_1474f6de0;
    *(ptr_u *)&g_1474f6e18 = (void *)sub_14583e0b0;
    *(ptr_u *)&g_1474f6e38 = (void *)sub_145c992d0;
    *(ptr_u *)&g_1474f6db8 = (void *)&g_1474f6d98;
    *(ptr_u *)&g_1474f6e20 = (void *)&g_1474f6e00;
    *(ptr_u *)&g_1474f6e28 = (void *)sub_14583e040;
    *(ptr_u *)&g_1474f6e48 = (void *)sub_145c99330;
    *(ptr_u *)&g_1474f6de8 = (void *)&g_1474f6dc8;
    *(ptr_u *)&g_1474f6e40 = (void *)&g_1474f6e28;
    *(ptr_u *)&g_1474f6e58 = (void *)sub_145c99390;
    *(ptr_u *)&g_1474f6e78 = (void *)sub_145c99450;
    *(ptr_u *)&g_1474f6e08 = (void *)&g_1474f6df0;
    *(ptr_u *)&g_1474f6e60 = (void *)&g_1474f6e48;
    *(ptr_u *)&g_1474f6e68 = (void *)sub_145c993f0;
    *(ptr_u *)&g_1474f6e88 = (void *)sub_145c994b0;
    *(ptr_u *)&g_1474f6e30 = (void *)&g_1474f6e18;
    *(ptr_u *)&g_1474f6e80 = (void *)&g_1474f6e68;
    *(ptr_u *)&g_1474f6e98 = (void *)sub_145c99510;
    *(ptr_u *)&g_1474f6ec8 = (void *)sub_145c995d0;
    *(ptr_u *)&g_1474f6e50 = (void *)&g_1474f6e38;
    *(ptr_u *)&g_1474f6ea0 = (void *)&g_1474f6e88;
    *(ptr_u *)&g_1474f6eb0 = (void *)sub_145c99570;
    *(ptr_u *)&g_1474f6ee0 = (void *)sub_145c99630;
    *(ptr_u *)&g_1474f6e70 = (void *)&g_1474f6e58;
    *(ptr_u *)&g_1474f6ed0 = (void *)&g_1474f6eb0;
    *(ptr_u *)&g_1474f6ef0 = (void *)sub_145c99690;
    *(ptr_u *)&g_1474f6f20 = (void *)sub_145c99750;
    *(ptr_u *)&g_1474f6e90 = (void *)&g_1474f6e78;
    *(ptr_u *)&g_1474f6ef8 = (void *)&g_1474f6ee0;
    *(ptr_u *)&g_1474f6f08 = (void *)sub_145c996f0;
    *(ptr_u *)&g_1474f6f38 = (void *)sub_145c997b0;
    *(ptr_u *)&g_1474f6eb8 = (void *)&g_1474f6e98;
    *(ptr_u *)&g_1474f6f28 = (void *)&g_1474f6f08;
    *(ptr_u *)&g_1474f6f50 = (void *)sub_145c99810;
    *(ptr_u *)&g_1474f6f80 = (void *)sub_145c998d0;
    *(ptr_u *)&g_1474f6ee8 = (void *)&g_1474f6ec8;
    *(ptr_u *)&g_1474f6f58 = (void *)&g_1474f6f38;
    *(ptr_u *)&g_1474f6f68 = (void *)sub_145c99870;
    *(ptr_u *)&g_1474f6f90 = (void *)sub_145c99930;
    *(ptr_u *)&g_1474f6f10 = (void *)&g_1474f6ef0;
    *(ptr_u *)&g_1474f6f88 = (void *)&g_1474f6f68;
    *(ptr_u *)&g_1474f6fc0 = (void *)sub_145c99990;
    *(ptr_u *)&g_1474f6ff0 = (void *)sub_145c99a50;
    *(ptr_u *)&g_1474f6f40 = (void *)&g_1474f6f20;
    *(ptr_u *)&g_1474f6fc8 = (void *)&g_1474f6f90;
    *(ptr_u *)&g_1474f6fd8 = (void *)sub_145c999f0;
    *(ptr_u *)&g_1474f7008 = (void *)sub_145c99ab0;
    *(ptr_u *)&g_1474f6f70 = (void *)&g_1474f6f50;
    *(ptr_u *)&g_1474f6ff8 = (void *)&g_1474f6fd8;
    *(ptr_u *)&g_1474f7020 = (void *)sub_145c99b10;
    *(ptr_u *)&g_1474f7048 = (void *)sub_145c99bd0;
    *(ptr_u *)&g_1474f6f98 = (void *)&g_1474f6f80;
    *(ptr_u *)&g_1474f7028 = (void *)&g_1474f7008;
    *(ptr_u *)&g_1474f7038 = (void *)sub_145c99b70;
    *(ptr_u *)&g_1474f7060 = (void *)sub_145c99c30;
    *(ptr_u *)&g_1474f6fe0 = (void *)&g_1474f6fc0;
    *(ptr_u *)&g_1474f7050 = (void *)&g_1474f7038;
    *(ptr_u *)&g_1474f7078 = (void *)sub_145c99c90;
    *(ptr_u *)&g_1474f70a0 = (void *)sub_145c99d50;
    *(ptr_u *)&g_1474f7010 = (void *)&g_1474f6ff0;
    *(ptr_u *)&g_1474f7080 = (void *)&g_1474f7060;
    *(ptr_u *)&g_1474f7090 = (void *)sub_145c99cf0;
    *(ptr_u *)&g_1474f70b8 = (void *)sub_145c99db0;
    *(ptr_u *)&g_1474f7040 = (void *)&g_1474f7020;
    *(ptr_u *)&g_1474f70a8 = (void *)&g_1474f7090;
    *(ptr_u *)&g_1474f70d0 = (void *)sub_145c99e10;
    *(ptr_u *)&g_1474f7100 = (void *)sub_145c99ed0;
    *(ptr_u *)&g_1474f7068 = (void *)&g_1474f7048;
    *(ptr_u *)&g_1474f70d8 = (void *)&g_1474f70b8;
    *(ptr_u *)&g_1474f70e8 = (void *)sub_145c99e70;
    *(ptr_u *)&g_1474f7118 = (void *)sub_145c99f30;
    *(ptr_u *)&g_1474f7098 = (void *)&g_1474f7078;
    *(ptr_u *)&g_1474f7108 = (void *)&g_1474f70e8;
    *(ptr_u *)&g_1474f7130 = (void *)sub_145c99f90;
    *(ptr_u *)&g_1474f7158 = (void *)sub_145c9a050;
    *(ptr_u *)&g_1474f70c0 = (void *)&g_1474f70a0;
    *(ptr_u *)&g_1474f7138 = (void *)&g_1474f7118;
    *(ptr_u *)&g_1474f7140 = (void *)sub_145c99ff0;
    *(ptr_u *)&g_1474f7168 = (void *)sub_145c9a0b0;
    *(ptr_u *)&g_1474f70f0 = (void *)&g_1474f70d0;
    *(ptr_u *)&g_1474f7160 = (void *)&g_1474f7140;
    *(ptr_u *)&g_1474f7178 = (void *)sub_145c9a110;
    *(ptr_u *)&g_1474f7198 = (void *)sub_145c9a1d0;
    *(ptr_u *)&g_1474f7120 = (void *)&g_1474f7100;
    *(ptr_u *)&g_1474f7180 = (void *)&g_1474f7168;
    *(ptr_u *)&g_1474f7188 = (void *)sub_145c9a170;
    *(ptr_u *)&g_1474f71a8 = (void *)sub_1458a74d0;
    *(ptr_u *)&g_1474f7148 = (void *)&g_1474f7130;
    *(ptr_u *)&g_1474f71a0 = (void *)&g_1474f7188;
    *(ptr_u *)&g_1474f71b8 = (void *)sub_1458a7460;
    *(ptr_u *)&g_1474f71d8 = (void *)sub_145c9a290;
    *(ptr_u *)&g_1474f7170 = (void *)&g_1474f7158;
    *(ptr_u *)&g_1474f71c0 = (void *)&g_1474f71a8;
    *(ptr_u *)&g_1474f71c8 = (void *)sub_145c9a230;
    *(ptr_u *)&g_1474f71e8 = (void *)sub_145c9a2f0;
    *(ptr_u *)&g_1474f7190 = (void *)&g_1474f7178;
    *(ptr_u *)&g_1474f71e0 = (void *)&g_1474f71c8;
    *(ptr_u *)&g_1474f71f8 = (void *)sub_145c9a350;
    *(ptr_u *)&g_1474f7218 = (void *)sub_145c9a410;
    *(ptr_u *)&g_1474f71b0 = (void *)&g_1474f7198;
    *(ptr_u *)&g_1474f7200 = (void *)&g_1474f71e8;
    *(ptr_u *)&g_1474f7208 = (void *)sub_145c9a3b0;
    *(ptr_u *)&g_1474f7228 = (void *)sub_145c9a470;
    *(ptr_u *)&g_1474f71d0 = (void *)&g_1474f71b8;
    *(ptr_u *)&g_1474f7220 = (void *)&g_1474f7208;
    *(ptr_u *)&g_1474f7238 = (void *)sub_145c9a4d0;
    *(ptr_u *)&g_1474f7258 = (void *)sub_145c9a590;
    *(ptr_u *)&g_1474f71f0 = (void *)&g_1474f71d8;
    *(ptr_u *)&g_1474f7240 = (void *)&g_1474f7228;
    *(ptr_u *)&g_1474f7248 = (void *)sub_145c9a530;
    *(ptr_u *)&g_1474f7270 = (void *)sub_145ad2470;
    *(ptr_u *)&g_1474f7210 = (void *)&g_1474f71f8;
    *(ptr_u *)&g_1474f7260 = (void *)&g_1474f7248;
    *(ptr_u *)&g_1474f7280 = (void *)sub_145ad2400;
    *(ptr_u *)&g_1474f72a8 = (void *)sub_145a4b620;
    *(ptr_u *)&g_1474f7230 = (void *)&g_1474f7218;
    *(ptr_u *)&g_1474f7288 = (void *)&g_1474f7270;
    *(ptr_u *)&g_1474f7298 = (void *)sub_145a4b690;
    *(ptr_u *)&g_1474f72c0 = (void *)sub_145ad2540;
    *(ptr_u *)&g_1474f7250 = (void *)&g_1474f7238;
    *(ptr_u *)&g_1474f72b0 = (void *)&g_1474f7298;
    *(ptr_u *)&g_1474f72d0 = (void *)sub_145ad24d0;
    *(ptr_u *)&g_1474f72f8 = (void *)sub_145c9a660;
    *(ptr_u *)&g_1474f7278 = (void *)&g_1474f7258;
    *(ptr_u *)&g_1474f72d8 = (void *)&g_1474f72c0;
    *(ptr_u *)&g_1474f72e0 = (void *)sub_145c9a5f0;
    *(ptr_u *)&g_1474f7308 = (void *)sub_145ad25a0;
    *(ptr_u *)&g_1474f72a0 = (void *)&g_1474f7280;
    *(ptr_u *)&g_1474f7300 = (void *)&g_1474f72e0;
    *(ptr_u *)&g_1474f7318 = (void *)sub_145c9a6c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474f7318;
    *(ptr_u *)&g_1474f72c8 = (void *)&g_1474f72a8;
    *(ptr_u *)&g_1474f7320 = (void *)&g_1474f7308;
    *(ptr_u *)&g_1474f72e8 = (void *)&g_1474f72d0;
    *(ptr_u *)&g_1474f7310 = (void *)&g_1474f72f8;
    *(uint32_u *)&g_1474f7398 = 0;
    *(uint64_u *)&g_1474f73a0 = sub_1419ecd00();
    atexit(sub_1422a3540);
    *(uint64_u *)&g_1474f73a8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1474f73ac = 0;
    }
    *(uint128_u *)&g_1474f73b0 = 0;
    ((struct class_1461a0f60 *)((struct class_1461a0f60 *)&g_1474f73c0))->ctor();
    atexit(sub_1422a3550);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474f7478 = (void *)sub_145ad26e0;
    *(ptr_u *)&g_1474f7488 = (void *)sub_145ad2670;
    *(ptr_u *)&g_1474f7498 = (void *)sub_145c9a720;
    *(ptr_u *)&g_1474f7490 = (void *)&g_1474f7478;
    *(ptr_u *)&g_1474f74b0 = (void *)sub_145ad2740;
    *(ptr_u *)&g_1474f74c8 = (void *)sub_1458abde0;
    *(ptr_u *)&g_1474f74b8 = (void *)&g_1474f7498;
    *(ptr_u *)&g_1474f74d8 = (void *)sub_145c9a790;
    *(ptr_u *)&g_1474f74f0 = (void *)sub_1459cd880;
    *(uint64_u *)&g_1474f7480 = v2;
    *(ptr_u *)&g_1474f74e0 = (void *)&g_1474f74c8;
    *(ptr_u *)&g_1474f7508 = (void *)sub_145c9a7f0;
    *(ptr_u *)&g_1474f7520 = (void *)sub_1458abe50;
    *(ptr_u *)&g_1474f74a0 = (void *)&g_1474f7488;
    *(ptr_u *)&g_1474f7510 = (void *)&g_1474f74f0;
    *(ptr_u *)&g_1474f7538 = (void *)sub_1459cd950;
    *(ptr_u *)&g_1474f7548 = (void *)sub_145c9a850;
    *(ptr_u *)&g_1474f74d0 = (void *)&g_1474f74b0;
    *(ptr_u *)&g_1474f7540 = (void *)&g_1474f7520;
    *(ptr_u *)&g_1474f7558 = (void *)sub_145c9a8b0;
    *(ptr_u *)&g_1474f74f8 = (void *)&g_1474f74d8;
    *(ptr_u *)&g_1474f7560 = (void *)&g_1474f7548;
    *(ptr_u *)&g_1474f7528 = (void *)&g_1474f7508;
    *(ptr_u *)&g_1474f7550 = (void *)&g_1474f7538;
    sub_145c5dec0(((struct s_1400554e0_0 *)(&g_1474f7568)), 1);
    sub_145c5dec0(((struct s_1400554e0_0 *)(&g_1474f7570)), 0);
    *(ptr_u *)&g_1474f7578 = (void *)sub_14599f8b0;
    *(ptr_u *)&g_1474f7580 = (void *)&g_1474f7558;
    sub_140fbc760(((struct s_14007c4d0_32 *)(&g_1474f7590)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    *(uint128_u *)&g_1474f75b0 = 0;
    *(ptr_u *)&g_1474f75a0 = (void *)sub_14599f920;
    *(ptr_u *)&g_1474f75a8 = (void *)&g_1474f7578;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474f75a0;
    atexit(sub_1422a35e0);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474f75c8 = (void *)sub_145c9a910;
    *(ptr_u *)&g_1474f75d8 = (void *)sub_145c9a920;
    *(ptr_u *)&g_1474f75f8 = (void *)sub_145c9a980;
    *(ptr_u *)&g_1474f75e0 = (void *)&g_1474f75c8;
    *(ptr_u *)&g_1474f75e8 = (void *)sub_1458ef680;
    *(ptr_u *)&g_1474f7608 = (void *)sub_1459a0560;
    *(ptr_u *)&g_1474f7600 = (void *)&g_1474f75e8;
    *(ptr_u *)&g_1474f7618 = (void *)sub_1459a04f0;
    *(ptr_u *)&g_1474f7658 = (void *)sub_145c9aa20;
    *(uint64_u *)&g_1474f75d0 = v3;
    *(ptr_u *)&g_1474f7620 = (void *)&g_1474f7608;
    *(ptr_u *)&g_1474f7648 = (void *)sub_145c9a990;
    *(ptr_u *)&g_1474f7668 = (void *)sub_1458fa660;
    *(ptr_u *)&g_1474f75f0 = (void *)&g_1474f75d8;
    *(ptr_u *)&g_1474f7660 = (void *)&g_1474f7648;
    *(ptr_u *)&g_1474f7678 = (void *)sub_1459cd8f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474f7678;
    *(ptr_u *)&g_1474f7610 = (void *)&g_1474f75f8;
    *(ptr_u *)&g_1474f7680 = (void *)&g_1474f7668;
    *(ptr_u *)&g_1474f7650 = (void *)&g_1474f7618;
    *(ptr_u *)&g_1474f7670 = (void *)&g_1474f7658;
    *(uint64_u *)&g_1474f7690 = 127;
    *(uint64_u *)&g_1474f7688 = 0xffffffff00000000;
    *(uint32_u *)&g_1474f7698 = 0;
    *(uint32_u *)&g_1474f76a4 = 1000;
    *(uint128_u *)&g_1474f76a8 = 0;
    atexit(sub_1422a3700);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1474f7720 = 0;
    *(uint64_u *)&g_1474f7740 = 0;
    *(uint64_u *)&g_1474f77c8 = 0;
    *(uint64_u *)&g_1474f77d8 = 0;
    *(uint32_u *)&g_1474f76e4 = 0;
    *(uint32_u *)&g_1474f7994 = 0;
    *(ptr_u *)&g_1474f76e8 = (void *)sub_145c9aa30;
    *(ptr_u *)&g_1474f7710 = (void *)sub_145c9aaa0;
    *(ptr_u *)&g_1474f76f8 = (void *)sub_145c9aa90;
    *(ptr_u *)&g_1474f7730 = (void *)sub_145c9ab00;
    *(ptr_u *)&g_1474f7738 = (void *)&g_1474f7710;
    *(ptr_u *)&g_1474f7700 = (void *)&g_1474f76e8;
    *(uint64_u *)&g_1474f76f0 = v4;
    *(ptr_u *)&g_1474f7718 = (void *)&g_1474f76f8;
    *(ptr_u *)&g_1474f7728 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f7748 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f7750 = (void *)sub_145c9ab60;
    *(ptr_u *)&g_1474f7758 = (void *)&g_1474f7730;
    *(ptr_u *)&g_1474f7768 = (void *)sub_1459d65b0;
    *(ptr_u *)&g_1474f7770 = (void *)&g_1474f7750;
    *(ptr_u *)&g_1474f7778 = (void *)sub_1459d6610;
    *(ptr_u *)&g_1474f7788 = (void *)sub_1459d66e0;
    *(ptr_u *)&g_1474f7780 = (void *)&g_1474f7768;
    *(ptr_u *)&g_1474f7798 = (void *)sub_1459d6540;
    *(ptr_u *)&g_1474f7790 = (void *)&g_1474f7778;
    *(ptr_u *)&g_1474f77a8 = (void *)sub_1459d6660;
    *(ptr_u *)&g_1474f77a0 = (void *)&g_1474f7788;
    *(ptr_u *)&g_1474f77b8 = (void *)sub_1459d6730;
    *(ptr_u *)&g_1474f77b0 = (void *)&g_1474f7798;
    *(ptr_u *)&g_1474f77c0 = (void *)&g_1474f77a8;
    *(ptr_u *)&g_1474f77d0 = (void *)sub_1422a3770;
    *(ptr_u *)&g_1474f77e0 = (void *)sub_1422a37a0;
    *(ptr_u *)&g_1474f77e8 = (void *)sub_145c9abc0;
    *(ptr_u *)&g_1474f77f8 = (void *)sub_145c9abd0;
    *(ptr_u *)&g_1474f77f0 = (void *)&g_1474f77b8;
    *(ptr_u *)&g_1474f7800 = (void *)&g_1474f77e8;
    *(ptr_u *)&g_1474f7808 = (void *)sub_145c9abe0;
    *(ptr_u *)&g_1474f7818 = (void *)sub_145c9abf0;
    *(ptr_u *)&g_1474f7810 = (void *)&g_1474f77f8;
    *(ptr_u *)&g_1474f7820 = (void *)&g_1474f7808;
    *(ptr_u *)&g_1474f7828 = (void *)sub_145c9ac00;
    *(ptr_u *)&g_1474f7838 = (void *)sub_145c9ac10;
    *(ptr_u *)&g_1474f7830 = (void *)&g_1474f7818;
    *(ptr_u *)&g_1474f7840 = (void *)&g_1474f7828;
    *(ptr_u *)&g_1474f7848 = (void *)sub_145c9ac20;
    *(ptr_u *)&g_1474f7858 = (void *)sub_145c9ac30;
    *(ptr_u *)&g_1474f7850 = (void *)&g_1474f7838;
    *(ptr_u *)&g_1474f7860 = (void *)&g_1474f7848;
    *(ptr_u *)&g_1474f7868 = (void *)sub_145c9ac40;
    *(ptr_u *)&g_1474f7878 = (void *)sub_145c9ac50;
    *(ptr_u *)&g_1474f7870 = (void *)&g_1474f7858;
    *(ptr_u *)&g_1474f7880 = (void *)&g_1474f7868;
    *(ptr_u *)&g_1474f7888 = (void *)sub_145c9ac60;
    *(ptr_u *)&g_1474f7898 = (void *)sub_145c9ac70;
    *(ptr_u *)&g_1474f7890 = (void *)&g_1474f7878;
    *(ptr_u *)&g_1474f78a0 = (void *)&g_1474f7888;
    *(ptr_u *)&g_1474f78a8 = (void *)sub_145c9ac80;
    *(ptr_u *)&g_1474f78b8 = (void *)sub_145c9ac90;
    *(ptr_u *)&g_1474f78b0 = (void *)&g_1474f7898;
    *(ptr_u *)&g_1474f78c0 = (void *)&g_1474f78a8;
    *(ptr_u *)&g_1474f78c8 = (void *)sub_145c9aca0;
    *(ptr_u *)&g_1474f78d8 = (void *)sub_145c9acb0;
    *(ptr_u *)&g_1474f78d0 = (void *)&g_1474f78b8;
    *(ptr_u *)&g_1474f78e0 = (void *)&g_1474f78c8;
    *(ptr_u *)&g_1474f78e8 = (void *)sub_1459b3980;
    *(ptr_u *)&g_1474f78f8 = (void *)sub_1459b3900;
    *(ptr_u *)&g_1474f78f0 = (void *)&g_1474f78d8;
    *(ptr_u *)&g_1474f7900 = (void *)&g_1474f78e8;
    *(ptr_u *)&g_1474f7908 = (void *)sub_145afe450;
    *(ptr_u *)&g_1474f7918 = (void *)sub_145c9acc0;
    *(ptr_u *)&g_1474f7910 = (void *)&g_1474f78f8;
    *(ptr_u *)&g_1474f7920 = (void *)&g_1474f7908;
    *(ptr_u *)&g_1474f7928 = (void *)sub_145c9ad20;
    *(ptr_u *)&g_1474f7938 = (void *)sub_145c9ad30;
    *(ptr_u *)&g_1474f7930 = (void *)&g_1474f7918;
    *(ptr_u *)&g_1474f7940 = (void *)&g_1474f7928;
    *(ptr_u *)&g_1474f7948 = (void *)sub_1458ef490;
    *(ptr_u *)&g_1474f7958 = (void *)sub_1458fa5f0;
    *(ptr_u *)&g_1474f7950 = (void *)&g_1474f7938;
    *(ptr_u *)&g_1474f7960 = (void *)&g_1474f7948;
    *(ptr_u *)&g_1474f7968 = (void *)sub_1458abec0;
    *(ptr_u *)&g_1474f7970 = (void *)&g_1474f7958;
    *(ptr_u *)&g_1474f7978 = (void *)sub_145afe3e0;
    *(ptr_u *)&g_1474f7980 = (void *)&g_1474f7968;
    *(ptr_u *)&g_1474f79a0 = (void *)&g_1474f79b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474f7978;
    *(uint32_u *)&g_1474f7990 = 64;
    atexit(sub_1422a37e0);
    *(uint64_u *)&g_1474f87a8 = 0;
    *(uint64_u *)&g_1474f87b8 = 0;
    *(uint64_u *)&g_1474f87c8 = 0;
    *(uint64_u *)&g_1474f87d8 = 0;
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1474f89d8 = 0;
    *(uint64_u *)&g_1474f8768 = 0;
    *(uint64_u *)&g_1474f8788 = 0;
    *(uint64_u *)&g_1474f87f8 = 0;
    *(uint64_u *)&g_1474f8838 = 0;
    *(uint64_u *)&g_1474f8858 = 0;
    *(uint64_u *)&g_1474f8878 = 0;
    *(uint64_u *)&g_1474f8898 = 0;
    *(uint64_u *)&g_1474f88b8 = 0;
    *(uint64_u *)&g_1474f8a28 = 0;
    *(uint64_u *)&g_1474f8758 = 0;
    *(uint64_u *)&g_1474f8778 = 0;
    *(uint64_u *)&g_1474f87e8 = 0;
    *(uint64_u *)&g_1474f8828 = 0;
    *(uint64_u *)&g_1474f8848 = 0;
    *(uint64_u *)&g_1474f8868 = 0;
    *(uint64_u *)&g_1474f8888 = 0;
    *(uint64_u *)&g_1474f88a8 = 0;
    *(uint64_u *)&g_1474f8a18 = 0;
    *(uint64_u *)&g_1474f8798 = 0;
    *(uint64_u *)&g_1474f8808 = 0;
    *(uint64_u *)&g_1474f8818 = 0;
    *(uint64_u *)&g_1474f89c8 = 0;
    *(ptr_u *)&g_1474f87a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8810 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8820 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f89d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f85c0 = (void *)sub_145b5a360;
    *(ptr_u *)&g_1474f85e8 = (void *)sub_145982030;
    *(ptr_u *)&g_1474f85b0 = (void *)sub_1458ef420;
    *(ptr_u *)&g_1474f8760 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f8780 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f87f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f8830 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f8850 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f8870 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f8890 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f88b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f8a20 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f85d8 = (void *)sub_145c9ad90;
    *(ptr_u *)&g_1474f85f8 = (void *)sub_145c9adf0;
    *(ptr_u *)&g_1474f85c8 = (void *)&g_1474f85b0;
    *(ptr_u *)&g_1474f8608 = (void *)sub_145c9ae50;
    *(ptr_u *)&g_1474f8628 = (void *)sub_145c9aeb0;
    *(ptr_u *)&g_1474f85f0 = (void *)&g_1474f85d8;
    *(ptr_u *)&g_1474f8618 = (void *)sub_145b5a290;
    *(ptr_u *)&g_1474f8638 = (void *)sub_145aafc90;
    *(uint64_u *)&g_1474f85b8 = v5;
    *(ptr_u *)&g_1474f8610 = (void *)&g_1474f85f8;
    *(ptr_u *)&g_1474f8648 = (void *)sub_145c9aec0;
    *(ptr_u *)&g_1474f8668 = (void *)sub_145c9aee0;
    *(ptr_u *)&g_1474f85e0 = (void *)&g_1474f85c0;
    *(ptr_u *)&g_1474f8630 = (void *)&g_1474f8618;
    *(ptr_u *)&g_1474f8658 = (void *)sub_145c9aed0;
    *(ptr_u *)&g_1474f8680 = (void *)sub_145c9aef0;
    *(ptr_u *)&g_1474f8600 = (void *)&g_1474f85e8;
    *(ptr_u *)&g_1474f8650 = (void *)&g_1474f8638;
    *(ptr_u *)&g_1474f8690 = (void *)sub_145c9af50;
    *(ptr_u *)&g_1474f87b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f87c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8620 = (void *)&g_1474f8608;
    *(ptr_u *)&g_1474f8670 = (void *)&g_1474f8658;
    *(ptr_u *)&g_1474f86a0 = (void *)sub_145c9afb0;
    *(ptr_u *)&g_1474f87d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f87e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8640 = (void *)&g_1474f8628;
    *(ptr_u *)&g_1474f8698 = (void *)&g_1474f8680;
    *(ptr_u *)&g_1474f88c8 = (void *)sub_14599b450;
    *(ptr_u *)&g_1474f88d0 = (void *)&g_1474f86a0;
    *(ptr_u *)&g_1474f8660 = (void *)&g_1474f8648;
    *(ptr_u *)&g_1474f88d8 = (void *)sub_14599b4a0;
    *(ptr_u *)&g_1474f88e0 = (void *)&g_1474f88c8;
    *(ptr_u *)&g_1474f8688 = (void *)&g_1474f8668;
    *(ptr_u *)&g_1474f88e8 = (void *)sub_14599b4f0;
    *(ptr_u *)&g_1474f88f0 = (void *)&g_1474f88d8;
    *(ptr_u *)&g_1474f86a8 = (void *)&g_1474f8690;
    *(ptr_u *)&g_1474f88f8 = (void *)sub_14599b3a0;
    *(ptr_u *)&g_1474f8900 = (void *)&g_1474f88e8;
    *(ptr_u *)&g_1474f8750 = (void *)&g_1461a5a70;
    *(ptr_u *)&g_1474f8908 = (void *)sub_14599b0a0;
    *(ptr_u *)&g_1474f8910 = (void *)&g_1474f88f8;
    *(ptr_u *)&g_1474f8770 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f8790 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f8800 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f8840 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f8860 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f8880 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f88a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f88c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f8a30 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f8918 = (void *)sub_14599b0f0;
    *(ptr_u *)&g_1474f8920 = (void *)&g_1474f8908;
    *(ptr_u *)&g_1474f8a38 = (void *)sub_145a769d0;
    *(ptr_u *)&g_1474f8928 = (void *)sub_14599b140;
    *(ptr_u *)&g_1474f8930 = (void *)&g_1474f8918;
    *(ptr_u *)&g_1474f8a48 = (void *)sub_145a76950;
    *(ptr_u *)&g_1474f8a50 = (void *)&g_1474f8a38;
    *(ptr_u *)&g_1474f8938 = (void *)sub_14599b540;
    *(ptr_u *)&g_1474f8940 = (void *)&g_1474f8928;
    *(ptr_u *)&g_1474f8948 = (void *)sub_1458d2190;
    *(ptr_u *)&g_1474f8950 = (void *)&g_1474f8938;
    *(ptr_u *)&g_1474f8958 = (void *)sub_14599b280;
    *(ptr_u *)&g_1474f8960 = (void *)&g_1474f8948;
    *(ptr_u *)&g_1474f8968 = (void *)sub_14599b350;
    *(ptr_u *)&g_1474f8970 = (void *)&g_1474f8958;
    *(ptr_u *)&g_1474f8978 = (void *)sub_14599b2e0;
    *(ptr_u *)&g_1474f8980 = (void *)&g_1474f8968;
    *(ptr_u *)&g_1474f8988 = (void *)sub_14599b190;
    *(ptr_u *)&g_1474f8990 = (void *)&g_1474f8978;
    *(ptr_u *)&g_1474f8998 = (void *)sub_14599b1e0;
    *(ptr_u *)&g_1474f89a0 = (void *)&g_1474f8988;
    *(ptr_u *)&g_1474f89a8 = (void *)sub_14599b230;
    *(ptr_u *)&g_1474f89b0 = (void *)&g_1474f8998;
    *(ptr_u *)&g_1474f89b8 = (void *)sub_14599aec0;
    *(ptr_u *)&g_1474f89c0 = (void *)&g_1474f89a8;
    *(ptr_u *)&g_1474f89e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f89e8 = (void *)sub_145aa32d0;
    *(ptr_u *)&g_1474f89f0 = (void *)&g_1474f89b8;
    *(ptr_u *)&g_1474f89f8 = (void *)sub_145aa3260;
    *(ptr_u *)&g_1474f8a00 = (void *)&g_1474f89e8;
    *(ptr_u *)&g_1474f8a08 = (void *)&g_1461a5a90;
    *(ptr_u *)&g_1474f8a40 = (void *)&g_1474f89f8;
    *(ptr_u *)&g_1474f8a58 = (void *)sub_145a768e0;
    *(ptr_u *)&g_1474f8a60 = (void *)&g_1474f8a48;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474f8a58;
    *(ptr_u *)&g_1474f8a68 = (void *)&g_1461a5af0;
    *(uint128_u *)&g_1474f8a70 = 0;
    return atexit(sub_1422a3860);
}
