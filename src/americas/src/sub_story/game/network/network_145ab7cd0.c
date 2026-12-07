#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7cd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406d14e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64380.h"
#include "americas/src/sub_story/game/animation/animation_140a64390.h"
#include "americas/src/sub_story/game/audio/audio_140a64a30.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81140.h"
#include "americas/src/sub_story/game/network/network_140d571d0.h"
#include "americas/src/sub_story/game/network/network_140e16660.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140eec470.h"
#include "americas/src/sub_story/game/task/ai_140ef1aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/scene/scene_141081110.h"
#include "americas/src/sub_story/game/audio/audio_1411cedb0.h"
#include "americas/src/sub_story/game/network/network_1412d3a70.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/stats/stats_1413ca580.h"
#include "americas/src/sub_story/game/audio/audio_1413e08e0.h"
#include "americas/src/sub_story/game/scene/scene_141425680.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"
#include "americas/src/sub_story/game/audio/audio_14155fa00.h"
#include "americas/src/sub_story/game/scene/scene_141584390.h"
#include "americas/src/sub_story/game/scene/scene_1415844d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/weapons/weapons_1416307d0.h"
#include "americas/src/sub_story/game/peds/peds_1416570a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/network/network_1416e0780.h"
#include "americas/src/sub_story/game/renderer/renderer_141717660.h"
#include "americas/src/sub_story/game/renderer/renderer_141774a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/script/script_14183eb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ac6d0.h"
#include "americas/src/sub_story/game/network/network_14190f840.h"
#include "americas/src/sub_story/game/renderer/renderer_141966150.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"
#include "americas/src/sub_story/game/script/script_141b11120.h"
#include "americas/src/sub_story/game/streaming/streaming_141b372a0.h"
#include "americas/src/sub_story/game/peds/peds_141c2f280.h"
#include "americas/src/sub_story/game/physics/physics_141c69ae0.h"
#include "americas/src/sub_story/game/stats/stats_141cb2f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6d60.h"
#include "americas/src/sub_story/game/network/network_141d27e80.h"
#include "americas/src/sub_story/game/network/network_141d27e90.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa85a0.h"
#include "americas/src/sub_story/game/network/network_142055470.h"
#include "americas/src/sub_story/game/network/network_142055680.h"
#include "americas/src/sub_story/game/audio/audio_142055a00.h"
#include "americas/src/sub_story/game/audio/audio_142055af0.h"
#include "americas/src/sub_story/game/renderer/renderer_142055be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142055d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142055e80.h"
#include "americas/src/sub_story/game/renderer/renderer_142055f80.h"
#include "americas/src/sub_story/game/audio/audio_1420560b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14209f7b0.h"
#include "americas/src/sub_story/game/network/network_1420a9190.h"
#include "americas/src/sub_story/game/scene/scene_1420a9550.h"
#include "americas/src/sub_story/game/network/network_1420a9770.h"
#include "americas/src/sub_story/game/network/network_1420a9870.h"
#include "americas/src/sub_story/game/network/network_1420a9cf0.h"
#include "americas/src/sub_story/game/scene/scene_1420a9f00.h"
#include "americas/src/sub_story/game/network/network_1420aa150.h"
#include "americas/src/sub_story/game/network/network_1420aa3a0.h"
#include "americas/src/sub_story/game/scene/scene_1420aa6b0.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/renderer/renderer_142753dc0.h"
#include "americas/src/sub_story/game/camera/camera_142760f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_142e48c90.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5020.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143768250.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a4d0.h"
#include "americas/src/sub_story/game/peds/peds_14376a8e0.h"
#include "americas/src/sub_story/game/peds/peds_14376aa50.h"
#include "americas/src/sub_story/game/peds/peds_14376ac30.h"
#include "americas/src/sub_story/game/peds/peds_14376ae80.h"
#include "americas/src/sub_story/game/peds/peds_14376af60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14376b560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14376b9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14376bbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14376c010.h"
#include "americas/src/sub_story/game/scene/scene_14376c1c0.h"
#include "americas/src/sub_story/game/scene/scene_14376c2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c9f0.h"
#include "americas/src/sub_story/game/audio/audio_14376cd60.h"
#include "americas/src/sub_story/game/scene/scene_143e51b10.h"
#include "americas/src/sub_story/game/scene/scene_143e51b60.h"
#include "americas/src/sub_story/game/scene/scene_143e51be0.h"
#include "americas/src/sub_story/game/scene/scene_143e51bf0.h"
#include "americas/src/sub_story/game/scene/scene_143e51c80.h"
#include "americas/src/sub_story/game/scene/scene_143e51c90.h"
#include "americas/src/sub_story/game/scene/scene_143e51ca0.h"
#include "americas/src/sub_story/game/scene/scene_143e51cb0.h"
#include "americas/src/sub_story/game/scene/scene_143e51cc0.h"
#include "americas/src/sub_story/game/scene/scene_143e51cd0.h"
#include "americas/src/sub_story/game/scene/scene_143e51d30.h"
#include "americas/src/sub_story/game/scene/scene_143e51d80.h"
#include "americas/src/sub_story/game/scene/scene_143e51dd0.h"
#include "americas/src/sub_story/game/scene/scene_143e51ee0.h"
#include "americas/src/sub_story/game/scene/scene_143e51fc0.h"
#include "americas/src/sub_story/game/scene/scene_143e520c0.h"
#include "americas/src/sub_story/game/scene/scene_143e52140.h"
#include "americas/src/sub_story/game/scene/scene_143e521a0.h"
#include "americas/src/sub_story/game/scene/scene_143e521e0.h"
#include "americas/src/sub_story/game/scene/scene_143e52220.h"
#include "americas/src/sub_story/game/scene/scene_143e522f0.h"
#include "americas/src/sub_story/game/scene/scene_143e523b0.h"
#include "americas/src/sub_story/game/scene/scene_143e52410.h"
#include "americas/src/sub_story/game/scene/scene_143e52490.h"
#include "americas/src/sub_story/game/camera/camera_143e525a0.h"
#include "americas/src/sub_story/game/audio/audio_143e525e0.h"
#include "americas/src/sub_story/game/camera/camera_143e52670.h"
#include "americas/src/sub_story/game/camera/camera_143e526d0.h"
#include "americas/src/sub_story/game/camera/camera_143e526e0.h"
#include "americas/src/sub_story/game/camera/camera_143e52750.h"
#include "americas/src/sub_story/game/camera/camera_143e527c0.h"
#include "americas/src/sub_story/game/camera/camera_143e52a20.h"
#include "americas/src/sub_story/game/camera/camera_143e52a70.h"
#include "americas/src/sub_story/game/camera/camera_143e52ae0.h"
#include "americas/src/sub_story/game/camera/camera_143e52af0.h"
#include "americas/src/sub_story/game/camera/camera_143e52c30.h"
#include "americas/src/sub_story/game/camera/camera_143e52c90.h"
#include "americas/src/sub_story/game/frontend/frontend_143e52cf0.h"
#include "americas/src/sub_story/game/task/ai_143e52e40.h"
#include "americas/src/sub_story/game/camera/camera_143e537e0.h"
#include "americas/src/sub_story/game/camera/camera_143e537f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/frontend/frontend_145944820.h"
#include "americas/src/sub_story/game/network/network_145abbea0.h"
#include "americas/src/sub_story/game/network/network_145abbf20.h"
#include "americas/src/sub_story/game/network/network_145abbfa0.h"
#include "americas/src/sub_story/game/network/network_145abc020.h"
#include "americas/src/sub_story/game/network/network_145abc0a0.h"
#include "americas/src/sub_story/game/network/network_145abc120.h"
#include "americas/src/sub_story/game/network/network_145abc1a0.h"
#include "americas/src/sub_story/game/network/network_145abc220.h"
#include "americas/src/sub_story/game/network/network_145abc2a0.h"
#include "americas/src/sub_story/game/network/network_145abc320.h"
#include "americas/src/sub_story/game/network/network_145abc3a0.h"
#include "americas/src/sub_story/game/network/network_145abc420.h"
#include "americas/src/sub_story/game/network/network_145abc4a0.h"
#include "americas/src/sub_story/game/network/network_145abc520.h"
#include "americas/src/sub_story/game/network/network_145abc5a0.h"
#include "americas/src/sub_story/game/network/network_145abc620.h"
#include "americas/src/sub_story/game/network/network_145abc6a0.h"
#include "americas/src/sub_story/game/network/network_145abc720.h"
#include "americas/src/sub_story/game/network/network_145abc7a0.h"
#include "americas/src/sub_story/game/network/network_145abc820.h"
#include "americas/src/sub_story/game/network/network_145abc8a0.h"

