#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14584a830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/text/text_140341670.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/network/network_1407de060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"
#include "americas/src/sub_story/game/audio/audio_1411d3110.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_141b23ba0.h"
#include "americas/src/sub_story/game/physics/physics_141b23c30.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/scene/scene_142139100.h"
#include "americas/src/sub_story/game/scene/scene_142139fe0.h"
#include "americas/src/sub_story/game/camera/camera_144a5a900.h"
#include "americas/src/sub_story/game/camera/camera_144a5ae10.h"
#include "americas/src/sub_story/game/camera/camera_144a5ae80.h"
#include "americas/src/sub_story/game/camera/camera_144a5b050.h"
#include "americas/src/sub_story/game/camera/camera_144a5b060.h"
#include "americas/src/sub_story/game/camera/camera_144a5b070.h"
#include "americas/src/sub_story/game/camera/camera_144a5b080.h"
#include "americas/src/sub_story/game/camera/camera_144a5b090.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/camera/camera_144a60200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec1000.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/physics/physics_1453dc080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_14584ae90.h"
#include "americas/src/sub_story/game/network/network_145906280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8acd0.h"

int32_t sub_14584a830(void)
{
    uint64_t v1, v2, v3, v5;
    float v4;

    *(uint32_u *)&g_14a02e340 = 0;
    *(v256_u *)&g_14a02e320 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a02e300 = v256(0, 0, 0, 0);
    atexit(sub_144a5a900);
    sub_14584ae90();
    atexit(sub_144a5ae10);
    sub_14584aea0();
    atexit(sub_144a5ae80);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a0315b0))->ctor(0x639eecd3);
    *(ptr_u *)&g_14a0315b0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14a0315e0 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_14a0315b0))->vf0();
    atexit(sub_144a5b050);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a0315e8))->ctor(0xbdab214c);
    *(ptr_u *)&g_14a0315e8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14a031618 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_14a0315e8))->vf0();
    atexit(sub_144a5b060);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a031620))->ctor(0x32fa9454);
    *(ptr_u *)&g_14a031620 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14a031650 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_14a031620))->vf0();
    atexit(sub_144a5b070);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_14a031658 = 0x40100000;
    *(ptr_u *)&g_14a031668 = (void *)sub_145e8acd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a031668;
    *(uint64_u *)&g_14a031670 = v1;
    ((struct class_1466cd9b0 *)((struct class_1466cd9b0 *)&g_14a031678))->ctor();
    atexit(sub_144a5b080);
    *(uint64_u *)&g_14a031820 = 300;
    *(uint64_u *)&g_14a04c770 = 32;
    *(uint64_u *)&g_14a04c780 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04c780)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04c810 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04c810)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04c8a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04c8a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04c930 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04c930)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04c9c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04c9c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04ca50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04ca50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cae0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cae0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cb70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cb70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cc00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cc00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cc90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cc90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cd20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cd20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cdb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cdb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04ce40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04ce40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04ced0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04ced0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cf60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cf60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04cff0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04cff0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d080 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d080)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d110 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d110)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d1a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d1a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d230 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d230)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d2c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d2c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d350 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d350)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d3e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d3e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d470 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d470)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d500 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d500)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d590 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d590)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d620 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d620)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d6b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d6b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d740 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d740)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d7d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d7d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d860 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d860)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04d8f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d8f0)) + 8) = 0x8080808080808080;
    *(uint32_u *)&g_14a04d984 = 0;
    *(uint32_u *)&g_14a04d980 = 32;
    *(uint64_u *)&g_14a04d990 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04d990)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04da20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04da20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04dab0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04dab0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04db40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04db40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04dbd0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04dbd0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04dc60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04dc60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04dcf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04dcf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04dd80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04dd80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04de10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04de10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04dea0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04dea0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04df30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04df30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04dfc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04dfc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e050 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e050)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e0e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e0e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e170 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e170)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e200 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e200)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e290 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e290)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e320 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e320)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e3b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e3b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e440 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e440)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e4d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e4d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e560 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e560)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e5f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e5f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e680 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e680)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e710 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e710)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e7a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e7a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e830 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e830)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e8c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e8c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e950 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e950)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04e9e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04e9e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04ea70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04ea70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a04eb00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a04eb00)) + 8) = 0x8080808080808080;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint64_u *)&g_14a04ebb0 = 0;
        *(v256_u *)&g_14a04eb90 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14a04ebd8 = 0;
        *(v256_u *)&g_14a04ebb8 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&g_14a04ebe8 = 127;
    *(uint64_u *)&g_14a04ebe0 = 0xffffffff00000000;
    *(uint32_u *)&g_14a04ebf0 = 0;
    *(uint32_u *)&g_14a04ebfc = 1000;
    atexit(sub_144a5b090);
    sub_14584b470();
    atexit(sub_144a5b3d0);
    *(uint64_u *)&g_14a15dfb0 = 127;
    *(uint64_u *)&g_14a15dfa8 = 0xffffffff00000000;
    *(uint32_u *)&g_14a15dfb8 = 0;
    *(uint32_u *)&g_14a15dfc4 = 1000;
    *(uint32_u *)&g_14a15dfc8 = 0x42b504f3;
    *(uint32_u *)&g_14a15e250 = 0x44ed967f;
    *(uint64_u *)&g_14a15e2d0 = 0x4180000041800000;
    *(uint64_u *)(((char *)((void *)&g_14a15e2d0)) + 8) = 0x4180000041000000;
    v4 = as_f32(rsqrtss(0x44100000));
    *(float_u *)&g_14a15e2e0 = f32_fma(f32_fma(v4 * v4 * 576.0f, -0.5f, 0.5f), v4, v4) * 576.0f;
    sub_14584af10();
    atexit(sub_144a5b3e0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)&g_14a172c00 = 0;
    }
    sub_14584b240();
    atexit(sub_144a5b3f0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a17f9d8 = 0;
    *(uint64_u *)&g_14a17f9e8 = 0;
    *(uint64_u *)&g_14a17f9f8 = 0;
    *(ptr_u *)&g_14a17f9f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14a17f9e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14a17fa00 = (void *)sub_140004380;
    *(ptr_u *)&g_14a17fa18 = (void *)sub_1459063a0;
    *(ptr_u *)&g_14a17fa08 = (void *)sub_145906410;
    *(ptr_u *)&g_14a17fa28 = (void *)sub_145906330;
    *(ptr_u *)&g_14a17fa30 = (void *)&g_14a17fa18;
    *(uint64_u *)&g_14a17fa10 = v5;
    *(ptr_u *)&g_14a17fa20 = (void *)&g_14a17fa08;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a17fa38;
    *(ptr_u *)&g_14a17fa38 = (void *)sub_145906280;
    *(ptr_u *)&g_14a17fa40 = (void *)&g_14a17fa28;
    ((struct class_1466cdaa0 *)((struct class_1466cdaa0 *)&g_14a17fa48))->ctor();
    atexit(sub_144a5b470);
    sub_141b23c30();
    return atexit(sub_144a5b630);
}
