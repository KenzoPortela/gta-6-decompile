#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c30.h"
#include "americas/src/sub_story/game/peds/peds_1402e3dd0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e10.h"
#include "americas/src/sub_story/game/network/network_140301820.h"
#include "americas/src/sub_story/game/network/network_140301880.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabd0.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/camera/camera_140808870.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_14094ca00.h"
#include "americas/src/sub_story/game/task/ai_140ac5280.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/control/control_140bdd980.h"
#include "americas/src/sub_story/game/renderer/renderer_140c384a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c43bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8720.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/script/script_140e5ea60.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410125d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14101c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/task/ai_1414f1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/weapons/weapons_141c542f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95520.h"
#include "americas/src/sub_story/game/stats/stats_141fb2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb53b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dc7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dc7c0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/streaming/streaming_145505ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"
#include "americas/src/sub_story/game/task/ai_145765f20.h"
#include "americas/src/sub_story/game/network/network_1458930c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591af60.h"
#include "americas/src/sub_story/game/script/script_1459b2860.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec3a0.h"
#include "americas/src/sub_story/game/scene/scene_145a0f020.h"
#include "americas/src/sub_story/game/scene/scene_145a377f0.h"
#include "americas/src/sub_story/game/network/network_145a56940.h"
#include "americas/src/sub_story/game/animation/animation_145a5aea0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4d60.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4e20.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4ee0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4010.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4040.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4050.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd40c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4120.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4190.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd41e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4230.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4260.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4290.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd44f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4590.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd45a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd45c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd45d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd45e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4600.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4620.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4640.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4660.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4670.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4680.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4690.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd46c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd46d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd46e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd46f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4700.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4750.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4760.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4770.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4790.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd47e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4870.h"
#include "americas/src/sub_story/game/streaming/streaming_145eafe30.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebdc60.h"
#include "americas/src/sub_story/game/physics/physics_145ebdc80.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebde10.h"