void sub_145ab7cd0(uint32_t a1)
{
    struct s_145ab7cd0_70 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a1 != 2) {
        return;
    }
    sub_141d27ff0();
    sub_145ab8f80();
    sub_145abb2a0();
    sub_145abbaa0();
    sub_145abbb20();
    sub_145abbba0();
    sub_145ab90a0();
    sub_145abb620();
    sub_145abb6a0();
    sub_145abb720();
    sub_145abb7a0();
    sub_145abb820();
    sub_145abb8a0();
    sub_145ab9120();
    sub_145abbc20();
    sub_145ab91a0();
    sub_145abb320();
    sub_145abbca0();
    sub_145abbd20();
    sub_145abbda0();
    sub_145abb920();
    sub_145abbe20();
    sub_145abb9a0();
    sub_145abba20();
    sub_145ab9220();
    sub_145ab92a0();
    sub_145ab9320();
    sub_145ab93a0();
    sub_145ab9420();
    sub_145ab94a0();
    sub_145ab9520();
    sub_145ab95a0();
    sub_145ab9620();
    sub_145ab96a0();
    sub_145ab9720();
    sub_145ab97a0();
    sub_145ab9820();
    sub_145ab98a0();
    sub_145ab9920();
    sub_145ab99a0();
    sub_145ab9a20();
    sub_145ab9aa0();
    sub_145ab9b20();
    sub_145ab9ba0();
    sub_145ab9c20();
    sub_145ab9ca0();
    sub_145ab9d20();
    sub_145ab9da0();
    sub_145ab9e20();
    sub_145ab9ea0();
    sub_145ab9f20();
    sub_145ab9fa0();
    sub_145aba020();
    sub_145aba0a0();
    sub_145aba120();
    sub_145aba1a0();
    sub_145aba220();
    sub_145aba2a0();
    sub_145aba320();
    sub_145aba3a0();
    sub_145aba420();
    sub_145aba4a0();
    sub_145aba520();
    sub_145aba5a0();
    sub_145aba620();
    sub_145aba6a0();
    sub_145aba720();
    sub_145aba7a0();
    sub_145aba820();
    sub_145aba8a0();
    sub_145aba920();
    sub_145ab9020();
    sub_145aba9a0();
    sub_145abaa20();
    sub_145abaaa0();
    sub_145abab20();
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61a28 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72a40;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61b10 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72a48;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c60ba8 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72a50;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5b120 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72a58;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5b1d0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72c70;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c72de0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72c78;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c60db0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72c80;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5ea98 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72c88;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c72ef8 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72c90;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c60cf8 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72c98;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c72f70 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72ca0;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61348 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72ca8;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61d58 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146ba8da0;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61468 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72cb0;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c60b38 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72cb8;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5e460 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72cc0;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5e8b0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72cd0;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5e658 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72cc8;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c610f8 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72ce0;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5edf0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72cf8;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c619b0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72ce8;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c72f90 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72cf0;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c615f0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d00;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61558 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d08;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c72fd0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d10;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c73030 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d10;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61708 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d18;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5f8b0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d30;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5fd80 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d38;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5f460 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d50;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c72fb0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d58;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c5cb20 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d60;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c62078 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d68;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c72db8 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d48;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c608b8 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d40;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c617a0 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d20;
    }
    local_5c = *(uint32_u *)(*(uint64_u *)&g_146c61860 + 104);
    sub_141d27eb0(local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = (void *)&g_146c72d28;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    sub_145abbea0();
    sub_145abac20(v1->f0x40c_32);
    sub_145abbf20();
    sub_145abbfa0();
    sub_145abc020();
    sub_145abaf20(v1->f0x3e0_32);
    sub_145abc0a0();
    sub_145abaca0(v1->f0x3e4_32);
    sub_145abada0(v1->f0x404_32);
    sub_145abae20(v1->f0x400_32);
    sub_145abc120();
    sub_145abafa0(v1->f0x3e8_32);
    sub_145abaea0(v1->f0x3ec_32);
    sub_145abb5a0();
    sub_145abb020(v1->f0x408_32);
    sub_145abc1a0();
    sub_145ababa0(v1->f0x3fc_32);
    sub_145abad20(v1->f0x3f8_32);
    sub_145abc220();
    sub_145abb120();
    sub_145abc2a0();
    sub_145abb1a0();
    sub_145abc320();
    sub_145abb0a0();
    sub_145abb420();
    sub_145abb220();
    sub_145abb4a0();
    sub_145abc3a0();
    sub_145abc420();
    sub_145abc4a0();
    sub_145abc520();
    sub_145abb520();
    sub_145abc5a0();
    sub_145abc620();
    sub_145abc6a0();
    sub_145ab8f70();
    sub_145abc720();
    sub_145abc7a0();
    sub_145abc820();
    sub_145abb3a0();
    v2 = *(uint64_u *)&g_14999ae28;
    v3 = *(uint64_u *)&g_14999ad28;
    *(uint64_u *)&g_148fdcf10 = *(uint64_u *)&g_148fe0e70;
    v4 = *(uint64_u *)&g_14999b048;
    *(uint64_u *)&g_148fdcf20 = v2;
    v5 = *(uint64_u *)&g_14999afb8;
    *(uint64_u *)&g_148fdcf00 = v3;
    *(uint64_u *)&g_148fdcf40 = v4;
    *(uint64_u *)&g_148fdcf30 = v5;
    v6 = *(uint64_u *)&g_14999b098;
    *(uint64_u *)&g_148fdcf50 = *(uint64_u *)&g_14999b088;
    *(uint64_u *)&g_148fdcf60 = v6;
    v7 = *(uint64_u *)&g_148fe0eb0;
    *(uint64_u *)&g_148fdcf70 = *(uint64_u *)&g_14999b298;
    *(uint64_u *)&g_148fdcf80 = v7;
    v8 = *(uint64_u *)&g_148fe1040;
    *(uint64_u *)&g_148fdd010 = *(uint64_u *)&g_148fe0f78;
    *(uint64_u *)&g_148fdd000 = v8;
    v9 = *(uint64_u *)&g_148fe0ef0;
    *(uint64_u *)&g_148fdcf90 = *(uint64_u *)&g_14999e510;
    *(uint64_u *)&g_148fdcfa0 = v9;
    v10 = *(uint64_u *)&g_14999e738;
    *(uint64_u *)&g_148fdcfb0 = *(uint64_u *)&g_148fe0ef8;
    *(uint64_u *)&g_148fdd020 = v10;
    v11 = *(uint64_u *)&g_148fe1048;
    *(uint64_u *)&g_148fdd030 = *(uint64_u *)&g_14999e840;
    *(uint64_u *)&g_148fdcfd0 = v11;
    v12 = *(uint64_u *)&g_14999ea28;
    *(uint64_u *)&g_148fdcfc0 = *(uint64_u *)&g_148fe0f38;
    *(uint64_u *)&g_148fdcfe0 = v12;
    v13 = *(uint64_u *)&g_14999ed70;
    *(uint64_u *)&g_148fdd050 = *(uint64_u *)&g_1492ab4c0;
    *(uint64_u *)&g_148fdcff0 = v13;
    v14 = *(uint64_u *)&g_14999edc0;
    *(uint64_u *)&g_148fdd060 = *(uint64_u *)&g_148fe0f80;
    *(uint64_u *)&g_148fdd070 = v14;
    v15 = *(uint64_u *)&g_148fe0fc0;
    *(uint64_u *)&g_148fdd080 = *(uint64_u *)&g_148fe1050;
    *(uint64_u *)&g_148fdd090 = v15;
    v16 = *(uint64_u *)&g_14999ee40;
    *(uint64_u *)&g_148fdd0a0 = *(uint64_u *)&g_14999e9e8;
    *(uint64_u *)&g_148fdd0b0 = v16;
    v17 = *(uint64_u *)&g_14999ec70;
    *(uint64_u *)&g_148fdd0c0 = *(uint64_u *)&g_14999ecf0;
    *(uint64_u *)&g_148fdd0d0 = v17;
    v18 = *(uint64_u *)&g_14999eaa8;
    *(uint64_u *)&g_148fdd0e0 = *(uint64_u *)&g_148fe1000;
    *(uint64_u *)&g_148fdd0f0 = v18;
    v19 = *(uint64_u *)&g_14999b180;
    *(uint64_u *)&g_148fdd100 = *(uint64_u *)&g_14999eb28;
    *(uint64_u *)&g_148fdd110 = v19;
    v20 = *(uint64_u *)&g_14999e800;
    *(uint64_u *)&g_148fdd120 = *(uint64_u *)&g_14999ae70;
    *(uint64_u *)&g_148fdd040 = v20;
    sub_141d27e80(21, &g_148fdcef8);
    sub_141d27e80(22, &g_148fdcf08);
    sub_141d27e80(23, &g_148fdcf18);
    sub_141d27e80(36, &g_148fdcf28);
    sub_141d27e80(35, &g_148fdcf38);
    sub_141d27e80(0, &g_148fdcf48);
    sub_141d27e80(18, &g_148fdcf68);
    sub_141d27e80(1, &g_148fdcf78);
    sub_141d27e80(11, &g_148fdd008);
    sub_141d27e80(10, &g_148fdcff8);
    sub_141d27e80(2, &g_148fdcf88);
    sub_141d27e80(3, &g_148fdcf98);
    sub_141d27e80(4, &g_148fdcfa8);
    sub_141d27e80(12, &g_148fdd018);
    sub_141d27e80(13, &g_148fdd028);
    sub_141d27e80(7, &g_148fdcfc8);
    sub_141d27e80(6, &g_148fdcfb8);
    sub_141d27e80(9, &g_148fdcfd8);
    sub_141d27e80(15, &g_148fdd048);
    sub_141d27e80(14, &g_148fdcfe8);
    sub_141d27e80(16, &g_148fdd058);
    sub_141d27e80(17, &g_148fdd068);
    sub_141d27e80(19, &g_148fdd078);
    sub_141d27e80(20, &g_148fdd088);
    sub_141d27e80(24, &g_148fdd098);
    sub_141d27e80(25, &g_148fdd0a8);
    sub_141d27e80(27, &g_148fdd0b8);
    sub_141d27e80(28, &g_148fdd0c8);
    sub_141d27e80(29, &g_148fdd0d8);
    sub_141d27e80(30, &g_148fdd0e8);
    sub_141d27e80(31, &g_148fdd0f8);
    sub_141d27e80(32, &g_148fdd108);
    sub_141d27e80(33, &g_148fdd118);
    sub_141d27e80(34, &g_148fdd038);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61b10 + 104), 21);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5b1a8 + 104), 22);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c62360 + 104), 36);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c60db0 + 104), 0);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61080 + 104), 26);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c72f70 + 104), 18);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5ea98 + 104), 1);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61920 + 104), 11);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5b880 + 104), 10);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5e460 + 104), 2);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5e8b0 + 104), 3);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5e9e0 + 104), 4);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c619b0 + 104), 12);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c601d0 + 104), 13);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5c3a0 + 104), 7);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5c5a8 + 104), 7);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c612e0 + 104), 6);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61708 + 104), 9);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5f8b0 + 104), 15);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5f460 + 104), 14);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5f900 + 104), 16);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61c18 + 104), 17);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61c78 + 104), 19);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61d58 + 104), 20);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61de0 + 104), 24);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61fe0 + 104), 25);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c60700 + 104), 27);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c608b8 + 104), 28);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c5f950 + 104), 29);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c617a0 + 104), 30);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c61860 + 104), 31);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c62228 + 104), 32);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c62280 + 104), 33);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c60260 + 104), 34);
    sub_141d27e90(*(uint32_u *)(*(uint64_u *)&g_146c62300 + 104), 35); return;
}

