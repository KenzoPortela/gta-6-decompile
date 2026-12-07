#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51560.h"
#include "americas/src/sub_story/game/task/ai_140fe9720.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/stats/stats_141d77e10.h"
#include "americas/src/sub_story/game/network/network_1420a1c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/streaming/streaming_144f56780.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145823c30.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_14588df20.h"
#include "americas/src/sub_story/game/peds/peds_1458bfe10.h"
#include "americas/src/sub_story/game/peds/peds_1458bfe70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff450.h"
#include "americas/src/sub_story/game/network/network_145906b10.h"
#include "americas/src/sub_story/game/animation/animation_145935320.h"
#include "americas/src/sub_story/game/animation/animation_145935330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145942f30.h"
#include "americas/src/sub_story/game/animation/animation_14596a720.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eca60.h"
#include "americas/src/sub_story/game/audio/audio_145a3a990.h"
#include "americas/src/sub_story/game/audio/audio_145a3d170.h"
#include "americas/src/sub_story/game/animation/animation_145a5dc00.h"
#include "americas/src/sub_story/game/stats/stats_145aa8ad0.h"
#include "americas/src/sub_story/game/stats/stats_145aa8b90.h"
#include "americas/src/sub_story/game/network/network_145ac2100.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4670.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc47e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4830.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc48b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4910.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4970.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc49d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc4c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4e80.h"

