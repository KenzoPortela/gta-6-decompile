#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c6d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/scene/scene_1408afbc0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/physics/physics_1409e9d90.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_141202920.h"
#include "americas/src/sub_story/game/physics/physics_141241e20.h"
#include "americas/src/sub_story/game/physics/physics_1416c22b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4610.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141d46ca0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb9020.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb90c0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/task/ai_143458690.h"
#include "americas/src/sub_story/game/camera/camera_143c87770.h"
#include "americas/src/sub_story/game/camera/camera_143c877b0.h"
#include "americas/src/sub_story/game/camera/camera_143c877c0.h"
#include "americas/src/sub_story/game/camera/camera_143c87820.h"
#include "americas/src/sub_story/game/camera/camera_143c87830.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87850.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87860.h"
#include "americas/src/sub_story/game/streaming/streaming_143c878a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143c878b0.h"
#include "americas/src/sub_story/game/network/network_143c88070.h"
#include "americas/src/sub_story/game/control/control_143c8bdb0.h"
#include "americas/src/sub_story/game/peds/peds_143c970a0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5c60.h"
#include "americas/src/sub_story/game/network/network_1455c54b0.h"
#include "americas/src/sub_story/game/network/network_1455c54d0.h"
#include "americas/src/sub_story/game/network/network_1455c5c60.h"
#include "americas/src/sub_story/game/network/network_1455c5d20.h"
#include "americas/src/sub_story/game/network/network_1455c5d70.h"
#include "americas/src/sub_story/game/network/network_1455c5d90.h"
#include "americas/src/sub_story/game/network/network_1455c5da0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458bfd50.h"
#include "americas/src/sub_story/game/peds/peds_1458bfdb0.h"
#include "americas/src/sub_story/game/system/system_145949e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b124c0.h"
#include "americas/src/sub_story/game/system/system_145b38300.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac210.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac230.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac250.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac310.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac330.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac340.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac350.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac3b0.h"
#include "americas/src/sub_story/game/animation/animation_145dac3c0.h"
#include "americas/src/sub_story/game/animation/animation_145dac3e0.h"
#include "americas/src/sub_story/game/animation/animation_145dac400.h"
#include "americas/src/sub_story/game/animation/animation_145dac420.h"
#include "americas/src/sub_story/game/animation/animation_145dac460.h"
#include "americas/src/sub_story/game/animation/animation_145dac470.h"
#include "americas/src/sub_story/game/animation/animation_145dac490.h"
#include "americas/src/sub_story/game/animation/animation_145dac4f0.h"
#include "americas/src/sub_story/game/animation/animation_145dac550.h"