void sub_145ab8f70(void)
{
    sub_145abc8a0(); return;
}

void sub_145ab8f80(void)
{
    if (*(uint16_u *)&g_14999ef4a <= 36) {
        sub_145ab8fc0(*(uint16_u *)&g_14999ef48);
    }
    *(uint16_u *)&g_14999ef48 = 37;
    memset(*(uint64_u *)&g_14999ef40, 0, 296); return;
}

void sub_145ab8fc0(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14999ef40;
    v2 = (void *)sub_144d9c140(8, 296);
    memcpy(v2, v1, (uint64_t)a1 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14999ef4a = 37;
    *(ptr_u *)&g_14999ef40 = v2;
    return;
}

void sub_145ab9020(void)
{
    struct s_145ab9020_32 *v1;
    struct s_145ab9020_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9020_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe208dbd6, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 104);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999f110 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab90a0(void)
{
    struct s_145ab90a0_32 *v1;
    struct s_145ab90a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab90a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4293d133, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e500 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9120(void)
{
    struct s_145ab9120_32 *v1;
    struct s_145ab9120_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9120_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x89469c32, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 112);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e888 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab91a0(void)
{
    struct s_145ab91a0_32 *v1;
    struct s_145ab91a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab91a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9e497844, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 28);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ebe8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9220(void)
{
    struct s_145ab9220_32 *v1;
    struct s_145ab9220_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9220_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x79887e9a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fe0d40 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab92a0(void)
{
    struct s_145ab92a0_32 *v1;
    struct s_145ab92a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab92a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xc53b8228, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 112);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fe0d80 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9320(void)
{
    struct s_145ab9320_32 *v1;
    struct s_145ab9320_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9320_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x56592a7c, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 472);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fe0b68 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab93a0(void)
{
    struct s_145ab93a0_32 *v1;
    struct s_145ab93a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab93a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x16867620, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fe0b70 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9420(void)
{
    struct s_145ab9420_32 *v1;
    struct s_145ab9420_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9420_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf9e0c186, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fe0bb0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab94a0(void)
{
    struct s_145ab94a0_32 *v1;
    struct s_145ab94a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab94a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe160fb58, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fe0bb8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9520(void)
{
    struct s_145ab9520_32 *v1;
    struct s_145ab9520_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9520_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x1c652231, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fe0bf8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab95a0(void)
{
    struct s_145ab95a0_32 *v1;
    struct s_145ab95a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab95a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x51a709db, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ace8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9620(void)
{
    struct s_145ab9620_32 *v1;
    struct s_145ab9620_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9620_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xba75a666, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999aca8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab96a0(void)
{
    struct s_145ab96a0_32 *v1;
    struct s_145ab96a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab96a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x10aa9988, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ad68 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9720(void)
{
    struct s_145ab9720_32 *v1;
    struct s_145ab9720_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9720_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xc4974d3b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ada8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab97a0(void)
{
    struct s_145ab97a0_32 *v1;
    struct s_145ab97a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab97a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x3a5d9182, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 96);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ade8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9820(void)
{
    struct s_145ab9820_32 *v1;
    struct s_145ab9820_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9820_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x1157faca, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ae30 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab98a0(void)
{
    struct s_145ab98a0_32 *v1;
    struct s_145ab98a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab98a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x84c1a83a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999aff8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9920(void)
{
    struct s_145ab9920_32 *v1;
    struct s_145ab9920_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9920_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x6be1435f, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 40);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b040 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab99a0(void)
{
    struct s_145ab99a0_32 *v1;
    struct s_145ab99a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab99a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xa60f2329, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 176);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b090 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9a20(void)
{
    struct s_145ab9a20_32 *v1;
    struct s_145ab9a20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9a20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9819a114, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b100 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9aa0(void)
{
    struct s_145ab9aa0_32 *v1;
    struct s_145ab9aa0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9aa0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xa5902693, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b140 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9b20(void)
{
    struct s_145ab9b20_32 *v1;
    struct s_145ab9b20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9b20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x69e03d3a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b1b8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9ba0(void)
{
    struct s_145ab9ba0_32 *v1;
    struct s_145ab9ba0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9ba0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x36469080, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 40);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b200 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9c20(void)
{
    struct s_145ab9c20_32 *v1;
    struct s_145ab9c20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9c20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xac739685, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b208 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9ca0(void)
{
    struct s_145ab9ca0_32 *v1;
    struct s_145ab9ca0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9ca0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x172531e7, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b258 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9d20(void)
{
    struct s_145ab9d20_32 *v1;
    struct s_145ab9d20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9d20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xd04814f7, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b380 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9da0(void)
{
    struct s_145ab9da0_32 *v1;
    struct s_145ab9da0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9da0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xbaeb91f4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b3c0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9e20(void)
{
    struct s_145ab9e20_32 *v1;
    struct s_145ab9e20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9e20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9e39147a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999b400 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9ea0(void)
{
    struct s_145ab9ea0_32 *v1;
    struct s_145ab9ea0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9ea0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe92c4e3c, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e508 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9f20(void)
{
    struct s_145ab9f20_32 *v1;
    struct s_145ab9f20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9f20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x69765d09, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e518 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ab9fa0(void)
{
    struct s_145ab9fa0_32 *v1;
    struct s_145ab9fa0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ab9fa0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x111fd28f, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e558 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba020(void)
{
    struct s_145aba020_32 *v1;
    struct s_145aba020_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba020_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x53adfbdc, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e560 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba0a0(void)
{
    struct s_145aba0a0_32 *v1;
    struct s_145aba0a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba0a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x597575d3, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 96);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e6b8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba120(void)
{
    struct s_145aba120_32 *v1;
    struct s_145aba120_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba120_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x21fdeba, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e6f8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba1a0(void)
{
    struct s_145aba1a0_32 *v1;
    struct s_145aba1a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba1a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe683d9e4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 40);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e890 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba220(void)
{
    struct s_145aba220_32 *v1;
    struct s_145aba220_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba220_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x77d0b66f, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e798 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba2a0(void)
{
    struct s_145aba2a0_32 *v1;
    struct s_145aba2a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba2a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xdf6dbf74, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e848 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba320(void)
{
    struct s_145aba320_32 *v1;
    struct s_145aba320_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba320_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x25f7f7f4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 672);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e8e8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba3a0(void)
{
    struct s_145aba3a0_32 *v1;
    struct s_145aba3a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba3a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x223066d, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e928 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba420(void)
{
    struct s_145aba420_32 *v1;
    struct s_145aba420_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba420_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe98043ed, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999e968 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba4a0(void)
{
    struct s_145aba4a0_32 *v1;
    struct s_145aba4a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba4a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf051b959, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499f77f8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba520(void)
{
    struct s_145aba520_32 *v1;
    struct s_145aba520_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba520_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x1da93c0, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ea68 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba5a0(void)
{
    struct s_145aba5a0_32 *v1;
    struct s_145aba5a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba5a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x2a647906, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999eba8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba620(void)
{
    struct s_145aba620_32 *v1;
    struct s_145aba620_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba620_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x2d96bd4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ebf0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba6a0(void)
{
    struct s_145aba6a0_32 *v1;
    struct s_145aba6a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba6a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x27077f55, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ec30 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba720(void)
{
    struct s_145aba720_32 *v1;
    struct s_145aba720_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba720_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xacdbcaf, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ed78 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba7a0(void)
{
    struct s_145aba7a0_32 *v1;
    struct s_145aba7a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba7a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x79c94a48, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ed80 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba820(void)
{
    struct s_145aba820_32 *v1;
    struct s_145aba820_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba820_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x68e8af69, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ee00 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba8a0(void)
{
    struct s_145aba8a0_32 *v1;
    struct s_145aba8a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba8a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xad91afea, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ee98 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba920(void)
{
    struct s_145aba920_32 *v1;
    struct s_145aba920_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba920_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x53a519cb, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ef00 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aba9a0(void)
{
    struct s_145aba9a0_32 *v1;
    struct s_145aba9a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aba9a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x30ade4b9, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 144);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ed30 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145abaa20(void)
{
    struct s_145abaa20_32 *v1;
    struct s_145abaa20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145abaa20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xb849516f, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999ecb0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145abaaa0(void)
{
    struct s_145abaaa0_32 *v1;
    struct s_145abaaa0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145abaaa0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4f05ba1e, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999eae8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145abab20(void)
{
    struct s_145abab20_32 *v1;
    struct s_145abab20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145abab20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9638e294, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14999eb68 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ababa0(uint32_t a1)
{
    struct s_145ababa0_32 *v1;
    uint64_t v2, v4;
    struct s_145ababa0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x7b0550a6, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 166), 166);
    v3 = (struct s_145ababa0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 88);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1048 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abac20(uint32_t a1)
{
    struct s_145abac20_32 *v1;
    uint64_t v2, v4;
    struct s_145abac20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xce49c6b1, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 177), 177);
    v3 = (struct s_145abac20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0e70 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abaca0(uint32_t a1)
{
    struct s_145abaca0_32 *v1;
    uint64_t v2, v4;
    struct s_145abaca0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x56fdbf2d, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 45), 45);
    v3 = (struct s_145abaca0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0eb0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abad20(uint32_t a1)
{
    struct s_145abad20_32 *v1;
    uint64_t v2, v4;
    struct s_145abad20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd0545094, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 148), 148);
    v3 = (struct s_145abad20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 48);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0f38 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abada0(uint32_t a1)
{
    struct s_145abada0_32 *v1;
    uint64_t v2, v4;
    struct s_145abada0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc86bc94e, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 78), 78);
    v3 = (struct s_145abada0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0f78 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abae20(uint32_t a1)
{
    struct s_145abae20_32 *v1;
    uint64_t v2, v4;
    struct s_145abae20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa6e62aa5, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 165), 165);
    v3 = (struct s_145abae20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 72);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1040 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abaea0(uint32_t a1)
{
    struct s_145abaea0_32 *v1;
    uint64_t v2, v4;
    struct s_145abaea0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x42bfdd99, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 153), 153);
    v3 = (struct s_145abaea0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0ef0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abaf20(uint32_t a1)
{
    struct s_145abaf20_32 *v1;
    uint64_t v2, v4;
    struct s_145abaf20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb4e04aa4, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 164), 164);
    v3 = (struct s_145abaf20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 176);
    }
    v4 = local_18;
    *(ptr_u *)&g_14999b088 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abafa0(uint32_t a1)
{
    struct s_145abafa0_32 *v1;
    uint64_t v2, v4;
    struct s_145abafa0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x97930a24, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 36), 36);
    v3 = (struct s_145abafa0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_14999e510 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb020(uint32_t a1)
{
    struct s_145abb020_32 *v1;
    uint64_t v2, v4;
    struct s_145abb020_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8dcf243c, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 60), 60);
    v3 = (struct s_145abb020_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 48);
    }
    v4 = local_18;
    *(ptr_u *)&g_14999e738 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb0a0(void)
{
    struct s_145abb0a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb0a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6026fce4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 228), 228);
    v3 = (struct s_145abb0a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1050 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb120(void)
{
    struct s_145abb120_32 *v1;
    uint64_t v2, v4;
    struct s_145abb120_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc23b0e0e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 14), 14);
    v3 = (struct s_145abb120_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492ab4c0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb1a0(void)
{
    struct s_145abb1a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb1a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x12fa36d1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 209), 209);
    v3 = (struct s_145abb1a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0f80 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb220(void)
{
    struct s_145abb220_32 *v1;
    uint64_t v2, v4;
    struct s_145abb220_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xba88904, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 4), 4);
    v3 = (struct s_145abb220_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 192);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1078 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb2a0(void)
{
    struct s_145abb2a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb2a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc12c9884, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 132), 132);
    v3 = (struct s_145abb2a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1088 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb320(void)
{
    struct s_145abb320_32 *v1;
    uint64_t v2, v4;
    struct s_145abb320_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe54ea79d, 270);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 157), 157);
    v3 = (struct s_145abb320_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1070 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb3a0(void)
{
    struct s_145abb3a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb3a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe0a96c19, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 25), 25);
    v3 = (struct s_145abb3a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e0488 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb420(void)
{
    struct s_145abb420_32 *v1;
    uint64_t v2, v4;
    struct s_145abb420_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe0dfbd81, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 129), 129);
    v3 = (struct s_145abb420_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 112);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0fc0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb4a0(void)
{
    struct s_145abb4a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb4a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x89f23f04, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 4), 4);
    v3 = (struct s_145abb4a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 56);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1080 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb520(void)
{
    struct s_145abb520_32 *v1;
    uint64_t v2, v4;
    struct s_145abb520_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc69f7265, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 101), 101);
    v3 = (struct s_145abb520_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1000 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb5a0(void)
{
    struct s_145abb5a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb5a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa47d8bed, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 237), 237);
    v3 = (struct s_145abb5a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0ef8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb620(void)
{
    struct s_145abb620_32 *v1;
    uint64_t v2, v4;
    struct s_145abb620_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xeb500665, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 101), 101);
    v3 = (struct s_145abb620_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 304);
    }
    v4 = local_18;
    *(ptr_u *)&g_149fd66a8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb6a0(void)
{
    struct s_145abb6a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb6a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc2b592e7, 0x7530);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 231), 231);
    v3 = (struct s_145abb6a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_14999f020 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb720(void)
{
    struct s_145abb720_32 *v1;
    uint64_t v2, v4;
    struct s_145abb720_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa0b7b8cd, 0x7530);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 205), 205);
    v3 = (struct s_145abb720_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1058 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb7a0(void)
{
    struct s_145abb7a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb7a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe180b6b, 0x7530);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 107), 107);
    v3 = (struct s_145abb7a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1060 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb820(void)
{
    struct s_145abb820_32 *v1;
    uint64_t v2, v4;
    struct s_145abb820_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x94ee67e, 0x7530);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 126), 126);
    v3 = (struct s_145abb820_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe1068 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb8a0(void)
{
    struct s_145abb8a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb8a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6ceb5517, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 23), 23);
    v3 = (struct s_145abb8a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 40);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e32d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb920(void)
{
    struct s_145abb920_32 *v1;
    uint64_t v2, v4;
    struct s_145abb920_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x1efc75e3, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 227), 227);
    v3 = (struct s_145abb920_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 192);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f14d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abb9a0(void)
{
    struct s_145abb9a0_32 *v1;
    uint64_t v2, v4;
    struct s_145abb9a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x24a69f27, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 39), 39);
    v3 = (struct s_145abb9a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 240);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fdcef0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abba20(void)
{
    struct s_145abba20_32 *v1;
    uint64_t v2, v4;
    struct s_145abba20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xda793f18, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 24), 24);
    v3 = (struct s_145abba20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 544);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f14d8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbaa0(void)
{
    struct s_145abbaa0_32 *v1;
    uint64_t v2, v4;
    struct s_145abbaa0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x62f5aa97, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 151), 151);
    v3 = (struct s_145abbaa0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e8e208 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbb20(void)
{
    struct s_145abbb20_32 *v1;
    uint64_t v2, v4;
    struct s_145abbb20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf4ae6412, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 18), 18);
    v3 = (struct s_145abbb20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 40);
    }
    v4 = local_18;
    *(ptr_u *)&g_14999b038 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbba0(void)
{
    struct s_145abbba0_32 *v1;
    uint64_t v2, v4;
    struct s_145abbba0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb7333f20, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 32), 32);
    v3 = (struct s_145abbba0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 40);
    }
    v4 = local_18;
    *(ptr_u *)&g_14999b1f8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbc20(void)
{
    struct s_145abbc20_32 *v1;
    uint64_t v2, v4;
    struct s_145abbc20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x19b75682, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 130), 130);
    v3 = (struct s_145abbc20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_14999e9a8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbca0(void)
{
    struct s_145abbca0_32 *v1;
    uint64_t v2, v4;
    struct s_145abbca0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x74599d94, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 148), 148);
    v3 = (struct s_145abbca0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 672);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a9e90e0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbd20(void)
{
    struct s_145abbd20_32 *v1;
    uint64_t v2, v4;
    struct s_145abbd20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xcc6d84e1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 225), 225);
    v3 = (struct s_145abbd20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1072);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a4b9c40 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbda0(void)
{
    struct s_145abbda0_32 *v1;
    uint64_t v2, v4;
    struct s_145abbda0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe593fecb, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 203), 203);
    v3 = (struct s_145abbda0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 208);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e0458 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145abbe20(void)
{
    struct s_145abbe20_32 *v1;
    uint64_t v2, v4;
    struct s_145abbe20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x89fda7d2, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 210), 210);
    v3 = (struct s_145abbe20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 224);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f14e0 = v3;
    sub_144fd9d80(v4);
    return;
}