int16_t sub_1428d83c0(void)
{
    uint64_t v1, v2, v3, v22, v23, v25, v26, v27, v28, v39, v41, v44, v47, v52;
    v256_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v40, v42, v43;
    uint32_t v14, v15;
    uint128_t v16, v21;
    uint8_t v24, v48, v51;
    uint16_t v45, v46, v49, v50;
    uint8_t local_d8[72];
    uint8_t local_90[40];

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147b94288 = (void *)sub_145a569d0;
    *(ptr_u *)&g_147b94298 = (void *)sub_145a56a20;
    *(uint128_u *)&g_147b942b8 = 0;
    *(ptr_u *)&g_147b942a0 = (void *)&g_147b94288;
    *(ptr_u *)&g_147b942a8 = (void *)sub_145a56940;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b942a8;
    *(uint64_u *)&g_147b94290 = v1;
    *(ptr_u *)&g_147b942b0 = (void *)&g_147b94298;
    atexit(sub_1428da7a0);
    *(uint8_t *)&g_147b9436f = 0;
    *(uint128_u *)&g_147b94308 = 0;
    *(uint128_u *)&g_147b94314 = 0;
    *(uint128_u *)&g_147b94327 = 0;
    *(uint64_u *)&g_147b94334 = 0;
    *(uint128_u *)&g_147b9433f = 0;
    *(uint64_u *)&g_147b9434c = 0;
    *(uint128_u *)&g_147b94357 = 0;
    *(uint64_u *)&g_147b94364 = 0;
    sub_145765f20(((struct s_1415063e0_0 *)(&g_147b94310)));
    *(uint8_t *)&g_147b94380 = 0;
    atexit(sub_1428da7e0);
    sub_145cd4010();
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147b94480 = 0;
    *(uint64_u *)&g_147b94490 = 0;
    *(uint16_u *)&g_147b94404 = 0xffff;
    *(ptr_u *)&g_147b94488 = (void *)sub_140004380;
    *(ptr_u *)&g_147b944b0 = (void *)sub_145a5af10;
    *(ptr_u *)&g_147b944c0 = (void *)sub_145a5aea0;
    *(ptr_u *)&g_147b94498 = (void *)sub_140004380;
    *(ptr_u *)&g_147b944e8 = (void *)sub_145a378d0;
    *(ptr_u *)&g_147b944d8 = (void *)sub_145a37940;
    *(ptr_u *)&g_147b944a0 = (void *)sub_145a5af80;
    *(ptr_u *)&g_147b944f8 = (void *)sub_145a37880;
    *(ptr_u *)&g_147b94508 = (void *)sub_145a377f0;
    *(uint64_u *)&g_147b944a8 = v2;
    *(ptr_u *)&g_147b944b8 = (void *)&g_147b944a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b94508;
    *(ptr_u *)&g_147b944c8 = (void *)&g_147b944b0;
    *(ptr_u *)&g_147b944e0 = (void *)&g_147b944c0;
    *(ptr_u *)&g_147b944f0 = (void *)&g_147b944d8;
    *(ptr_u *)&g_147b94500 = (void *)&g_147b944e8;
    *(ptr_u *)&g_147b94510 = (void *)&g_147b944f8;
    *(v256_t *)&g_147b943e0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint32_u *)&g_147b94400 = 0;
    sub_141fb2e70();
    atexit(sub_1428da9a0);
    sub_1428da9b0(((struct s_1428da9b0_0 *)(&g_147b94da0)));
    atexit(sub_1428dabc0);
    *(uint128_u *)&g_147b95518 = 0;
    *(uint64_u *)&g_147b95528 = 0x3f666666;
    *(uint64_u *)(((char *)((void *)&g_147b95528)) + 8) = 0x100000000;
    *(uint16_u *)&g_147b95538 = 1;
    *(uint8_t *)&g_147b9569f = 0;
    *(uint128_u *)&g_147b95640 = 0;
    *(uint32_u *)&g_147b95650 = 0;
    *(uint128_u *)&g_147b95657 = 0;
    *(uint64_u *)&g_147b95664 = 0;
    *(uint128_u *)&g_147b9566f = 0;
    *(uint64_u *)&g_147b9567c = 0;
    *(uint128_u *)&g_147b95687 = 0;
    *(uint64_u *)&g_147b95694 = 0;
    sub_145765f20(((struct s_1415063e0_0 *)(&g_147b95640)));
    *(uint64_u *)&g_147b956b0 = 0;
    atexit(sub_1428dabe0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint16_u *)&g_147b95808 = 0;
    *(uint64_u *)&g_147b956b8 = 0;
    *(uint8_t *)&g_147b958d7 = 0;
    *(uint128_u *)&g_147b95878 = 0;
    *(uint32_u *)&g_147b95888 = 0;
    *(uint128_u *)&g_147b9588f = 0;
    *(uint64_u *)&g_147b9589c = 0;
    *(uint128_u *)&g_147b958a7 = 0;
    *(uint64_u *)&g_147b958b4 = 0;
    *(uint64_u *)&g_147b958cc = 0;
    *(uint128_u *)&g_147b958bf = 0;
    *(v256_u *)&g_147b95810 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147b956c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b956d8 = (void *)sub_145a0f270;
    *(ptr_u *)&g_147b956e8 = (void *)sub_145a0f1b0;
    *(uint32_u *)&g_147b95830 = 32;
    *(uint32_u *)&g_147b95838 = 0;
    *(ptr_u *)&g_147b956c8 = (void *)sub_145cd4040;
    *(ptr_u *)&g_147b956f8 = (void *)sub_145a0f200;
    *(ptr_u *)&g_147b95708 = (void *)sub_145a0f330;
    *(ptr_u *)&g_147b956e0 = (void *)&g_147b956c8;
    *(ptr_u *)&g_147b95718 = (void *)sub_145a0f2c0;
    *(ptr_u *)&g_147b95728 = (void *)sub_145a0f100;
    *(uint64_u *)&g_147b956d0 = v3;
    *(ptr_u *)&g_147b95700 = (void *)&g_147b956e8;
    *(ptr_u *)&g_147b95738 = (void *)sub_145a0f090;
    *(ptr_u *)&g_147b95748 = (void *)sub_145a0f020;
    *(ptr_u *)&g_147b956f0 = (void *)&g_147b956d8;
    *(ptr_u *)&g_147b95720 = (void *)&g_147b95708;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b95748;
    *(ptr_u *)&g_147b95710 = (void *)&g_147b956f8;
    *(ptr_u *)&g_147b95740 = (void *)&g_147b95728;
    *(ptr_u *)&g_147b95730 = (void *)&g_147b95718;
    *(ptr_u *)&g_147b95750 = (void *)&g_147b95738;
    *(uint64_u *)&g_147b95840 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147b95840)) + 8) = 0x3f19999a3f800000;
    *(uint128_u *)&g_147b95850 = 0;
    *(uint16_u *)&g_147b95860 = 0;
    sub_145765f20(((struct s_1415063e0_0 *)(&g_147b95878)));
    atexit(sub_1428dada0);
    *(uint64_u *)&g_147b958e8 = 0;
    *(uint32_u *)&g_147b958f0 = 0;
    atexit(sub_1428daf60);
    *(uint32_u *)&g_147b958f8 = 0xc01e54e3;
    sub_145cd4050();
    sub_1428daf80(((struct s_1428daf80_0 *)(&g_149188cd0)));
    sub_1428daf80(((struct s_1428daf80_0 *)(&g_14919ab20)));
    atexit(sub_1428dba80);
    v4 = *(v256_t *)&g_146162ca0;
    v5 = *(v256_t *)&g_146162cc0;
    v6 = *(v256_t *)&g_146162ce0;
    *(uint8_t *)&g_147b95b37 = 0;
    *(uint128_u *)&g_147b95ad0 = 0;
    *(uint128_u *)&g_147b95adc = 0;
    *(uint128_u *)&g_147b95aef = 0;
    *(uint64_u *)&g_147b95afc = 0;
    *(uint128_u *)&g_147b95b07 = 0;
    *(uint64_u *)&g_147b95b14 = 0;
    *(uint64_u *)&g_147b95b2c = 0;
    *(uint128_u *)&g_147b95b1f = 0;
    *(v256_t *)&g_147b959a0 = v4;
    *(v256_t *)&g_147b959c0 = v5;
    v7 = *(v256_t *)&g_146162d00;
    *(v256_t *)&g_147b959e0 = v6;
    v8 = *(v256_t *)&g_146162d40;
    *(v256_t *)&g_147b95a00 = v7;
    v9 = *(v256_t *)&g_146162d60;
    *(v256_t *)&g_147b95a40 = v8;
    v10 = *(v256_t *)&g_146162d80;
    *(uint64_u *)&g_147b95a20 = 0x3c9081723c812d06;
    *(uint64_u *)(((char *)((void *)&g_147b95a20)) + 8) = 0x3f712daebd2f303c;
    *(v256_t *)&g_147b95a60 = v9;
    v11 = *(v256_t *)&g_146162da0;
    *(v256_t *)&g_147b95a80 = v10;
    *(v256_t *)&g_147b95aa0 = v11;
    *(uint64_u *)&g_147b95ac0 = 0x3d72e65a;
    *(uint64_u *)(((char *)((void *)&g_147b95ac0)) + 8) = 0x3f87ce5a3ce5f8b3;
    sub_145765f20(((struct s_1415063e0_0 *)(&g_147b95ad8)));
    *(uint8_t *)&g_147b95b48 = 0;
    atexit(sub_1428dbac0);
    v12 = *(v256_u *)&g_1462fed74;
    *(uint64_u *)&g_147b95b70 = 0x3f694fd63f694fd6;
    *(v256_u *)&g_147b95b50 = v12;
    v13 = *(v256_u *)&g_1462fed9c;
    *(uint64_u *)&g_147b95b98 = 0x3fd80c3c3fd80c3c;
    *(v256_u *)&g_147b95b78 = v13;
    v14 = (uint32_t)sub_145ebdc80(sub_145ebdc60(-6.5f));
    *(uint32_u *)&g_147b95ba0 = v14;
    *(uint32_u *)&g_147b95ba4 = 0x3ca3d70a;
    v15 = (uint32_t)sub_145ebdc80(sub_145ebdc60(0.0f));
    *(uint32_u *)&g_147b95ba8 = v15;
    *(uint32_u *)&g_147b95bac = 0x4099999a;
    v16 = sub_145ebdc80(sub_145ebdc60(6.5f));
    v17 = *(v256_u *)&g_1462fed74;
    v18 = *(v256_u *)&g_1462fed9c;
    *(uint32_u *)&g_147b95bb0 = v16;
    *(uint64_u *)&g_147b95bb4 = 0x42400000;
    *(uint32_u *)&g_147b95bbc = 0x3d23d70a;
    *(uint64_u *)&g_147b95be0 = 0x3f694fd63f694fd6;
    *(v256_u *)&g_147b95bc0 = v17;
    *(uint64_u *)&g_147b95c08 = 0x3fd80c3c3fd80c3c;
    *(v256_u *)&g_147b95be8 = v18;
    *(uint32_u *)&g_147b95c10 = v14;
    *(uint32_u *)&g_147b95c14 = 0x3ca3d70a;
    *(uint32_u *)&g_147b95c18 = v15;
    *(uint32_u *)&g_147b95c1c = 0x4099999a;
    *(uint32_u *)&g_147b95c20 = v16;
    v19 = *(v256_u *)&g_1462fedc4;
    *(uint64_u *)&g_147b95c24 = 0x42400000;
    *(uint32_u *)&g_147b95c2c = 0x3d23d70a;
    *(uint64_u *)&g_147b95c50 = 0x3fa5459a3fa5459a;
    *(v256_u *)&g_147b95c30 = v19;
    v20 = *(v256_u *)&g_1462fedec;
    *(uint64_u *)&g_147b95c78 = 0x4040d0b84040d0b8;
    *(v256_u *)&g_147b95c58 = v20;
    *(uint32_u *)&g_147b95c80 = (uint32_t)sub_145ebdc80(sub_145ebdc60(-12.0f));
    *(uint32_u *)&g_147b95c84 = 0x3ba3d70a;
    *(uint32_u *)&g_147b95c88 = v15;
    *(uint32_u *)&g_147b95c8c = 0x41200000;
    v21 = sub_145ebdc80(sub_145ebdc60(10.0f));
    *(uint64_u *)&g_147b97278 = 0;
    *(uint64_u *)&g_147b97298 = 0;
    *(uint32_u *)&g_147b95c90 = v21;
    *(uint64_u *)&g_147b97288 = 0;
    *(uint64_u *)&g_147b972a8 = 0;
    *(uint64_u *)&g_147b97268 = 0;
    *(uint8_t *)&g_147b973df = 0;
    *(uint128_u *)&g_147b97384 = 0;
    *(uint128_u *)&g_147b97378 = 0;
    *(uint64_u *)&g_147b973a4 = 0;
    *(uint128_u *)&g_147b97397 = 0;
    *(uint64_u *)&g_147b973bc = 0;
    *(uint128_u *)&g_147b973af = 0;
    *(uint64_u *)&g_147b973d4 = 0;
    *(uint128_u *)&g_147b973c7 = 0;
    *(ptr_u *)&g_147b97280 = (void *)sub_140004380;
    *(ptr_u *)&g_147b97290 = (void *)sub_140004380;
    *(ptr_u *)&g_147b97270 = (void *)sub_140004380;
    *(ptr_u *)&g_147b972e8 = (void *)sub_145918830;
    *(ptr_u *)&g_147b972a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b972b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b972f8 = (void *)sub_145aa4dd0;
    *(ptr_u *)&g_147b972b8 = (void *)sub_145918990;
    v22 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147b972c8 = (void *)sub_145918910;
    *(ptr_u *)&g_147b972d0 = (void *)&g_147b972b8;
    *(ptr_u *)&g_147b97328 = (void *)sub_145cd4120;
    *(ptr_u *)&g_147b972d8 = (void *)sub_1459188a0;
    *(ptr_u *)&g_147b972f0 = (void *)&g_147b972d8;
    *(ptr_u *)&g_147b97338 = (void *)sub_145aa4e90;
    *(ptr_u *)&g_147b97308 = (void *)sub_145aa4d60;
    *(ptr_u *)&g_147b97310 = (void *)&g_147b972f8;
    *(ptr_u *)&g_147b97368 = (void *)sub_145cd41e0;
    *(ptr_u *)&g_147b97318 = (void *)sub_145cd40c0;
    *(ptr_u *)&g_147b97330 = (void *)&g_147b97318;
    *(uint64_u *)&g_147b972c0 = v22;
    *(ptr_u *)&g_147b97348 = (void *)sub_145aa4e20;
    *(ptr_u *)&g_147b97350 = (void *)&g_147b97338;
    *(ptr_u *)&g_147b972e0 = (void *)&g_147b972c8;
    *(ptr_u *)&g_147b97358 = (void *)sub_145cd4190;
    *(uint64_u *)&g_147b95c94 = 0x447a0000;
    *(uint32_u *)&g_147b95c9c = 0x3d75c28f;
    *(ptr_u *)&g_147b97370 = (void *)&g_147b97358;
    *(ptr_u *)&g_147b97300 = (void *)&g_147b972e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b97368;
    *(ptr_u *)&g_147b97320 = (void *)&g_147b97308;
    *(ptr_u *)&g_147b97340 = (void *)&g_147b97328;
    *(ptr_u *)&g_147b97360 = (void *)&g_147b97348;
    sub_145765f20(((struct s_1415063e0_0 *)(&g_147b97380)));
    *(uint8_t *)&g_147b973f0 = 0;
    atexit(sub_1428dbc80);
    *(v256_u *)&local_d8[32] = *(v256_u *)&g_146300a18;
    *(uint64_u *)&local_d8[63] = 0x66cad6d2d6b4c5cd;
    *(uint8_t *)&local_d8[71] = 1;
    v23 = 0;
    v24 = 192;
    do {
        v25 = (uint64_t)local_d8 + v23;
        *(uint8_t *)(v25 + 72) = *(uint8_t *)(v25 + 32) + v24;
        v23 = v23 + 1;
        v24 = v24 - 1;
    } while (v23 != 39);
    v26 = strlen(local_90);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147b973f8)), local_90, (uint32_t)v26);
    if (*(uint8_t *)&local_d8[71] == 1) {
        v27 = 0xffffffffffffffd9;
        do {
            *(uint8_t *)(local_d8 + v27 + 111) = 0;
            v27 = v27 + 1;
        } while (v27 != 0);
    }
    atexit(sub_1428dbe40);
    v28 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147b97408 = (void *)sub_145cd4230;
    *(ptr_u *)&g_147b97418 = (void *)sub_145cd4240;
    *(ptr_u *)&g_147b97428 = (void *)sub_145cd4250;
    *(ptr_u *)&g_147b97420 = (void *)&g_147b97408;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b97428;
    *(uint64_u *)&g_147b97410 = v28;
    *(ptr_u *)&g_147b97430 = (void *)&g_147b97418;
    sub_1402e3e10(((struct s_1402e3e10_0 *)(&g_147b97440)));
    sub_1402e3e10(((struct s_1402e3e10_0 *)(&g_147b97460)));
    sub_1402e3e10(((struct s_1402e3e10_0 *)(&g_147b97480)));
    sub_1402e3e10(((struct s_1402e3e10_0 *)(&g_147b974a0)));
    *(uint8_t *)&g_147b9751f = 0;
    *(uint128_u *)&g_147b974c0 = 0;
    *(uint32_u *)&g_147b974d0 = 0;
    *(uint128_u *)&g_147b974d7 = 0;
    *(uint64_u *)&g_147b974e4 = 0;
    *(uint128_u *)&g_147b974ef = 0;
    *(uint64_u *)&g_147b974fc = 0;
    *(uint128_u *)&g_147b97507 = 0;
    *(uint64_u *)&g_147b97514 = 0;
    sub_145765f20(((struct s_1415063e0_0 *)(&g_147b974c0)));
    atexit(sub_1428dbe50);
    sub_145eafe30(((struct s_140b85cc0_0 *)(&g_147b977b8)));
    atexit(sub_1428dc010);
    *(uint64_u *)&g_147b977e0 = 0;
    *(uint32_u *)&g_147b977e8 = 0;
    atexit(sub_1428dc020);
    *(uint64_u *)&g_147b977f0 = 0;
    *(uint32_u *)&g_147b977f8 = 0;
    atexit(sub_1428dc040);
    *(uint64_u *)&g_147b97800 = 0;
    *(uint32_u *)&g_147b97808 = 0;
    atexit(sub_1428dc060);
    sub_145cd4260();
    v29 = *(v256_t *)&g_146159aa0;
    v30 = *(v256_t *)&g_146159ac0;
    *(uint128_t *)&g_147b957b0 = 0;
    *(uint16_u *)&g_147b957c0 = 0;
    *(uint64_u *)&g_147b957c4 = 0x4270000042480000;
    *(uint64_u *)(((char *)((void *)&g_147b957c4)) + 8) = 0x3e8000003da3d70a;
    *(v256_t *)&g_147b97ac0 = v29;
    *(v256_t *)&g_147b97ae0 = v30;
    *(uint32_u *)&g_147b957d4 = 0;
    *(uint64_u *)&g_147b97b00 = 0x100000001;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_147b97b08))->ctor_2();
    *(uint64_u *)&g_147b97b40 = 0;
    *(ptr_u *)&g_147b97b08 = (void *)&g_1461e0360;
    atexit(sub_1428dc080);
    sub_145cd4290();
    atexit(sub_1428dc090);
    *(uint64_u *)&g_147b97c3c = 0;
    *(uint32_u *)&g_147b97c44 = 0;
    *(uint64_u *)&g_147b97c4c = 0;
    *(uint32_u *)&g_147b97c54 = 0;
    *(uint64_u *)&g_147b97c74 = 0;
    *(uint32_u *)&g_147b97c7c = 0;
    *(uint64_u *)&g_147b97c84 = 0;
    *(uint32_u *)&g_147b97c8c = 0;
    *(uint64_u *)&g_147b97cac = 0;
    *(uint32_u *)&g_147b97cb4 = 0;
    *(uint64_u *)&g_147b97cbc = 0;
    *(uint32_u *)&g_147b97cc4 = 0;
    *(uint64_u *)&g_147b97ce4 = 0;
    *(uint32_u *)&g_147b97cec = 0;
    *(uint64_u *)&g_147b97cf4 = 0;
    *(uint32_u *)&g_147b97cfc = 0;
    *(uint64_u *)&g_147b97d1c = 0;
    *(uint32_u *)&g_147b97d24 = 0;
    *(uint64_u *)&g_147b97d2c = 0;
    *(uint32_u *)&g_147b97d34 = 0;
    *(uint64_u *)&g_147b97d54 = 0;
    *(uint32_u *)&g_147b97d5c = 0;
    *(uint64_u *)&g_147b97d64 = 0;
    *(uint32_u *)&g_147b97d6c = 0;
    *(uint64_u *)&g_147b97d8c = 0;
    *(uint32_u *)&g_147b97d94 = 0;
    *(uint64_u *)&g_147b97d9c = 0;
    *(uint32_u *)&g_147b97da4 = 0;
    *(uint64_u *)&g_147b97dc4 = 0;
    *(uint32_u *)&g_147b97dcc = 0;
    *(uint64_u *)&g_147b97dd4 = 0;
    *(uint32_u *)&g_147b97ddc = 0;
    *(uint64_u *)&g_147b97dfc = 0;
    *(uint32_u *)&g_147b97e04 = 0;
    *(uint64_u *)&g_147b97e0c = 0;
    *(uint32_u *)&g_147b97e14 = 0;
    *(uint64_u *)&g_147b97e34 = 0;
    *(uint32_u *)&g_147b97e3c = 0;
    *(uint64_u *)&g_147b97e44 = 0;
    *(uint32_u *)&g_147b97e4c = 0;
    *(uint64_u *)&g_147b97e6c = 0;
    *(uint32_u *)&g_147b97e74 = 0;
    *(uint64_u *)&g_147b97e7c = 0;
    *(uint32_u *)&g_147b97e84 = 0;
    *(uint64_u *)&g_147b97ea4 = 0;
    *(uint32_u *)&g_147b97eac = 0;
    *(uint64_u *)&g_147b97eb4 = 0;
    *(uint32_u *)&g_147b97ebc = 0;
    *(uint64_u *)&g_147b97edc = 0;
    *(uint32_u *)&g_147b97ee4 = 0;
    *(uint64_u *)&g_147b97eec = 0;
    *(uint32_u *)&g_147b97ef4 = 0;
    *(uint64_u *)&g_147b97f14 = 0;
    *(uint32_u *)&g_147b97f1c = 0;
    *(uint64_u *)&g_147b97f24 = 0;
    *(uint32_u *)&g_147b97f2c = 0;
    *(uint64_u *)&g_147b97f4c = 0;
    *(uint32_u *)&g_147b97f54 = 0;
    *(uint64_u *)&g_147b97f5c = 0;
    *(uint32_u *)&g_147b97f64 = 0;
    *(uint64_u *)&g_147b97f84 = 0;
    *(uint32_u *)&g_147b97f8c = 0;
    *(uint64_u *)&g_147b97f94 = 0;
    *(uint32_u *)&g_147b97f9c = 0;
    *(uint64_u *)&g_147b97fbc = 0;
    *(uint32_u *)&g_147b97fc4 = 0;
    *(uint64_u *)&g_147b97fcc = 0;
    *(uint32_u *)&g_147b97fd4 = 0;
    *(uint64_u *)&g_147b97ff4 = 0;
    *(uint32_u *)&g_147b97ffc = 0;
    *(uint64_u *)&g_147b98004 = 0;
    *(uint32_u *)&g_147b9800c = 0;
    *(uint64_u *)&g_147b9802c = 0;
    *(uint32_u *)&g_147b98034 = 0;
    *(uint64_u *)&g_147b9803c = 0;
    *(uint32_u *)&g_147b98044 = 0;
    *(uint64_u *)&g_147b98064 = 0;
    *(uint32_u *)&g_147b9806c = 0;
    *(uint64_u *)&g_147b98074 = 0;
    *(uint32_u *)&g_147b9807c = 0;
    *(uint64_u *)&g_147b9809c = 0;
    *(uint32_u *)&g_147b980a4 = 0;
    *(uint64_u *)&g_147b980ac = 0;
    *(uint32_u *)&g_147b980b4 = 0;
    *(uint64_u *)&g_147b980d4 = 0;
    *(uint32_u *)&g_147b980dc = 0;
    *(uint64_u *)&g_147b980e4 = 0;
    *(uint32_u *)&g_147b980ec = 0;
    *(uint64_u *)&g_147b9810c = 0;
    *(uint32_u *)&g_147b98114 = 0;
    *(uint64_u *)&g_147b9811c = 0;
    *(uint32_u *)&g_147b98124 = 0;
    *(uint64_u *)&g_147b98144 = 0;
    *(uint32_u *)&g_147b9814c = 0;
    *(uint64_u *)&g_147b98154 = 0;
    *(uint32_u *)&g_147b9815c = 0;
    *(uint64_u *)&g_147b9817c = 0;
    *(uint32_u *)&g_147b98184 = 0;
    *(uint64_u *)&g_147b9818c = 0;
    *(uint32_u *)&g_147b98194 = 0;
    *(uint64_u *)&g_147b981b4 = 0;
    *(uint32_u *)&g_147b981bc = 0;
    *(uint64_u *)&g_147b981c4 = 0;
    *(uint32_u *)&g_147b981cc = 0;
    *(uint64_u *)&g_147b981ec = 0;
    *(uint32_u *)&g_147b981f4 = 0;
    *(uint64_u *)&g_147b981fc = 0;
    *(uint32_u *)&g_147b98204 = 0;
    *(uint64_u *)&g_147b98224 = 0;
    *(uint32_u *)&g_147b9822c = 0;
    *(uint64_u *)&g_147b98234 = 0;
    *(uint32_u *)&g_147b9823c = 0;
    *(uint64_u *)&g_147b9825c = 0;
    *(uint32_u *)&g_147b98264 = 0;
    *(uint64_u *)&g_147b9826c = 0;
    *(uint32_u *)&g_147b98274 = 0;
    *(uint64_u *)&g_147b98294 = 0;
    *(uint32_u *)&g_147b9829c = 0;
    *(uint64_u *)&g_147b982a4 = 0;
    *(uint32_u *)&g_147b982ac = 0;
    *(uint64_u *)&g_147b982cc = 0;
    *(uint32_u *)&g_147b982d4 = 0;
    *(uint64_u *)&g_147b982dc = 0;
    *(uint32_u *)&g_147b982e4 = 0;
    *(uint64_u *)&g_147b98304 = 0;
    *(uint32_u *)&g_147b9830c = 0;
    *(uint64_u *)&g_147b98314 = 0;
    *(uint32_u *)&g_147b9831c = 0;
    sub_140301880(((struct s_140301880_0 *)(&g_147b97c28)));
    ((void (*)(FD_ANYARGS))sub_145cd44f0)(40);
    v31 = *(v256_t *)&g_146159aa0;
    v32 = *(v256_t *)&g_146159ac0;
    v33 = *(v256_t *)&g_146162e00;
    *(uint128_u *)&g_147b984a0 = 0;
    *(v256_t *)&g_147b98340 = v31;
    *(v256_t *)&g_147b98360 = v32;
    v34 = *(v256_t *)&g_146162e20;
    *(v256_t *)&g_147b983a0 = v33;
    v35 = *(v256_t *)&g_146162e40;
    *(uint64_u *)&g_147b98380 = 0x100000001;
    *(v256_t *)&g_147b983c0 = v34;
    v36 = *(v256_t *)&g_146162e60;
    *(v256_t *)&g_147b983e0 = v35;
    v37 = *(v256_t *)&g_146162e80;
    *(v256_t *)&g_147b98400 = v36;
    v38 = *(v256_t *)&g_146162ea0;
    *(v256_t *)&g_147b98420 = v37;
    *(v256_t *)&g_147b98440 = v38;
    *(uint64_u *)&g_147b98460 = 0x200000002;
    atexit(sub_1428dc240);
    *(uint64_u *)&g_147b984d0 = 0;
    *(v256_u *)&g_147b984b0 = v256(0, 0, 0, 0);
    atexit(sub_1428dc2a0);
    v39 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147b98618 = 0;
    *(ptr_u *)&g_147b984d8 = (void *)sub_1459ec5d0;
    *(ptr_u *)&g_147b984e8 = (void *)sub_1459ec620;
    *(ptr_u *)&g_147b98508 = (void *)sub_1459ec670;
    *(ptr_u *)&g_147b984f8 = (void *)sub_145cd4590;
    *(ptr_u *)&g_147b984f0 = (void *)&g_147b984d8;
    *(ptr_u *)&g_147b98518 = (void *)sub_145cd45a0;
    *(ptr_u *)&g_147b98528 = (void *)sub_145cd45b0;
    *(ptr_u *)&g_147b98510 = (void *)&g_147b984f8;
    *(ptr_u *)&g_147b98548 = (void *)sub_1459ec8e0;
    *(uint64_u *)&g_147b984e0 = v39;
    *(ptr_u *)&g_147b98538 = (void *)sub_1459ec890;
    *(ptr_u *)&g_147b98530 = (void *)&g_147b98518;
    *(ptr_u *)&g_147b98558 = (void *)sub_1459ec800;
    *(ptr_u *)&g_147b98500 = (void *)&g_147b984e8;
    *(ptr_u *)&g_147b98568 = (void *)sub_1459ec6c0;
    *(ptr_u *)&g_147b98550 = (void *)&g_147b98538;
    *(ptr_u *)&g_147b98588 = (void *)sub_145cd45c0;
    *(ptr_u *)&g_147b98520 = (void *)&g_147b98508;
    *(ptr_u *)&g_147b98578 = (void *)sub_1459ec710;
    *(ptr_u *)&g_147b98570 = (void *)&g_147b98558;
    *(ptr_u *)&g_147b98598 = (void *)sub_1459ec760;
    *(ptr_u *)&g_147b98540 = (void *)&g_147b98528;
    *(ptr_u *)&g_147b985a8 = (void *)sub_1459ec9c0;
    *(ptr_u *)&g_147b98590 = (void *)&g_147b98578;
    *(ptr_u *)&g_147b985c8 = (void *)sub_1459ec930;
    *(ptr_u *)&g_147b98560 = (void *)&g_147b98548;
    *(ptr_u *)&g_147b985b8 = (void *)sub_1459eca10;
    *(ptr_u *)&g_147b985b0 = (void *)&g_147b98598;
    *(ptr_u *)&g_147b985d8 = (void *)sub_1459ec7b0;
    *(ptr_u *)&g_147b98580 = (void *)&g_147b98568;
    *(ptr_u *)&g_147b985e8 = (void *)sub_1459ec480;
    *(ptr_u *)&g_147b985d0 = (void *)&g_147b985b8;
    *(ptr_u *)&g_147b98608 = (void *)sub_1459ec410;
    *(ptr_u *)&g_147b985a0 = (void *)&g_147b98588;
    *(ptr_u *)&g_147b985f8 = (void *)sub_145cd45d0;
    *(ptr_u *)&g_147b985f0 = (void *)&g_147b985d8;
    *(ptr_u *)&g_147b98620 = (void *)sub_140004380;
    *(ptr_u *)&g_147b985c0 = (void *)&g_147b985a8;
    *(ptr_u *)&g_147b98628 = (void *)sub_1459ec3a0;
    *(ptr_u *)&g_147b98610 = (void *)&g_147b985f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b98628;
    *(ptr_u *)&g_147b985e0 = (void *)&g_147b985c8;
    *(ptr_u *)&g_147b98600 = (void *)&g_147b985e8;
    *(ptr_u *)&g_147b98630 = (void *)&g_147b98608;
    sub_14574d3f0(((struct s_1412b8cf0_0 *)(&g_147b98650)));
    atexit(sub_1428dc2c0);
    *(uint64_u *)&g_147b98638 = 0;
    *(uint32_u *)&g_147b98640 = 0;
    atexit(sub_1428dc340);
    sub_1458ee030();
    atexit(sub_1428dc360);
    sub_14591af60();
    atexit(sub_1428dc380);
    v40 = *(v256_t *)&g_146162ec0;
    v41 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147b98a98 = 0;
    *(uint64_u *)&g_147b98ab8 = 0;
    *(uint64_u *)&g_147b98aa8 = 0;
    *(uint64_u *)&g_147b98ad8 = 0;
    *(uint64_u *)&g_147b98ac8 = 0;
    *(uint64_u *)&g_147b98af8 = 0;
    *(uint64_u *)&g_147b98ae8 = 0;
    *(uint64_u *)&g_147b98b18 = 0;
    *(uint64_u *)&g_147b98b08 = 0;
    *(uint64_u *)&g_147b98b38 = 0;
    *(uint64_u *)&g_147b98b28 = 0;
    *(uint64_u *)&g_147b98b58 = 0;
    *(uint64_u *)&g_147b98b48 = 0;
    *(uint64_u *)&g_147b98b78 = 0;
    *(uint64_u *)&g_147b98b68 = 0;
    *(uint64_u *)&g_147b98b98 = 0;
    *(uint64_u *)&g_147b98b88 = 0;
    *(uint64_u *)&g_147b98bb8 = 0;
    *(uint64_u *)&g_147b98ba8 = 0;
    *(uint64_u *)&g_147b98bd8 = 0;
    *(uint64_u *)&g_147b98bc8 = 0;
    *(uint64_u *)&g_147b98c98 = 0;
    *(uint64_u *)&g_147b98ca8 = 0;
    *(uint64_u *)&g_147b98cb8 = 0;
    *(uint64_u *)&g_147b98cc8 = 0;
    *(uint64_u *)&g_147b98cd8 = 0;
    *(uint8_t *)&g_147b98de7 = 0;
    *(uint32_u *)&g_147b98de0 = 0;
    *(uint128_u *)&g_147b98dd0 = 0;
    *(ptr_u *)&g_147b98798 = (void *)sub_145cd45f0;
    *(ptr_u *)&g_147b987b8 = (void *)sub_145cd4600;
    *(ptr_u *)&g_147b98788 = (void *)sub_145cd45e0;
    *(ptr_u *)&g_147b987a8 = (void *)sub_1459b2ae0;
    *(ptr_u *)&g_147b987c8 = (void *)sub_145cd4610;
    *(ptr_u *)&g_147b987a0 = (void *)&g_147b98788;
    *(ptr_u *)&g_147b987d8 = (void *)sub_1459b2c60;
    *(ptr_u *)&g_147b987f8 = (void *)sub_145cd4620;
    *(ptr_u *)&g_147b987c0 = (void *)&g_147b987a8;
    *(ptr_u *)&g_147b987e8 = (void *)sub_1459b2f20;
    *(ptr_u *)&g_147b98808 = (void *)sub_145cd4630;
    *(uint64_u *)&g_147b98790 = v41;
    *(ptr_u *)&g_147b987e0 = (void *)&g_147b987c8;
    *(ptr_u *)&g_147b98818 = (void *)sub_1459b2f70;
    *(ptr_u *)&g_147b98838 = (void *)sub_145cd4640;
    *(ptr_u *)&g_147b987b0 = (void *)&g_147b98798;
    *(ptr_u *)&g_147b98800 = (void *)&g_147b987e8;
    *(ptr_u *)&g_147b98828 = (void *)sub_1459b2fc0;
    *(ptr_u *)&g_147b98848 = (void *)sub_145cd4650;
    *(ptr_u *)&g_147b987d0 = (void *)&g_147b987b8;
    *(ptr_u *)&g_147b98820 = (void *)&g_147b98808;
    *(ptr_u *)&g_147b98858 = (void *)sub_1459b3010;
    *(ptr_u *)&g_147b98878 = (void *)sub_1459b3350;
    *(ptr_u *)&g_147b987f0 = (void *)&g_147b987d8;
    *(ptr_u *)&g_147b98840 = (void *)&g_147b98828;
    *(v256_t *)&g_147b98d20 = v40;
    v42 = *(v256_t *)&g_146162ee0;
    *(ptr_u *)&g_147b98868 = (void *)sub_145cd4660;
    *(ptr_u *)&g_147b98888 = (void *)sub_1459b32e0;
    *(ptr_u *)&g_147b98810 = (void *)&g_147b987f8;
    *(ptr_u *)&g_147b98860 = (void *)&g_147b98848;
    *(ptr_u *)&g_147b98898 = (void *)sub_1459b3060;
    *(ptr_u *)&g_147b988b8 = (void *)sub_145cd4670;
    *(ptr_u *)&g_147b98830 = (void *)&g_147b98818;
    *(ptr_u *)&g_147b98880 = (void *)&g_147b98868;
    *(ptr_u *)&g_147b988a8 = (void *)sub_1459b30b0;
    *(ptr_u *)&g_147b988c8 = (void *)sub_1459b3100;
    *(ptr_u *)&g_147b98850 = (void *)&g_147b98838;
    *(ptr_u *)&g_147b988a0 = (void *)&g_147b98888;
    *(ptr_u *)&g_147b988d8 = (void *)sub_1459b3150;
    *(ptr_u *)&g_147b988f8 = (void *)sub_1459b31a0;
    *(ptr_u *)&g_147b98870 = (void *)&g_147b98858;
    *(ptr_u *)&g_147b988c0 = (void *)&g_147b988a8;
    *(ptr_u *)&g_147b988e8 = (void *)sub_145cd4680;
    *(ptr_u *)&g_147b98908 = (void *)sub_1459b31f0;
    *(ptr_u *)&g_147b98890 = (void *)&g_147b98878;
    *(ptr_u *)&g_147b988e0 = (void *)&g_147b988c8;
    *(ptr_u *)&g_147b98918 = (void *)sub_145cd4690;
    *(ptr_u *)&g_147b98938 = (void *)sub_145cd46b0;
    *(ptr_u *)&g_147b988b0 = (void *)&g_147b98898;
    *(ptr_u *)&g_147b98900 = (void *)&g_147b988e8;
    *(ptr_u *)&g_147b98928 = (void *)sub_145cd46a0;
    *(ptr_u *)&g_147b98948 = (void *)sub_1459b3720;
    *(ptr_u *)&g_147b988d0 = (void *)&g_147b988b8;
    *(ptr_u *)&g_147b98920 = (void *)&g_147b98908;
    *(ptr_u *)&g_147b98958 = (void *)sub_1459b3770;
    *(ptr_u *)&g_147b98978 = (void *)sub_1459b3810;
    *(ptr_u *)&g_147b988f0 = (void *)&g_147b988d8;
    *(ptr_u *)&g_147b98940 = (void *)&g_147b98928;
    *(v256_t *)&g_147b98d40 = v42;
    v43 = *(v256_t *)&g_146162f00;
    *(ptr_u *)&g_147b98968 = (void *)sub_1459b37c0;
    *(ptr_u *)&g_147b98988 = (void *)sub_1459b3860;
    *(ptr_u *)&g_147b98910 = (void *)&g_147b988f8;
    *(ptr_u *)&g_147b98960 = (void *)&g_147b98948;
    *(ptr_u *)&g_147b98998 = (void *)sub_1459b38b0;
    *(ptr_u *)&g_147b989b8 = (void *)sub_145cd46c0;
    *(ptr_u *)&g_147b98930 = (void *)&g_147b98918;
    *(ptr_u *)&g_147b98980 = (void *)&g_147b98968;
    *(ptr_u *)&g_147b989a8 = (void *)sub_1459b3620;
    *(ptr_u *)&g_147b989c8 = (void *)sub_1459b3240;
    *(ptr_u *)&g_147b98950 = (void *)&g_147b98938;
    *(ptr_u *)&g_147b989a0 = (void *)&g_147b98988;
    *(ptr_u *)&g_147b989d8 = (void *)sub_1459b3430;
    *(ptr_u *)&g_147b989f8 = (void *)sub_1459b33a0;
    *(ptr_u *)&g_147b98970 = (void *)&g_147b98958;
    *(ptr_u *)&g_147b989c0 = (void *)&g_147b989a8;
    *(ptr_u *)&g_147b989e8 = (void *)sub_1459b3480;
    *(ptr_u *)&g_147b98a08 = (void *)sub_1459b3290;
    *(ptr_u *)&g_147b98990 = (void *)&g_147b98978;
    *(ptr_u *)&g_147b989e0 = (void *)&g_147b989c8;
    *(ptr_u *)&g_147b98a18 = (void *)sub_145cd46d0;
    *(ptr_u *)&g_147b98a38 = (void *)sub_1459b35d0;
    *(ptr_u *)&g_147b989b0 = (void *)&g_147b98998;
    *(ptr_u *)&g_147b98a00 = (void *)&g_147b989e8;
    *(ptr_u *)&g_147b98a28 = (void *)sub_1459b3580;
    *(ptr_u *)&g_147b98a48 = (void *)sub_1459b34d0;
    *(ptr_u *)&g_147b989d0 = (void *)&g_147b989b8;
    *(ptr_u *)&g_147b98a20 = (void *)&g_147b98a08;
    *(ptr_u *)&g_147b98a58 = (void *)sub_145cd46e0;
    *(ptr_u *)&g_147b98a78 = (void *)sub_145cd4700;
    *(ptr_u *)&g_147b989f0 = (void *)&g_147b989d8;
    *(ptr_u *)&g_147b98a40 = (void *)&g_147b98a28;
    *(v256_t *)&g_147b98d60 = v43;
    *(ptr_u *)&g_147b98a68 = (void *)sub_145cd46f0;
    *(ptr_u *)&g_147b98a88 = (void *)sub_145cd4750;
    *(ptr_u *)&g_147b98a10 = (void *)&g_147b989f8;
    *(ptr_u *)&g_147b98a60 = (void *)&g_147b98a48;
    *(ptr_u *)&g_147b98aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98a30 = (void *)&g_147b98a18;
    *(ptr_u *)&g_147b98a80 = (void *)&g_147b98a68;
    *(ptr_u *)&g_147b98ac0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98a50 = (void *)&g_147b98a38;
    *(ptr_u *)&g_147b98ae0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98af0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98a70 = (void *)&g_147b98a58;
    *(ptr_u *)&g_147b98b00 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98b10 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98a90 = (void *)&g_147b98a78;
    *(ptr_u *)&g_147b98b20 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98b30 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98b40 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98b50 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98b60 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98b70 = (void *)sub_140004380;
    *(uint64_u *)&g_147b98d80 = 0x3f8000003f813b3a;
    *(ptr_u *)&g_147b98b80 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98b90 = (void *)sub_140004380;
    *(uint32_u *)&g_147b98d88 = 0x3f24bc6a;
    *(ptr_u *)&g_147b98ba0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98bb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98bc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98bd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98be0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98be8 = (void *)sub_1459b2990;
    *(ptr_u *)&g_147b98bf0 = (void *)&g_147b98a88;
    *(ptr_u *)&g_147b98bf8 = (void *)sub_145cd4760;
    *(ptr_u *)&g_147b98c18 = (void *)sub_1459b2ba0;
    *(ptr_u *)&g_147b98c00 = (void *)&g_147b98be8;
    *(ptr_u *)&g_147b98c08 = (void *)sub_1459b2c10;
    *(ptr_u *)&g_147b98c28 = (void *)sub_1459b2b30;
    *(ptr_u *)&g_147b98c10 = (void *)&g_147b98bf8;
    *(ptr_u *)&g_147b98c20 = (void *)&g_147b98c08;
    *(ptr_u *)&g_147b98c38 = (void *)sub_1459b2a30;
    *(ptr_u *)&g_147b98c58 = (void *)sub_145cd4770;
    *(ptr_u *)&g_147b98c30 = (void *)&g_147b98c18;
    *(ptr_u *)&g_147b98c40 = (void *)&g_147b98c28;
    *(ptr_u *)&g_147b98c48 = (void *)sub_1459b2d00;
    *(ptr_u *)&g_147b98c68 = (void *)sub_145cd4780;
    *(ptr_u *)&g_147b98c50 = (void *)&g_147b98c38;
    *(ptr_u *)&g_147b98c60 = (void *)&g_147b98c48;
    *(uint64_u *)&g_147b98d90 = 0x3ea8f5c33f23d70a;
    *(uint64_u *)(((char *)((void *)&g_147b98d90)) + 8) = 0x3f19999a3e99999a;
    *(ptr_u *)&g_147b98c78 = (void *)sub_1459b29e0;
    *(ptr_u *)&g_147b98ca0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98c70 = (void *)&g_147b98c58;
    *(ptr_u *)&g_147b98c80 = (void *)&g_147b98c68;
    *(ptr_u *)&g_147b98c88 = (void *)sub_1459b28d0;
    *(ptr_u *)&g_147b98cc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98c90 = (void *)&g_147b98c78;
    *(ptr_u *)&g_147b98cb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98ce0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98cd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147b98cf8 = (void *)sub_145cd4790;
    *(ptr_u *)&g_147b98d00 = (void *)&g_147b98ce8;
    *(ptr_u *)&g_147b98ce8 = (void *)sub_1459b2860;
    *(ptr_u *)&g_147b98cf0 = (void *)&g_147b98c88;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b98cf8;
    *(uint64_u *)&g_147b98da0 = 0x3d75c28f3e19999a;
    *(uint64_u *)&g_147b98db0 = 0x3e9581063f353f7d;
    *(uint64_u *)(((char *)((void *)&g_147b98db0)) + 8) = 0x3f4c08313e2e147b;
    *(uint64_u *)&g_147b98dc0 = 0x3d3c6a7f3e0624dd;
    atexit(sub_1428dc600);
    *(v256_u *)&g_147b98de8 = v256(0, 0, 0, 0);
    atexit(sub_1428dc680);
    v44 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147b99430 = (void *)sub_145aa4f50;
    *(ptr_u *)&g_147b99440 = (void *)sub_145aa4ee0;
    *(ptr_u *)&g_147b99460 = (void *)sub_145aa4fa0;
    *(ptr_u *)&g_147b99448 = (void *)&g_147b99430;
    *(ptr_u *)&g_147b99450 = (void *)sub_145aa5010;
    *(ptr_u *)&g_147b99468 = (void *)&g_147b99450;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b99460;
    *(uint64_u *)&g_147b99438 = v44;
    *(ptr_u *)&g_147b99458 = (void *)&g_147b99440;
    sub_144e523e0(&g_147b99470, 1);
    *(uint32_u *)&g_147b99598 = 0;
    *(v256_u *)&g_147b99528 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b9953c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99560 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99574 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_147b995a0 = 0;
    *(v256_u *)&g_147b99480 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b994a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b994c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b994e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99500 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147b99478 = (void *)&g_146300c90;
    ((void (*)(FD_ANYARGS))sub_145ebde10)(112, 1);
    sub_145b3a5d0();
    *(uint32_u *)&g_147b99a20 = 0;
    *(uint32_u *)&g_147b99a30 = 0;
    *(v256_u *)&g_147b99ae8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99a48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99a68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99a88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99aa8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99ac8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b99b06 = 0;
    sub_145505ef0(&g_147b99b10);
    *(v256_u *)&g_147b99bf8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99cc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99b58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99b78 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99b98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99bb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99bd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b99c16 = 0;
    *(v256_u *)&g_147b99c28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99c48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99c68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99c88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99ca8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b99ce6 = 0;
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99d90)), 0.2f, 0x12a79748);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99d9c)), 0.3f, 0xa939943c);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99da8)), 0.98f, 0x6690fe0c);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99db4)), 0.0f, 0x6fe13b86);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99dc0)), 1.0f, 0x391f22f5);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99dcc)), 1.0f, 0x3be8d01a);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99dd8)), 1.0f, 0x4408da5c);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99de4)), 1.0f, 0xa4e1e0c7);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99df0)), 1.0f, 0xb907122e);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99dfc)), 100.0f, 0x4879848e);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e08)), 200.0f, 0xbfee0eb5);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e14)), 10.0f, 0xd07097b1);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e20)), 20.0f, 0xcc691942);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e2c)), 20.0f, 0xa00e7db2);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e38)), 0.95f, 0xcd2ee7d0);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e44)), 0.85f, 0x2c2125b3);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e50)), 0.1f, 0x6997a323);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e5c)), 200.0f, 0x8c12dc8d);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e68)), 300.0f, 0x173b69e8);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e74)), 0.9f, 0xcb27c8f2);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e80)), 10.0f, 0x92785e1);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_147b99e8c)), 10.0f, 0xf3737e4f);
    sub_1407cc710(&g_147b99e98);
    sub_1407cc710(&g_147b99ea0);
    atexit(sub_1428dc7a0);
    sub_145cd47e0();
    atexit(sub_1428dc7c0);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_147b9a168))->ctor_2();
    *(uint64_u *)&g_147b9a1a0 = 0;
    *(ptr_u *)&g_147b9a168 = (void *)&g_1461e0360;
    atexit(sub_1428dc7d0);
    v45 = *(uint16_u *)&g_149c3d7e8;
    v46 = *(uint16_u *)&g_149c3d7e6;
    v47 = *(uint64_u *)&g_14abce390;
    v48 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&g_147b9a41d = 0;
    *(uint32_u *)&g_147b9a854 = 0;
    *(uint32_u *)&g_147b9a850 = 832;
    *(uint128_t *)&g_147b9a410 = 0;
    *(uint32_u *)&g_147bb4860 = 0;
    *(ptr_u *)&g_147b9a3a8 = (void *)sub_145893220;
    *(ptr_u *)&g_147b9a3c8 = (void *)sub_145893330;
    *(ptr_u *)&g_147b9a3b8 = (void *)sub_145893160;
    *(v256_u *)&g_147b9a330 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b9a350 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b9a370 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147b9a3c0 = (void *)&g_147b9a3a8;
    *(ptr_u *)&g_147b9a3d8 = (void *)sub_145893270;
    *(ptr_u *)&g_147b9a3e8 = (void *)sub_1458930c0;
    *(ptr_u *)&g_147b9a3e0 = (void *)&g_147b9a3c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147b9a3e8;
    *(uint64_u *)&g_147b9a3b0 = v47;
    *(uint8_t *)&g_147b9a210 = v48;
    *(uint8_t *)&g_147b9a21a = v48;
    *(uint8_t *)&g_147b9a222 = v48;
    *(uint8_t *)&g_147b9a2dc = v48;
    *(uint8_t *)&g_147b9a398 = v48;
    *(uint8_t *)&g_147b9a39e = v48;
    *(uint8_t *)&g_147b9a3a4 = v48;
    *(ptr_u *)&g_147b9a3d0 = (void *)&g_147b9a3b8;
    *(uint16_u *)&g_147b9a7cc = v45;
    *(uint16_u *)&g_147b9a7ce = v46;
    *(uint16_u *)&g_147b9a7f0 = v45;
    *(uint16_u *)&g_147b9a7f2 = v46;
    *(uint8_t *)&g_147b9a7f4 = v48;
    *(uint8_t *)&g_147b9a7f5 = 0;
    *(uint16_u *)&g_147b9a7f6 = v45;
    *(uint16_u *)&g_147b9a7f8 = v46;
    *(uint16_u *)&g_147b9a20e = v46;
    *(uint16_u *)&g_147b9a218 = v46;
    *(uint16_u *)&g_147b9a220 = v46;
    *(uint16_u *)&g_147b9a2da = v46;
    *(uint16_u *)&g_147b9a396 = v46;
    *(uint16_u *)&g_147b9a39c = v46;
    *(uint16_u *)&g_147b9a3a2 = v46;
    *(uint8_t *)&g_147b9a7d0 = v48;
    *(uint8_t *)&g_147b9a7fa = v48;
    *(uint16_u *)&g_147b9a20c = v45;
    *(uint16_u *)&g_147b9a216 = v45;
    *(uint16_u *)&g_147b9a21e = v45;
    *(uint16_u *)&g_147b9a2d8 = v45;
    *(uint16_u *)&g_147b9a394 = v45;
    *(uint16_u *)&g_147b9a39a = v45;
    *(uint16_u *)&g_147b9a3a0 = v45;
    *(uint8_t *)&g_147b9a7d1 = 0;
    *(uint8_t *)&g_147b9a7fb = 0;
    *(ptr_u *)&g_147b9a3f0 = (void *)&g_147b9a3d8;
    *(uint64_u *)&g_147bb4868 = 127;
    *(uint64_u *)&g_147bb4870 = 127;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1428dc7e0, v48);
    v49 = *(uint16_u *)&g_149c3d7e8;
    v50 = *(uint16_u *)&g_149c3d7e6;
    v51 = *(uint8_t *)&g_149c3d7e4;
    *(ptr_u *)&g_147bb48b0 = (void *)sub_145cd4870;
    v52 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb48b0;
    *(uint16_u *)&g_147bb4890 = v49;
    *(uint16_u *)&g_147bb4892 = v50;
    *(uint8_t *)&g_147bb4894 = v51;
    *(uint8_t *)&g_147bb4895 = 0;
    *(uint64_u *)&g_147bb48b8 = v52;
    return v49;
}