void *sub_145c6d5f0(void)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    v256_t v13, v14, v15;
    uint8_t local_88[16];
    uint8_t local_78[88];
    uint64_t local_20;

    local_20 = rbx;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&g_1492dcfdc = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_1492dcfe0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_1492dcfe4 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_1492dcfe8 = 0;
    }
    *(uint64_u *)&g_1492dd008 = 6;
    *(uint32_u *)&g_1492dd000 = 0;
    atexit(sub_143c87770);
    *(uint64_u *)&g_1492dd0d8 = 127;
    *(uint64_u *)&g_1492dd0d0 = 0xffffffff00000000;
    *(uint32_u *)&g_1492dd0e0 = 0;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492dd1a8 = (void *)sub_145dac210;
    *(ptr_u *)&g_1492dd1b8 = (void *)sub_145dac220;
    *(uint32_u *)&g_1492dd0ec = 1000;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492dd1b8;
    *(ptr_u *)&g_1492dd1c0 = (void *)&g_1492dd1a8;
    *(uint64_u *)&g_1492dd1b0 = v3;
    ((struct class_14653d980 *)((struct class_14653d980 *)&g_1492dd1c8))->ctor();
    atexit(sub_143c877b0);
    *(uint64_u *)&g_14aaf3fa0 = 1;
    *(uint64_u *)&g_149a9dce8 = 1;
    *(uint64_u *)&g_14a02d488 = 0x100000001;
    *(uint64_u *)&g_149e41c00 = 0x100000001;
    *(uint64_u *)&g_14a954e48 = 0x100000001;
    *(uint64_u *)&g_149a9dc98 = 0x200000001;
    *(uint64_u *)&g_149e440a8 = 0x200000001;
    *(uint64_u *)&g_14a954e68 = 0x200000001;
    *(uint64_u *)&g_1492dd1f0 = 0x300000001;
    *(uint64_u *)&g_149e44140 = 0x300000001;
    *(uint64_u *)&g_14a954e58 = 0x300000001;
    *(uint64_u *)&g_1492dd200 = 0x400000001;
    *(uint64_u *)&g_1492dd210 = 0x400000001;
    *(uint64_u *)&g_14a94ff80 = 0x400000001;
    *(uint64_u *)&g_14aaf3f98 = 0x3f00000000000000;
    *(uint64_u *)&g_149a9dce0 = 0x3f0000003f800000;
    *(uint64_u *)&g_14a02d480 = 0x3f00000000000000;
    *(uint64_u *)&g_149e41bf8 = 0x3f0000003f000000;
    *(uint64_u *)&g_14a954e40 = 0x3f0000003f800000;
    *(uint64_u *)&g_149a9dc90 = 0x3f00000000000000;
    *(uint64_u *)&g_149e440a0 = 0x3f0000003f000000;
    *(uint64_u *)&g_14a954e60 = 0x3f0000003f800000;
    *(uint64_u *)&g_1492dd1e8 = 0x3f00000000000000;
    *(uint64_u *)&g_149e44138 = 0x3f0000003f000000;
    *(uint64_u *)&g_14a954e50 = 0x3f0000003f800000;
    *(uint64_u *)&g_1492dd1f8 = 0x3f00000000000000;
    *(uint64_u *)&g_1492dd208 = 0x3f0000003f000000;
    *(uint64_u *)&g_14a94ff78 = 0x3f0000003f800000;
    ((struct class_14653d9d0 *)((struct class_14653d9d0 *)&g_1492dd218))->ctor();
    atexit(sub_143c877c0);
    *(uint64_u *)&g_1492dd2d0 = 127;
    *(uint64_u *)&g_1492dd2c8 = 0xffffffff00000000;
    *(uint32_u *)&g_1492dd2d8 = 0;
    *(uint32_u *)&g_1492dd2e4 = 1000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)v1;
    if (v4 == 0) {
        *(uint64_u *)&g_1492dd2e8 = 0;
        *(uint32_u *)&g_1492dd2f0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_1492dd2f8 = 0;
        *(uint32_u *)&g_1492dd300 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_1492dd308 = 0;
        *(uint32_u *)&g_1492dd310 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_1492dd318 = 0;
        *(uint32_u *)&g_1492dd320 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        *(uint64_u *)&g_1492dd328 = 0;
        *(uint32_u *)&g_1492dd330 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        *(uint32_u *)&g_1492dd33c = 0;
        *(uint64_u *)&g_1492dd334 = 0;
    }
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492dd348 = (void *)sub_145dac230;
    *(ptr_u *)&g_1492dd358 = (void *)sub_145dac240;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492dd358;
    *(ptr_u *)&g_1492dd360 = (void *)&g_1492dd348;
    *(uint64_u *)&g_1492dd350 = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        *(uint32_u *)&g_1492dd400 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        *(uint32_u *)&g_1492dd404 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14653df80 *)((struct class_14653df80 *)&g_14a94fda0))->ctor();
    atexit(sub_143c87820);
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492dd420 = (void *)sub_145dac250;
    *(ptr_u *)&g_1492dd430 = (void *)sub_145dac260;
    *(ptr_u *)&g_1492dd450 = (void *)sub_145dac280;
    *(ptr_u *)&g_1492dd438 = (void *)&g_1492dd420;
    *(ptr_u *)&g_1492dd440 = (void *)sub_145dac270;
    *(ptr_u *)&g_1492dd460 = (void *)sub_145dac290;
    *(ptr_u *)&g_1492dd458 = (void *)&g_1492dd440;
    *(ptr_u *)&g_1492dd470 = (void *)sub_145dac2a0;
    *(ptr_u *)&g_1492dd490 = (void *)sub_145dac2c0;
    *(uint64_u *)&g_1492dd428 = v6;
    *(ptr_u *)&g_1492dd478 = (void *)&g_1492dd460;
    *(ptr_u *)&g_1492dd480 = (void *)sub_145dac2b0;
    *(ptr_u *)&g_1492dd448 = (void *)&g_1492dd430;
    *(ptr_u *)&g_1492dd498 = (void *)&g_1492dd480;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492dd490;
    *(ptr_u *)&g_1492dd468 = (void *)&g_1492dd450;
    *(ptr_u *)&g_1492dd488 = (void *)&g_1492dd470;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)v1;
    if (v7 == 0) {
        *(uint128_t *)&g_1492dd4a0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint128_t *)&g_1492dd4b0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint128_t *)&g_1492dd4c0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint128_t *)&g_1492dd4d0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint128_t *)&g_1492dd4e0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492dd660 = 0;
    *(uint32_u *)&g_1492dd668 = 0;
    *(uint32_u *)&g_1499aa8d4 = 33;
    *(uint8_t *)&g_1492dd658 = 1;
    *(ptr_u *)&g_1492dd628 = (void *)sub_145dac310;
    *(ptr_u *)&g_1492dd638 = (void *)sub_145dac320;
    *(ptr_u *)&g_1492dd640 = (void *)&g_1492dd628;
    *(ptr_u *)&g_1492dd648 = (void *)sub_145dac330;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492dd648;
    *(uint64_u *)&g_1492dd630 = v8;
    *(ptr_u *)&g_1492dd650 = (void *)&g_1492dd638;
    atexit(sub_143c87830);
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492dd670 = (void *)sub_145dac340;
    *(ptr_u *)&g_1492dd680 = (void *)sub_145dac350;
    *(ptr_u *)&g_1492dd690 = (void *)sub_145dac360;
    *(ptr_u *)&g_1492dd688 = (void *)&g_1492dd670;
    *(ptr_u *)&g_1492dd6b0 = (void *)sub_145dac380;
    *(ptr_u *)&g_1492dd6a0 = (void *)sub_145dac370;
    *(ptr_u *)&g_1492dd6a8 = (void *)&g_1492dd690;
    *(ptr_u *)&g_1492dd6c0 = (void *)sub_145dac390;
    *(ptr_u *)&g_1492dd6d0 = (void *)sub_145dac3a0;
    *(uint64_u *)&g_1492dd678 = v9;
    *(ptr_u *)&g_1492dd6c8 = (void *)&g_1492dd6b0;
    *(ptr_u *)&g_1492dd6f0 = (void *)sub_145dac3c0;
    *(ptr_u *)&g_1492dd6e0 = (void *)sub_145dac3b0;
    *(ptr_u *)&g_1492dd698 = (void *)&g_1492dd680;
    *(ptr_u *)&g_1492dd6e8 = (void *)&g_1492dd6d0;
    *(ptr_u *)&g_1492dd700 = (void *)sub_145dac3d0;
    *(ptr_u *)&g_1492dd710 = (void *)sub_145dac3e0;
    *(ptr_u *)&g_1492dd6b8 = (void *)&g_1492dd6a0;
    *(ptr_u *)&g_1492dd708 = (void *)&g_1492dd6f0;
    *(ptr_u *)&g_1492dd730 = (void *)sub_145dac400;
    *(ptr_u *)&g_1492dd720 = (void *)sub_145dac3f0;
    *(ptr_u *)&g_1492dd6d8 = (void *)&g_1492dd6c0;
    *(ptr_u *)&g_1492dd728 = (void *)&g_1492dd710;
    *(ptr_u *)&g_1492dd740 = (void *)sub_145dac410;
    *(ptr_u *)&g_1492dd750 = (void *)sub_145dac420;
    *(ptr_u *)&g_1492dd6f8 = (void *)&g_1492dd6e0;
    *(ptr_u *)&g_1492dd748 = (void *)&g_1492dd730;
    *(ptr_u *)&g_1492dd770 = (void *)sub_145dac440;
    *(ptr_u *)&g_1492dd760 = (void *)sub_145dac430;
    *(ptr_u *)&g_1492dd718 = (void *)&g_1492dd700;
    *(ptr_u *)&g_1492dd768 = (void *)&g_1492dd750;
    *(ptr_u *)&g_1492dd780 = (void *)sub_145dac450;
    *(ptr_u *)&g_1492dd790 = (void *)sub_145dac460;
    *(ptr_u *)&g_1492dd738 = (void *)&g_1492dd720;
    *(ptr_u *)&g_1492dd788 = (void *)&g_1492dd770;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492dd790;
    *(ptr_u *)&g_1492dd758 = (void *)&g_1492dd740;
    *(ptr_u *)&g_1492dd778 = (void *)&g_1492dd760;
    *(ptr_u *)&g_1492dd798 = (void *)&g_1492dd780;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)v1;
    if (v10 == 0) {
        *(uint32_u *)&g_1492dd7a0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v1;
    }
    if (v10 == 0) {
        *(uint32_u *)&g_1492dd7a4 = 0;
    }
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492dd7a8 = (void *)sub_145dac470;
    *(ptr_u *)&g_1492dd7b8 = (void *)sub_145dac480;
    *(uint32_u *)&g_1492dd7c8 = 0;
    *(uint64_u *)&g_1492dd7d0 = 0;
    *(uint32_u *)&g_1492dd7d8 = 0;
    *(uint64_u *)&g_1492dd7e0 = 0;
    *(uint32_u *)&g_1492dd7e8 = 0;
    *(uint64_u *)&g_1492dd7f0 = 0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492dd7b8;
    *(uint32_u *)&g_1492dd7f8 = 0;
    *(ptr_u *)&g_1492dd7c0 = (void *)&g_1492dd7a8;
    *(uint64_u *)&g_1492dd7b0 = v11;
    atexit(sub_143c87850);
    *(uint128_u *)&g_1492dd800 = 0;
    atexit(sub_143c87860);
    *(uint32_u *)&g_1492dd810 = 0;
    *(uint8_t *)&g_1492dd814 = 0;
    atexit(sub_143c878a0);
    v12 = *(uint64_u *)&g_14abce390;
    v13 = *(v256_u *)&g_14653f510;
    v14 = *(v256_u *)&g_14653f4f8;
    v15 = *(v256_u *)&g_14653f4d8;
    *(uint64_u *)&g_1492dd820 = 0;
    *(uint64_u *)&g_1492dd830 = 0;
    *(uint64_u *)&g_1492dd840 = 0;
    *(ptr_u *)&g_1492dd828 = (void *)sub_140004380;
    *(ptr_u *)&g_1492dd860 = (void *)sub_1458bfd50;
    *(ptr_u *)&g_1492dd870 = (void *)sub_145dac490;
    *(ptr_u *)&g_1492dd838 = (void *)sub_140004380;
    *(ptr_u *)&g_1492dd890 = (void *)sub_145949f10;
    *(ptr_u *)&g_1492dd880 = (void *)sub_145dac4f0;
    *(ptr_u *)&g_1492dd848 = (void *)sub_140004380;
    *(ptr_u *)&g_1492dd8a0 = (void *)sub_145949e70;
    *(ptr_u *)&g_1492dd8b0 = (void *)sub_145dac550;
    *(ptr_u *)&g_1492dd850 = (void *)sub_1458bfdc0;
    *(uint64_u *)&g_1492dd858 = v12;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492dd8b0;
    *(ptr_u *)&g_1492dd878 = (void *)&g_1492dd860;
    *(ptr_u *)&g_1492dd868 = (void *)&g_1492dd850;
    *(ptr_u *)&g_1492dd898 = (void *)&g_1492dd880;
    *(ptr_u *)&g_1492dd888 = (void *)&g_1492dd870;
    *(ptr_u *)&g_1492dd8b8 = (void *)&g_1492dd8a0;
    *(ptr_u *)&g_1492dd8a8 = (void *)&g_1492dd890;
    *(v256_u *)&local_78[56] = v13;
    *(ptr_u *)local_88 = local_78;
    *(v256_u *)&local_78[32] = v14;
    *(v256_u *)local_78 = v15;
    *(ptr_u *)&local_88[8] = &local_20;
    sub_141eb90c0(((struct s_140095400_0 *)(local_88)));
    atexit(sub_143c878b0);
    return (void *)sub_144e523e0(&g_1492dd8d0, 1);
}