uint64_t sub_143ecd900(void)
{
    uint64_t v1, v2, v3, v4, v5;

    sub_141c45c40(&g_1498fa810);
    atexit(sub_143eceb10);
    sub_141c45c40(&g_1498fa968);
    atexit(sub_143eceb20);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1498fab60 = (void *)sub_145a3aae0;
    *(ptr_u *)&g_1498fab70 = (void *)sub_145dc4670;
    *(ptr_u *)&g_1498fab90 = (void *)sub_145dc4690;
    *(ptr_u *)&g_1498fab78 = (void *)&g_1498fab60;
    *(ptr_u *)&g_1498fab80 = (void *)sub_145dc4680;
    *(ptr_u *)&g_1498faba0 = (void *)sub_145dc46a0;
    *(ptr_u *)&g_1498fab98 = (void *)&g_1498fab80;
    *(ptr_u *)&g_1498fabb0 = (void *)sub_145dc46b0;
    *(ptr_u *)&g_1498fabd0 = (void *)sub_145dc46d0;
    *(uint64_u *)&g_1498fab68 = v1;
    *(ptr_u *)&g_1498fabb8 = (void *)&g_1498faba0;
    *(ptr_u *)&g_1498fabc0 = (void *)sub_145dc46c0;
    *(ptr_u *)&g_1498fabe0 = (void *)sub_145dc46e0;
    *(ptr_u *)&g_1498fab88 = (void *)&g_1498fab70;
    *(ptr_u *)&g_1498fabd8 = (void *)&g_1498fabc0;
    *(ptr_u *)&g_1498fabf0 = (void *)sub_145dc46f0;
    *(ptr_u *)&g_1498fac10 = (void *)sub_145dc4710;
    *(ptr_u *)&g_1498faba8 = (void *)&g_1498fab90;
    *(ptr_u *)&g_1498fabf8 = (void *)&g_1498fabe0;
    *(ptr_u *)&g_1498fac00 = (void *)sub_145dc4700;
    *(ptr_u *)&g_1498fac20 = (void *)sub_145dc4720;
    *(ptr_u *)&g_1498fabc8 = (void *)&g_1498fabb0;
    *(ptr_u *)&g_1498fac18 = (void *)&g_1498fac00;
    *(ptr_u *)&g_1498fac30 = (void *)sub_145dc4730;
    *(ptr_u *)&g_1498fac50 = (void *)sub_145dc4750;
    *(ptr_u *)&g_1498fabe8 = (void *)&g_1498fabd0;
    *(ptr_u *)&g_1498fac38 = (void *)&g_1498fac20;
    *(ptr_u *)&g_1498fac40 = (void *)sub_145dc4740;
    *(ptr_u *)&g_1498fac60 = (void *)sub_145dc4760;
    *(ptr_u *)&g_1498fac08 = (void *)&g_1498fabf0;
    *(ptr_u *)&g_1498fac58 = (void *)&g_1498fac40;
    *(ptr_u *)&g_1498fac70 = (void *)sub_145dc4770;
    *(ptr_u *)&g_1498fac90 = (void *)sub_145dc4790;
    *(ptr_u *)&g_1498fac28 = (void *)&g_1498fac10;
    *(ptr_u *)&g_1498fac78 = (void *)&g_1498fac60;
    *(ptr_u *)&g_1498fac80 = (void *)sub_145dc4780;
    *(ptr_u *)&g_1498faca0 = (void *)sub_145dc47a0;
    *(ptr_u *)&g_1498fac48 = (void *)&g_1498fac30;
    *(ptr_u *)&g_1498fac98 = (void *)&g_1498fac80;
    *(ptr_u *)&g_1498facb0 = (void *)sub_145dc47b0;
    *(ptr_u *)&g_1498facd0 = (void *)sub_145dc47d0;
    *(ptr_u *)&g_1498fac68 = (void *)&g_1498fac50;
    *(ptr_u *)&g_1498facb8 = (void *)&g_1498faca0;
    *(ptr_u *)&g_1498facc0 = (void *)sub_145dc47c0;
    *(ptr_u *)&g_1498face0 = (void *)sub_145dc47e0;
    *(ptr_u *)&g_1498fac88 = (void *)&g_1498fac70;
    *(ptr_u *)&g_1498facd8 = (void *)&g_1498facc0;
    *(ptr_u *)&g_1498facf0 = (void *)sub_145aa8b40;
    *(ptr_u *)&g_1498fad18 = (void *)sub_145dc4830;
    *(ptr_u *)&g_1498faca8 = (void *)&g_1498fac90;
    *(ptr_u *)&g_1498facf8 = (void *)&g_1498face0;
    *(ptr_u *)&g_1498fad00 = (void *)sub_145aa8ad0;
    *(ptr_u *)&g_1498facc8 = (void *)&g_1498facb0;
    *(ptr_u *)&g_1498fad20 = (void *)&g_1498fad00;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498fad18;
    *(ptr_u *)&g_1498face8 = (void *)&g_1498facd0;
    *(ptr_u *)&g_1498fad30 = (void *)&g_14655ef70;
    *(uint64_u *)&g_1498fad38 = 0xf6c8801e86bc9c36;
    *(uint32_u *)&g_1498fad40 = 5;
    *(ptr_u *)&g_1498fad48 = (void *)&g_14655ef70;
    *(uint64_u *)&g_1498fad50 = 0xfa3bee4a845fe10b;
    *(uint32_u *)&g_1498fad58 = 5;
    *(ptr_u *)&g_1498fad60 = (void *)&g_14655ef70;
    *(uint64_u *)&g_1498fad68 = 0x80ed30154f242621;
    *(uint32_u *)&g_1498fad70 = 5;
    *(ptr_u *)&g_1498fad78 = (void *)&g_14655ef70;
    *(ptr_u *)&g_1498fad08 = (void *)&g_1498facf0;
    *(uint64_u *)&g_1498fad80 = 0xe87fe7c937b52263;
    *(uint32_u *)&g_1498fad88 = 5;
    *(ptr_u *)&g_1498fad90 = (void *)&g_14655ef90;
    *(uint64_u *)&g_1498fad98 = 0x32996e5ec8c16a96;
    *(uint32_u *)&g_1498fada0 = 17;
    sub_141c45c40(&g_149fee628);
    atexit(sub_143eceb30);
    *(uint64_u *)&g_1498fadb0 = 127;
    *(uint64_u *)&g_1498fada8 = 0xffffffff00000000;
    *(uint32_u *)&g_1498fadb8 = 0;
    *(uint32_u *)&g_1498fadc4 = 1000;
    *(uint128_u *)&g_1498fadc8 = 0;
    atexit(sub_143eceb40);
    *(uint64_u *)&g_1498faeb0 = 0;
    *(ptr_u *)&g_1498faeb8 = (void *)sub_140004380;
    *(uint64_u *)&g_1498faf00 = 0;
    *(uint64_u *)&g_1498faf20 = 0;
    *(uint64_u *)&g_1498fade0 = 0;
    *(ptr_u *)&g_1498fade8 = (void *)sub_140004380;
    *(uint64_u *)&g_1498faea0 = 0;
    *(ptr_u *)&g_1498faea8 = (void *)sub_143eceb80;
    *(uint64_u *)&g_1498fadf0 = 0;
    *(uint64_u *)&g_1498fae00 = 0;
    *(uint64_u *)&g_1498fae10 = 0;
    *(uint64_u *)&g_1498fae20 = 0;
    *(uint64_u *)&g_1498fae30 = 0;
    *(uint64_u *)&g_1498fae40 = 0;
    *(uint64_u *)&g_1498fae50 = 0;
    *(uint64_u *)&g_1498faef0 = 0;
    *(uint64_u *)&g_1498fae60 = 0;
    *(uint64_u *)&g_1498fae70 = 0;
    *(uint64_u *)&g_1498fae80 = 0;
    *(uint64_u *)&g_1498faec0 = 0;
    *(uint64_u *)&g_1498faed0 = 0;
    *(uint64_u *)&g_1498faee0 = 0;
    *(uint64_u *)&g_1498faf40 = 0;
    *(uint64_u *)&g_1498faf50 = 0;
    *(uint64_u *)&g_1498fae90 = 0;
    *(ptr_u *)&g_1498fae98 = (void *)sub_1422a3770;
    *(uint64_u *)&g_1498faf10 = 0;
    *(uint64_u *)&g_1498faf30 = 0;
    *(ptr_u *)&g_1498faf18 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faf38 = (void *)sub_140004380;
    *(uint64_u *)&g_1498fb030 = 0;
    *(uint8_t *)&g_1498fb038 = 0;
    *(uint8_t *)&g_1498fb040 = 0;
    *(ptr_u *)&g_1498faf08 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faef8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fadf8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae08 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae18 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae28 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae38 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae58 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faf28 = (void *)sub_140004380;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1498faf48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae68 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae78 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fae88 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faec8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faed8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faee8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faf58 = (void *)sub_140004380;
    *(ptr_u *)&g_1498faf60 = (void *)sub_145dc4880;
    *(ptr_u *)&g_1498faf70 = (void *)sub_145dc4890;
    *(ptr_u *)&g_1498faf80 = (void *)sub_145dc48a0;
    *(ptr_u *)&g_1498faf78 = (void *)&g_1498faf60;
    *(ptr_u *)&g_1498faf88 = (void *)&g_1498faf70;
    *(ptr_u *)&g_1498fafb0 = (void *)sub_1459ecb20;
    *(uint64_u *)&g_1498faf68 = v2;
    *(ptr_u *)&g_1498fafc0 = (void *)sub_1459ecb70;
    *(ptr_u *)&g_1498faf90 = (void *)sub_1459ecd50;
    *(ptr_u *)&g_1498faf98 = (void *)&g_1498faf80;
    *(ptr_u *)&g_1498faff0 = (void *)sub_1459ece10;
    *(ptr_u *)&g_1498fafa0 = (void *)sub_1459ecce0;
    *(ptr_u *)&g_1498fafa8 = (void *)&g_1498faf90;
    *(ptr_u *)&g_1498fafb8 = (void *)&g_1498fafa0;
    *(ptr_u *)&g_1498fb000 = (void *)sub_1459ecda0;
    *(ptr_u *)&g_1498fafd0 = (void *)sub_1459ecc90;
    *(ptr_u *)&g_1498fafc8 = (void *)&g_1498fafb0;
    *(ptr_u *)&g_1498fafd8 = (void *)&g_1498fafc0;
    *(ptr_u *)&g_1498fafe0 = (void *)sub_14582c660;
    *(ptr_u *)&g_1498fafe8 = (void *)&g_1498fafd0;
    *(ptr_u *)&g_1498faff8 = (void *)&g_1498fafe0;
    *(ptr_u *)&g_1498fb010 = (void *)sub_1459ecbc0;
    *(ptr_u *)&g_1498fb008 = (void *)&g_1498faff0;
    *(ptr_u *)&g_1498fb018 = (void *)&g_1498fb000;
    *(ptr_u *)&g_1498fb020 = (void *)sub_1459eca60;
    *(ptr_u *)&g_1498fb028 = (void *)&g_1498fb010;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498fb020;
    atexit(sub_143ecebc0);
    *(uint32_u *)&g_1498fb044 = 0xe433d77d;
    *(uint32_u *)&g_1498fb048 = 0xe391e9e5;
    *(uint32_u *)&g_1498fb04c = 0xc07bffa3;
    sub_145935330(&g_1498fb050, 1, sub_143ecebe0, sub_1400c0e00);
    sub_145935330(&g_1498fb070, 2, sub_143ecec10, sub_144f56910);
    *(uint64_u *)&g_1498fb0e8 = 0;
    *(uint64_u *)&g_1498fb158 = 0;
    *(uint64_u *)&g_1498fb188 = 0;
    *(uint64_u *)&g_1498fb0c0 = 0;
    *(uint64_u *)&g_1498fb0f8 = 0;
    *(uint64_u *)&g_1498fb138 = 0;
    *(uint64_u *)&g_1498fb198 = 0;
    *(uint64_u *)&g_1498fb118 = 0;
    *(uint64_u *)&g_1498fb168 = 0;
    *(uint64_u *)&g_1498fb0d0 = 0;
    *(uint64_u *)&g_1498fb108 = 0;
    *(uint64_u *)&g_1498fb148 = 0;
    *(uint64_u *)&g_1498fb1a8 = 0;
    *(uint64_u *)&g_1498fb0b0 = 0;
    *(uint64_u *)&g_1498fb378 = 0;
    *(uint64_u *)&g_1498fb398 = 0;
    *(uint64_u *)&g_1498fb128 = 0;
    *(uint64_u *)&g_1498fb178 = 0;
    *(uint64_u *)&g_1498fb1b8 = 0;
    *(uint64_u *)&g_1498fb368 = 0;
    *(uint64_u *)&g_1498fb388 = 0;
    *(uint64_u *)&g_1498fb418 = 0;
    *(uint64_u *)&g_1498fb428 = 0;
    *(uint64_u *)&g_1498fb438 = 0;
    *(uint64_u *)&g_1498fb448 = 0;
    *(uint32_u *)&g_1498fb090 = 0x4c633d07;
    *(uint32_u *)&g_1498fb094 = 0x753aca7f;
    *(uint32_u *)&g_1498fb098 = 0x7721dc03;
    *(uint32_u *)&g_1498fb0a8 = 0x320b8b63;
    *(uint32_u *)&g_1498fb0ac = 0x443d96e7;
    *(ptr_u *)&g_1498fb0f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb160 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb0c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498fb100 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498fb140 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498fb1a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498fb120 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb170 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb0d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498fb110 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498fb150 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498fb1b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498fb0b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb190 = (void *)sub_140004380;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1498fb1c8 = (void *)sub_1458fc8e0;
    *(ptr_u *)&g_1498fb1d8 = (void *)sub_1458fc870;
    *(ptr_u *)&g_1498fb130 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb180 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb1c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb420 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb1e8 = (void *)sub_145dc48b0;
    *(ptr_u *)&g_1498fb1f0 = (void *)&g_1498fb1d8;
    *(ptr_u *)&g_1498fb1e0 = (void *)&g_1498fb1c8;
    *(ptr_u *)&g_1498fb430 = (void *)sub_140004380;
    *(ptr_u *)&g_1498fb218 = (void *)sub_14596a830;
    *(ptr_u *)&g_1498fb440 = (void *)sub_144084070;
    *(ptr_u *)&g_1498fb228 = (void *)sub_14596a880;
    *(ptr_u *)&g_1498fb450 = (void *)sub_144084030;
    *(uint64_u *)&g_1498fb1d0 = v3;
    *(ptr_u *)&g_1498fb258 = (void *)sub_145dc4970;
    *(ptr_u *)&g_1498fb458 = (void *)sub_145dc4db0;
    *(ptr_u *)&g_1498fb1f8 = (void *)sub_1458ff4e0;
    *(ptr_u *)&g_1498fb200 = (void *)&g_1498fb1e8;
    *(ptr_u *)&g_1498fb268 = (void *)sub_145dc49d0;
    *(ptr_u *)&g_1498fb208 = (void *)sub_145906eb0;
    *(ptr_u *)&g_1498fb210 = (void *)&g_1498fb1f8;
    *(ptr_u *)&g_1498fb220 = (void *)&g_1498fb208;
    *(ptr_u *)&g_1498fb298 = (void *)sub_145dc4af0;
    *(ptr_u *)&g_1498fb238 = (void *)sub_145823c30;
    *(ptr_u *)&g_1498fb230 = (void *)&g_1498fb218;
    *(ptr_u *)&g_1498fb240 = (void *)&g_1498fb228;
    *(ptr_u *)&g_1498fb2a8 = (void *)sub_145dc4b50;
    *(ptr_u *)&g_1498fb248 = (void *)sub_145dc4910;
    *(ptr_u *)&g_1498fb250 = (void *)&g_1498fb238;
    *(ptr_u *)&g_1498fb260 = (void *)&g_1498fb248;
    *(ptr_u *)&g_1498fb2d8 = (void *)sub_145dc4c70;
    *(ptr_u *)&g_1498fb278 = (void *)sub_145dc4a30;
    *(ptr_u *)&g_1498fb270 = (void *)&g_1498fb258;
    *(ptr_u *)&g_1498fb280 = (void *)&g_1498fb268;
    *(ptr_u *)&g_1498fb2e8 = (void *)sub_145942fd0;
    *(ptr_u *)&g_1498fb288 = (void *)sub_145dc4a90;
    *(ptr_u *)&g_1498fb290 = (void *)&g_1498fb278;
    *(ptr_u *)&g_1498fb2a0 = (void *)&g_1498fb288;
    *(ptr_u *)&g_1498fb318 = (void *)sub_1458ff460;
    *(ptr_u *)&g_1498fb2b8 = (void *)sub_145dc4bb0;
    *(ptr_u *)&g_1498fb2b0 = (void *)&g_1498fb298;
    *(ptr_u *)&g_1498fb2c0 = (void *)&g_1498fb2a8;
    *(ptr_u *)&g_1498fb328 = (void *)sub_1458ff3f0;
    *(ptr_u *)&g_1498fb2c8 = (void *)sub_145dc4c10;
    *(ptr_u *)&g_1498fb2d0 = (void *)&g_1498fb2b8;
    *(ptr_u *)&g_1498fb2e0 = (void *)&g_1498fb2c8;
    *(ptr_u *)&g_1498fb358 = (void *)sub_145dc4c80;
    *(ptr_u *)&g_1498fb2f8 = (void *)sub_14596a790;
    *(ptr_u *)&g_1498fb2f0 = (void *)&g_1498fb2d8;
    *(ptr_u *)&g_1498fb300 = (void *)&g_1498fb2e8;
    *(ptr_u *)&g_1498fb370 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1498fb390 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1498fb308 = (void *)sub_14596a720;
    *(ptr_u *)&g_1498fb310 = (void *)&g_1498fb2f8;
    *(ptr_u *)&g_1498fb320 = (void *)&g_1498fb308;
    *(ptr_u *)&g_1498fb3c8 = (void *)sub_1458bfe10;
    *(ptr_u *)&g_1498fb338 = (void *)sub_145942f30;
    *(ptr_u *)&g_1498fb330 = (void *)&g_1498fb318;
    *(ptr_u *)&g_1498fb340 = (void *)&g_1498fb328;
    *(ptr_u *)&g_1498fb3d8 = (void *)sub_145dc4cf0;
    *(ptr_u *)&g_1498fb348 = (void *)sub_145906d70;
    *(ptr_u *)&g_1498fb350 = (void *)&g_1498fb338;
    *(ptr_u *)&g_1498fb360 = (void *)&g_1498fb348;
    *(ptr_u *)&g_1498fb408 = (void *)sub_145ac2100;
    *(ptr_u *)&g_1498fb380 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1498fb3a0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1498fb3a8 = (void *)sub_145dc4ce0;
    *(ptr_u *)&g_1498fb3b0 = (void *)&g_1498fb358;
    *(ptr_u *)&g_1498fb3b8 = (void *)sub_1458bfe80;
    *(ptr_u *)&g_1498fb3d0 = (void *)&g_1498fb3b8;
    *(ptr_u *)&g_1498fb3c0 = (void *)&g_1498fb3a8;
    *(ptr_u *)&g_1498fb3e8 = (void *)sub_145dc4d50;
    *(ptr_u *)&g_1498fb3f0 = (void *)&g_1498fb3d8;
    *(ptr_u *)&g_1498fb3e0 = (void *)&g_1498fb3c8;
    *(ptr_u *)&g_1498fb410 = (void *)&g_1498fb3f8;
    *(ptr_u *)&g_1498fb3f8 = (void *)sub_145ac2170;
    *(ptr_u *)&g_1498fb400 = (void *)&g_1498fb3e8;
    *(ptr_u *)&g_1498fb468 = (void *)sub_145a5dce0;
    *(ptr_u *)&g_1498fb460 = (void *)&g_1498fb408;
    *(ptr_u *)&g_1498fb470 = (void *)&g_1498fb458;
    *(ptr_u *)&g_1498fb478 = (void *)sub_145a5dc70;
    *(ptr_u *)&g_1498fb488 = (void *)sub_145a5dc00;
    *(ptr_u *)&g_1498fb480 = (void *)&g_1498fb468;
    *(ptr_u *)&g_1498fb490 = (void *)&g_1498fb478;
    *(ptr_u *)&g_1498fb4a8 = (void *)sub_145dc4dd0;
    *(ptr_u *)&g_1498fb498 = (void *)sub_145dc4dc0;
    *(ptr_u *)&g_1498fb4a0 = (void *)&g_1498fb488;
    *(ptr_u *)&g_1498fb4b0 = (void *)&g_1498fb498;
    *(ptr_u *)&g_1498fb4b8 = (void *)sub_145dc4de0;
    *(ptr_u *)&g_1498fb4c8 = (void *)sub_145dc4df0;
    *(ptr_u *)&g_1498fb4c0 = (void *)&g_1498fb4a8;
    *(ptr_u *)&g_1498fb4d0 = (void *)&g_1498fb4b8;
    *(ptr_u *)&g_1498fb4e8 = (void *)sub_145dc4e10;
    *(ptr_u *)&g_1498fb4d8 = (void *)sub_145dc4e00;
    *(ptr_u *)&g_1498fb4e0 = (void *)&g_1498fb4c8;
    *(ptr_u *)&g_1498fb4f0 = (void *)&g_1498fb4d8;
    *(ptr_u *)&g_1498fb4f8 = (void *)sub_145dc4e20;
    *(ptr_u *)&g_1498fb508 = (void *)sub_145dc4e30;
    *(ptr_u *)&g_1498fb500 = (void *)&g_1498fb4e8;
    *(ptr_u *)&g_1498fb510 = (void *)&g_1498fb4f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498fb508;
    sub_14588df20();
    atexit(sub_143ecec40);
    sub_1420a1c50();
    atexit(sub_143ecf1d0);
    sub_1401bd1f0(&g_149930508, &g_14678d1bb, 0);
    atexit(sub_143ecf380);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1498fa7d0 = 0;
    *(uint64_u *)&g_1498fa7e0 = 0;
    *(uint64_u *)&g_149930568 = 0;
    *(uint64_u *)&g_149930578 = 0;
    *(uint64_u *)&g_149930588 = 0;
    *(uint64_u *)&g_149930598 = 0;
    *(uint64_u *)&g_149930528 = 0;
    *(uint64_u *)&g_1499305a8 = 0;
    *(uint64_u *)&g_1499305b8 = 0;
    *(uint64_u *)&g_1499305c8 = 0;
    *(uint64_u *)&g_1499305d8 = 0;
    *(ptr_u *)&g_1498fa7d8 = (void *)sub_140438820;
    *(ptr_u *)&g_149930558 = (void *)sub_145dc4e40;
    *(ptr_u *)&g_149930548 = (void *)sub_145aa8b90;
    *(ptr_u *)&g_1498fa7e8 = (void *)sub_143ecf390;
    *(ptr_u *)&g_149930570 = (void *)sub_140004380;
    *(ptr_u *)&g_149930580 = (void *)sub_140004380;
    *(ptr_u *)&g_149930590 = (void *)sub_140004380;
    *(ptr_u *)&g_1499305a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499305b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149930530 = (void *)sub_140004380;
    *(ptr_u *)&g_1499305c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499305d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149930538 = (void *)sub_145aa8c00;
    *(uint64_u *)&g_149930540 = v4;
    *(ptr_u *)&g_1499305e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499305e8 = (void *)sub_145a3d2f0;
    *(ptr_u *)&g_149930550 = (void *)&g_149930538;
    *(ptr_u *)&g_149930560 = (void *)&g_149930548;
    *(ptr_u *)&g_149930608 = (void *)sub_145dc4e60;
    *(ptr_u *)&g_1499305f8 = (void *)sub_145dc4e50;
    *(ptr_u *)&g_1499305f0 = (void *)&g_149930558;
    *(ptr_u *)&g_149930600 = (void *)&g_1499305e8;
    *(ptr_u *)&g_149930618 = (void *)sub_145a3d340;
    *(ptr_u *)&g_149930628 = (void *)sub_145a3d390;
    *(ptr_u *)&g_149930610 = (void *)&g_1499305f8;
    *(ptr_u *)&g_149930620 = (void *)&g_149930608;
    *(ptr_u *)&g_149930648 = (void *)sub_145a3d3e0;
    *(ptr_u *)&g_149930638 = (void *)sub_145dc4e70;
    *(ptr_u *)&g_149930630 = (void *)&g_149930618;
    *(ptr_u *)&g_149930640 = (void *)&g_149930628;
    *(ptr_u *)&g_149930658 = (void *)sub_145a3d1e0;
    *(ptr_u *)&g_149930668 = (void *)sub_145a3d170;
    *(ptr_u *)&g_149930650 = (void *)&g_149930638;
    *(ptr_u *)&g_149930660 = (void *)&g_149930648;
    *(ptr_u *)&g_14abce390 = (void *)&g_149930668;
    *(ptr_u *)&g_149930670 = (void *)&g_149930658;
    sub_1401bd1f0(&g_149930678, &g_14678d1bb, 0);
    atexit(sub_143ecf3e0);
    sub_1401bd1f0(&g_149930688, &g_14678d1bb, 0);
    atexit(sub_143ecf3f0);
    *(uint64_u *)&g_1498fa7f0 = 0;
    *(uint64_u *)&g_1498fa800 = 0;
    *(ptr_u *)&g_1498fa7f8 = (void *)sub_140164010;
    *(ptr_u *)&g_1498fa808 = (void *)sub_140004810;
    sub_141c45c40(&g_149930720);
    atexit(sub_143ecf400);
    sub_145935320(&g_149fee6b8, 2);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149930738 = (void *)sub_145dc4e80;
    *(ptr_u *)&g_14abce390 = (void *)&g_149930738;
    *(uint64_u *)&g_149930740 = v5;
    return (uint64_t)&g_149930738;
}
