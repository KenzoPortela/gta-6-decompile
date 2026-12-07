#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2000.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/task/ai_140699390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/audio/audio_140974a20.h"
#include "americas/src/sub_story/game/script/script_1409ef0f0.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd72b0.h"
#include "americas/src/sub_story/game/system/system_140f9f650.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/system/system_140fa09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/renderer_141760ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418764c0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2b790.h"
#include "americas/src/sub_story/game/frontend/frontend_141d65750.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd680.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/script/script_141df4dc0.h"
#include "americas/src/sub_story/game/network/network_141df6f20.h"
#include "americas/src/sub_story/game/system/system_141e86440.h"
#include "americas/src/sub_story/game/system/system_141f758a0.h"
#include "americas/src/sub_story/game/system/system_141f75a10.h"
#include "americas/src/sub_story/game/system/system_141f77410.h"
#include "americas/src/sub_story/game/system/system_141f77650.h"
#include "americas/src/sub_story/game/system/system_141f77890.h"
#include "americas/src/sub_story/game/system/system_141f77b20.h"
#include "americas/src/sub_story/game/system/system_141f79f10.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e1810.h"
#include "americas/src/sub_story/game/system/system_145eb1c60.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

int32_t sub_1424709c0(void)
{
    uint64_t v1;
    struct s_1424709c0_32 *v2;
    struct s_1424709c0_33 *v3;
    struct s_1424709c0_34 *v4;

    *(ptr_u *)&g_148fcf918 = (void *)sub_140004380;
    *(uint32_u *)&g_1475a4828 = 0;
    *(uint32_u *)&g_1475a482c = 0;
    sub_145eb1c60(((struct s_141de4030_0 *)(&g_14a9437b8)));
    *(uint64_u *)&g_1475a4830 = 127;
    *(uint32_u *)&g_1475a4838 = 0;
    sub_142471420();
    atexit(sub_1424714d0);
    sub_142471530();
    atexit(sub_142471a40);
    sub_142471aa0(__noarg, __noarg);
    atexit(sub_142471b50);
    v1 = 0;
    do {
        *(uint64_u *)(g_1475b1ee8 + v1) = 0x1010100;
        *(uint32_u *)(g_1475b1ef0 + v1) = 0x150101;
        *(uint128_u *)(g_1475b1ef4 + v1) = 0;
        *(uint64_u *)(g_1475b1f04 + v1) = 0x4140000000000000;
        v1 = v1 + 36;
    } while (v1 != 4608);
    *(uint128_u *)&g_1475b30e8 = 0;
    atexit(sub_142471bb0);
    *(uint64_u *)&g_1475b3100 = 127;
    *(uint64_u *)&g_1475b30f8 = 0xffffffff00000000;
    *(uint32_u *)&g_1475b3108 = 0;
    *(uint32_u *)&g_1475b3114 = 1000;
    *(v256_u *)&g_1475b31d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475b31f8 = v256(0, 0, 0, 0);
    atexit(sub_142471c10);
    *(v256_u *)&g_1475b3218 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475b3238 = v256(0, 0, 0, 0);
    atexit(sub_142471d70);
    *(uint128_u *)&g_1475d58e8 = 0;
    atexit(sub_142471ed0);
    *(uint128_u *)&g_1475d58f8 = 0;
    atexit(sub_142471f30);
    *(uint128_u *)&g_1475d5908 = 0;
    atexit(sub_142471f90);
    *(uint128_u *)&g_1475d5928 = 0;
    atexit(sub_142471ff0);
    *(uint128_u *)&g_1475d5918 = 0;
    atexit(sub_142472050);
    *(uint128_u *)&g_1475d5938 = 0;
    atexit(sub_1424720b0);
    *(uint64_u *)&g_1475d5950 = 127;
    *(uint64_u *)&g_1475d5948 = 0xffffffff00000000;
    *(uint32_u *)&g_1475d5958 = 0;
    *(uint32_u *)&g_1475d5964 = 1000;
    *(uint64_u *)&g_1475d5970 = 127;
    *(uint64_u *)&g_1475d5968 = 0xffffffff00000000;
    *(uint32_u *)&g_1475d5978 = 0;
    *(uint32_u *)&g_1475d5984 = 1000;
    *(uint128_u *)&g_1475d5988 = 0;
    atexit(sub_142472110);
    *(uint128_u *)&g_1475d5998 = 0;
    atexit(sub_142472170);
    *(uint64_u *)&g_1475d5a68 = 0;
    *(uint32_u *)&g_1475d5a60 = 0xffffffff;
    atexit(sub_1424721d0);
    *(uint64_u *)&g_1475d5a78 = 127;
    *(uint64_u *)&g_1475d5a70 = 0xffffffff00000000;
    *(uint32_u *)&g_1475d5a80 = 0;
    *(uint32_u *)&g_1475d5a8c = 1000;
    *(uint32_u *)&g_1475d5a90 = 0xffffffff;
    *(uint64_u *)&g_1475d5a98 = 0;
    atexit(sub_142472200);
    *(uint64_u *)&g_1475d5aa8 = 127;
    *(uint64_u *)&g_1475d5aa0 = 0xffffffff00000000;
    *(uint32_u *)&g_1475d5ab0 = 0;
    *(uint32_u *)&g_1475d5abc = 1000;
    *(uint128_u *)&g_1475d5ac8 = 0;
    atexit(sub_142472230);
    *(uint128_u *)&g_1475d5ad8 = 0;
    atexit(sub_142472290);
    *(uint128_u *)&g_1475d5ae8 = 0;
    atexit(sub_142472300);
    *(uint64_u *)&g_1475d5b00 = 127;
    *(uint64_u *)&g_1475d5af8 = 0xffffffff00000000;
    *(uint32_u *)&g_1475d5b08 = 0;
    *(uint32_u *)&g_1475d5b14 = 1000;
    *(uint32_u *)&g_1475d5b18 = 0;
    *(uint64_u *)&g_1475d5b20 = 127;
    *(uint64_u *)&g_1475d5b28 = 127;
    *(uint64_u *)&g_1475d5b38 = 127;
    *(uint64_u *)&g_1475d5b30 = 0xffffffff00000000;
    *(uint32_u *)&g_1475d5b40 = 0;
    *(uint32_u *)&g_1475d5b4c = 1000;
    *(uint8_t *)&g_1475ddb7c = 31;
    *(uint128_u *)&g_1475ddb80 = 0;
    atexit(sub_142472370);
    ((struct class_146187c20 *)((struct class_146187c20 *)&g_1475ddba0))->ctor();
    *(ptr_u *)&g_1475ddba0 = (void *)&g_1461ecb50;
    *(uint128_u *)&g_1475ddbc0 = 0;
    *(uint64_u *)&g_1475ddbd0 = 0;
    *(uint8_t *)&g_1475ddbd8 = *(uint8_t *)&g_1475ddbd8 & 0xfc;
    atexit(sub_1424723d0);
    *(uint32_u *)&g_1475ddbe0 = 0;
    *(uint64_u *)&g_1475ddc18 = 64;
    atexit(sub_142472400);
    *(uint64_u *)&g_1475de430 = 127;
    *(uint64_u *)&g_1475de428 = 0xffffffff00000000;
    *(uint32_u *)&g_1475de438 = 0;
    *(uint32_u *)&g_1475de444 = 1000;
    sub_145eb1d80();
    *(uint32_u *)&g_1475deddc = 0;
    *(uint64_u *)&g_1475dedd4 = 0;
    *(uint32_u *)&g_1475dedd0 = 60;
    *(ptr_u *)&g_1475de450 = (void *)&g_1461ecc90;
    *(uint64_u *)&g_1475de4b0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de4c8 = 1000;
    *(uint8_t *)&g_1475de4d0 = 0;
    *(uint64_u *)&g_1475de540 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de558 = 1000;
    *(uint8_t *)&g_1475de560 = 0;
    *(uint64_u *)&g_1475de5d0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de5e8 = 1000;
    *(uint8_t *)&g_1475de5f0 = 0;
    *(uint64_u *)&g_1475de660 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de678 = 1000;
    *(uint8_t *)&g_1475de680 = 0;
    *(uint64_u *)&g_1475de6f0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de708 = 1000;
    *(uint8_t *)&g_1475de710 = 0;
    *(uint64_u *)&g_1475de780 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de798 = 1000;
    *(uint8_t *)&g_1475de7a0 = 0;
    *(uint64_u *)&g_1475de810 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de828 = 1000;
    *(uint8_t *)&g_1475de830 = 0;
    *(uint64_u *)&g_1475de8a0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de8b8 = 1000;
    *(uint8_t *)&g_1475de8c0 = 0;
    *(uint64_u *)&g_1475de930 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de948 = 1000;
    *(uint8_t *)&g_1475de950 = 0;
    *(uint64_u *)&g_1475de9c0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de9d8 = 1000;
    *(uint8_t *)&g_1475de9e0 = 0;
    *(uint64_u *)&g_1475dea50 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475dea68 = 1000;
    *(uint8_t *)&g_1475dea70 = 0;
    *(uint64_u *)&g_1475deae0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475deaf8 = 1000;
    *(uint8_t *)&g_1475deb00 = 0;
    *(uint64_u *)&g_1475deb70 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475deb88 = 1000;
    *(uint8_t *)&g_1475deb90 = 0;
    *(uint64_u *)&g_1475dec00 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475dec18 = 1000;
    *(uint8_t *)&g_1475dec20 = 0;
    *(uint64_u *)&g_1475dec90 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475deca8 = 1000;
    *(uint8_t *)&g_1475decb0 = 0;
    *(uint64_u *)&g_1475ded20 = 0xffffffffffffffff;
    *(uint64_u *)&g_1498f84ac = 1000;
    *(uint64_u *)&g_1475ded38 = 1000;
    *(uint8_t *)&g_1498f84b4 = 0;
    *(uint8_t *)&g_1475ded40 = 0;
    atexit(sub_142472410);
    sub_145eb1de0();
    *(uint8_t *)&g_1475deff5 = 0;
    *(uint64_u *)&g_1475df0d0 = 0;
    *(v256_u *)&g_1475df0b0 = v256(0, 0, 0, 0);
    atexit(sub_142472440);
    *(uint8_t *)&g_1475df0e0 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_1475df0e8))->ctor_2();
    *(uint64_u *)&g_1475df120 = 0;
    *(ptr_u *)&g_1475df0e8 = (void *)&g_1461e0360;
    *(uint64_u *)&g_1475df108 = 0;
    *(v256_u *)&g_1475df128 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df138 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df168 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df178 = v256(0, 0, 0, 0);
    atexit(sub_142472460);
    sub_145eb1e00();
    atexit(sub_142472470);
    *(uint64_u *)&g_1475df220 = 0;
    *(uint64_u *)&g_1475df230 = 0;
    *(uint64_u *)&g_1475df240 = 0;
    atexit(sub_142472480);
    *(uint64_u *)&g_1475df258 = 0xffffffff;
    *(uint8_t *)&g_1475df260 = 0;
    *(ptr_u *)&g_1475df250 = (void *)&g_1461ece58;
    sub_145eb1e50();
    atexit(sub_142472550);
    sub_142472560(((struct s_1401f6130_0 *)(&g_1475e0e98)));
    atexit(sub_142472590);
    sub_141f758a0();
    atexit(sub_1424725a0);
    sub_141f75a10();
    atexit(sub_1424725c0);
    *(uint64_u *)&g_1475e7608 = 127;
    *(uint64_u *)&g_1475e7600 = 0xffffffff00000000;
    *(uint32_u *)&g_1475e7610 = 0;
    *(uint32_u *)&g_1475e761c = 1000;
    *(uint64_u *)&g_1475e7748 = 127;
    *(uint64_u *)&g_1475e7740 = 0xffffffff00000000;
    *(uint32_u *)&g_1475e7750 = 0;
    *(uint32_u *)&g_1475e775c = 1000;
    *(uint64_u *)&g_1475e7768 = 0;
    v2 = (struct s_1424709c0_32 *)sub_144f97130(48);
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v2;
    *(ptr_u *)&g_1475e7760 = v2;
    v2->f0x18_16 = 257;
    atexit(sub_1424725e0);
    *(uint64_u *)&g_1475e7780 = 127;
    *(uint64_u *)&g_1475e7778 = 0xffffffff00000000;
    *(uint32_u *)&g_1475e7788 = 0;
    *(uint32_u *)&g_1475e7794 = 1000;
    *(uint64_u *)&g_1475e77a0 = 127;
    *(uint64_u *)&g_1475e7798 = 0xffffffff00000000;
    *(uint32_u *)&g_1475e77a8 = 0;
    *(uint32_u *)&g_1475e77b4 = 1000;
    *(uint64_u *)&g_1475e77c0 = 0;
    v3 = (struct s_1424709c0_33 *)sub_144f97130(1776);
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v3;
    v3->f0x18_16 = 257;
    *(ptr_u *)&g_1475e77b8 = v3;
    atexit(sub_142472610);
    *(uint64_u *)&g_1475e77e0 = 127;
    *(uint64_u *)&g_1475e77d8 = 0xffffffff00000000;
    *(uint32_u *)&g_1475e77e8 = 0;
    *(uint32_u *)&g_1475e77f4 = 1000;
    *(uint8_t *)&g_1475e7c15 = 63;
    *(uint64_u *)&g_1475e7c38 = 127;
    *(uint64_u *)&g_1475e7c30 = 0xffffffff00000000;
    *(uint32_u *)&g_1475e7c40 = 0;
    *(uint32_u *)&g_1475e7c4c = 1000;
    *(uint128_u *)&g_1475e7c50 = 0;
    atexit(sub_142472640);
    *(uint16_u *)&g_1475e7eb8 = 4095;
    *(uint64_u *)&g_1475e8e80 = 127;
    *(uint32_u *)&g_1475e8e88 = 0;
    *(uint64_u *)&g_1475e8ea8 = 127;
    *(uint32_u *)&g_1475e8ea0 = 0;
    *(uint32_u *)&g_1475e8e9c = *(uint32_u *)&g_1475e8ea0;
    *(uint32_u *)&g_1475e8e98 = *(uint32_u *)&g_1475e8e9c;
    *(uint32_u *)&g_1475e8eb0 = 0;
    *(uint64_u *)&g_1475e8eb8 = sub_1419ecd00();
    atexit(sub_1424726a0);
    *(uint64_u *)&g_1475e8ed0 = 127;
    *(uint64_u *)&g_1475e8ec8 = 0xffffffff00000000;
    *(uint32_u *)&g_1475e8ed8 = 0;
    *(uint32_u *)&g_1475e8ee4 = 1000;
    atexit(sub_140004380);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_1475e8ef0))->ctor_2();
    *(uint64_u *)&g_1475e8f28 = 0;
    *(ptr_u *)&g_1475e8ef0 = (void *)&g_1461e0360;
    atexit(sub_1424726b0);
    *(uint32_u *)&g_1477aebf0 = 0;
    *(uint32_u *)&g_1477aebfc = 0;
    *(uint32_u *)&g_1475eac18 = 0;
    *(uint32_u *)&g_1475eac34 = 0;
    *(uint64_u *)&g_1477aec08 = 0;
    *(uint64_u *)&g_1475eac50 = 0;
    *(uint64_u *)&g_1475eae98 = 0;
    atexit(sub_1424726c0);
    *(uint64_u *)&g_1475eaea0 = 0;
    atexit(sub_142472720);
    *(uint64_u *)&g_1475eaea8 = 0;
    atexit(sub_142472780);
    *(uint64_u *)&g_1475eaeb0 = 0;
    atexit(sub_1424727e0);
    *(uint128_u *)&g_148420aa0 = 0;
    atexit(sub_142472840);
    *(uint64_u *)&g_14760af98 = 127;
    *(uint64_u *)&g_14760af90 = 0xffffffff00000000;
    *(uint32_u *)&g_14760afa0 = 0;
    *(uint32_u *)&g_14760afac = 1000;
    *(uint64_u *)&g_14760afd0 = 0;
    *(v256_u *)&g_14760afb0 = v256(0, 0, 0, 0);
    atexit(sub_1424728a0);
    *(uint128_u *)&g_14760e0b0 = 0;
    atexit(sub_1424728c0);
    *(uint128_u *)&g_14760e0c0 = 0;
    atexit(sub_142472920);
    *(uint128_u *)&g_14760e0d0 = 0;
    atexit(sub_142472980);
    *(uint128_u *)&g_14760e0e0 = 0;
    atexit(sub_1424729e0);
    *(uint32_u *)&g_148d479b0 = 0;
    *(uint128_u *)&g_148d479b8 = 0;
    v4 = (struct s_1424709c0_34 *)sub_144f97130(24);
    *(ptr_u *)&g_148d479b8 = v4;
    v4->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v4;
    *(uint64_u *)&g_148d479d8 = 0;
    *(uint128_u *)&g_148d479c8 = 0;
    *(uint64_u *)&g_148d479e0 = 7;
    *(uint64_u *)&g_148d479e8 = 8;
    *(uint32_u *)&g_148d479b0 = 0x3f800000;
    sub_1456e1810(16, v4);
    atexit(sub_142472a40);
    sub_145eb1ed0();
    atexit(sub_142472ae0);
    *(v256_u *)&g_1475c7268 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475c7288 = v256(0, 0, 0, 0);
    atexit(sub_142472b90);
    *(v256_u *)&g_1475c72a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475c72c8 = v256(0, 0, 0, 0);
    return atexit(sub_142472cf0);
}
