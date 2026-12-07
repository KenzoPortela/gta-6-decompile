#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6b740.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"
#include "americas/src/sub_story/game/network/network_14121f320.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_14402b040.h"
#include "americas/src/sub_story/game/network/network_14402b080.h"
#include "americas/src/sub_story/game/network/network_14402b090.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c6650.h"
#include "americas/src/sub_story/game/scene/scene_145853e60.h"
#include "americas/src/sub_story/game/network/network_1458611f0.h"
#include "americas/src/sub_story/game/network/network_145861250.h"
#include "americas/src/sub_story/game/animation/animation_145871ca0.h"
#include "americas/src/sub_story/game/audio/audio_145879760.h"
#include "americas/src/sub_story/game/text/text_145887650.h"
#include "americas/src/sub_story/game/text/text_1458cc2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb650.h"
#include "americas/src/sub_story/game/renderer/renderer_1458eb6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee820.h"
#include "americas/src/sub_story/game/physics/physics_1458ee8a0.h"
#include "americas/src/sub_story/game/audio/audio_1458fa5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f4e0.h"
#include "americas/src/sub_story/game/animation/animation_1459697b0.h"
#include "americas/src/sub_story/game/network/network_1459a0ef0.h"
#include "americas/src/sub_story/game/network/network_1459be0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ecfb0.h"
#include "americas/src/sub_story/game/physics/physics_145a00210.h"
#include "americas/src/sub_story/game/network/network_145a53d50.h"
#include "americas/src/sub_story/game/network/network_145a59720.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99160.h"
#include "americas/src/sub_story/game/renderer/renderer_145aafc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4070.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86e20.h"
#include "americas/src/sub_story/3rdparty/scaleform/ScaleformStore.h"
#include "americas/src/sub_story/game/text/text_145de0010.h"
#include "americas/src/sub_story/game/text/text_145de0030.h"
#include "americas/src/sub_story/game/text/text_145de00b0.h"
#include "americas/src/sub_story/game/text/text_145de00d0.h"
#include "americas/src/sub_story/game/text/text_145de00e0.h"
#include "americas/src/sub_story/game/text/text_145de0140.h"
#include "americas/src/sub_story/game/text/text_145de01a0.h"
#include "americas/src/sub_story/game/text/text_145de01c0.h"
#include "americas/src/sub_story/game/text/text_145de0220.h"
#include "americas/src/sub_story/game/text/text_145de0280.h"
#include "americas/src/sub_story/game/text/text_145de02e0.h"
#include "americas/src/sub_story/game/text/text_145de0350.h"
#include "americas/src/sub_story/game/text/text_145de03b0.h"
#include "americas/src/sub_story/game/text/text_145de0410.h"
#include "americas/src/sub_story/game/text/text_145de0470.h"
#include "americas/src/sub_story/game/text/text_145de04d0.h"
#include "americas/src/sub_story/game/text/text_145de0540.h"
#include "americas/src/sub_story/game/text/text_145de05b0.h"
#include "americas/src/sub_story/game/text/text_145de05c0.h"
#include "americas/src/sub_story/game/text/text_145de05e0.h"
#include "americas/src/sub_story/game/text/text_145de0640.h"
#include "americas/src/sub_story/game/text/text_145de0670.h"
#include "americas/src/sub_story/game/text/text_145de0720.h"

uint64_t sub_145c6b740(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint16_u *)&g_14999a11c = 0;
    *(ptr_u *)&g_14999a020 = (void *)sub_145871e10;
    *(ptr_u *)&g_14999a048 = (void *)sub_1459be160;
    *(ptr_u *)&g_14999a038 = (void *)sub_14593f5b0;
    *(uint64_u *)&g_14999a000 = 0;
    *(uint64_u *)&g_14999a010 = 0;
    *(ptr_u *)&g_14999a008 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a018 = (void *)sub_140004380;
    *(uint32_u *)&g_14999a120 = 0;
    *(ptr_u *)&g_14999a040 = (void *)&g_14999a020;
    *(ptr_u *)&g_14999a058 = (void *)sub_145de0010;
    *(ptr_u *)&g_14999a068 = (void *)sub_145de0020;
    *(ptr_u *)&g_14999a060 = (void *)&g_14999a048;
    *(ptr_u *)&g_14999a088 = (void *)sub_145de0030;
    *(ptr_u *)&g_14999a078 = (void *)sub_1458cc500;
    *(uint64_u *)&g_14999a028 = v1;
    *(ptr_u *)&g_14999a080 = (void *)&g_14999a068;
    *(ptr_u *)&g_14999a098 = (void *)sub_145de0040;
    *(ptr_u *)&g_14999a0a8 = (void *)sub_145de0050;
    *(ptr_u *)&g_14999a050 = (void *)&g_14999a038;
    *(ptr_u *)&g_14999a0a0 = (void *)&g_14999a088;
    *(ptr_u *)&g_14999a0c8 = (void *)sub_145de0070;
    *(ptr_u *)&g_14999a0b8 = (void *)sub_145de0060;
    *(ptr_u *)&g_14999a070 = (void *)&g_14999a058;
    *(ptr_u *)&g_14999a0c0 = (void *)&g_14999a0a8;
    *(ptr_u *)&g_14999a0d8 = (void *)sub_145de0080;
    *(ptr_u *)&g_14999a0e8 = (void *)sub_145de0090;
    *(ptr_u *)&g_14999a090 = (void *)&g_14999a078;
    *(ptr_u *)&g_14999a0e0 = (void *)&g_14999a0c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_14999a0e8;
    *(ptr_u *)&g_14999a0b0 = (void *)&g_14999a098;
    *(ptr_u *)&g_14999a0d0 = (void *)&g_14999a0b8;
    *(ptr_u *)&g_14999a0f0 = (void *)&g_14999a0d8;
    sub_145c6c480();
    atexit(sub_14402b040);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14999a188 = 0;
    *(uint64_u *)&g_14999a198 = 0;
    *(uint32_u *)&g_14999a1b8 = 0x1d7d69d3;
    *(uint64_u *)&g_14999a1c0 = 0;
    *(ptr_u *)&g_14999a128 = (void *)sub_145de00a0;
    *(ptr_u *)&g_14999a148 = (void *)sub_145de00b0;
    *(ptr_u *)&g_14999a168 = (void *)sub_145a00390;
    *(ptr_u *)&g_14999a150 = (void *)&g_14999a128;
    *(ptr_u *)&g_14999a158 = (void *)sub_1458ee990;
    *(ptr_u *)&g_14999a178 = (void *)sub_145a00340;
    *(ptr_u *)&g_14999a170 = (void *)&g_14999a158;
    *(ptr_u *)&g_14999a190 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a1a0 = (void *)sub_140004380;
    *(uint64_u *)&g_14999a130 = v2;
    *(ptr_u *)&g_14999a1a8 = (void *)sub_145a00210;
    *(ptr_u *)&g_14999a1b0 = (void *)&g_14999a178;
    *(ptr_u *)&g_14abce390 = (void *)&g_14999a1a8;
    *(ptr_u *)&g_14999a160 = (void *)&g_14999a148;
    *(ptr_u *)&g_14999a180 = (void *)&g_14999a168;
    atexit(sub_14402b080);
    ((struct class_14658df20 *)((struct class_14658df20 *)&g_14999a1c8))->ctor(1, 0, 2);
    atexit(sub_14402b090);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14999a298 = 0;
    *(uint64_u *)&g_14999a2a8 = 0;
    *(uint64_u *)&g_14999a288 = 0;
    *(uint64_u *)&g_14999a520 = 0;
    *(uint64_u *)&g_14999a278 = 0;
    *(uint64_u *)&g_14999a510 = 0;
    *(uint64_u *)&g_14999a6b0 = 0;
    *(uint64_u *)&g_14999a7b0 = 0;
    *(uint64_u *)&g_14999a7d0 = 0;
    *(uint64_u *)&g_14999a8c8 = 0;
    *(uint64_u *)&g_14999a8e8 = 0;
    *(uint64_u *)&g_14999a638 = 0;
    *(ptr_u *)&g_14999a640 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a2a0 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a290 = (void *)sub_144084030;
    *(ptr_u *)&g_14999a528 = (void *)sub_144084030;
    *(ptr_u *)&g_14999a280 = (void *)sub_144084070;
    *(ptr_u *)&g_14999a518 = (void *)sub_144084070;
    *(ptr_u *)&g_14999a2b0 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a530 = (void *)sub_145de02e0;
    *(ptr_u *)&g_14999a2b8 = (void *)sub_145a002c0;
    *(ptr_u *)&g_14999a558 = (void *)sub_145a991d0;
    *(uint64_u *)&g_14999a2c0 = v3;
    *(ptr_u *)&g_14999a2c8 = (void *)sub_145de00d0;
    *(ptr_u *)&g_14999a2d0 = (void *)&g_14999a2b8;
    *(ptr_u *)&g_14999a2d8 = (void *)sub_1458ee8b0;
    *(ptr_u *)&g_14999a2e0 = (void *)&g_14999a2c8;
    *(ptr_u *)&g_14999a2f0 = (void *)sub_1458ee940;
    *(ptr_u *)&g_14999a2f8 = (void *)&g_14999a2d8;
    *(ptr_u *)&g_14999a308 = (void *)sub_145de00e0;
    *(ptr_u *)&g_14999a310 = (void *)&g_14999a2f0;
    *(ptr_u *)&g_14999a318 = (void *)sub_145de0140;
    *(ptr_u *)&g_14999a320 = (void *)&g_14999a308;
    *(ptr_u *)&g_14999a330 = (void *)sub_145de01a0;
    *(ptr_u *)&g_14999a338 = (void *)&g_14999a318;
    *(ptr_u *)&g_14999a340 = (void *)sub_145de01b0;
    *(ptr_u *)&g_14999a348 = (void *)&g_14999a330;
    *(ptr_u *)&g_14999a350 = (void *)sub_14135a800;
    *(ptr_u *)&g_14999a358 = (void *)&g_14999a340;
    *(ptr_u *)&g_14999a368 = (void *)sub_1459ed090;
    *(ptr_u *)&g_14999a370 = (void *)&g_14999a350;
    *(ptr_u *)&g_14999a378 = (void *)sub_1459ed020;
    *(ptr_u *)&g_14999a380 = (void *)&g_14999a368;
    *(ptr_u *)&g_14999a390 = (void *)sub_145a59880;
    *(ptr_u *)&g_14999a398 = (void *)&g_14999a378;
    *(ptr_u *)&g_14999a3a0 = (void *)sub_145a59810;
    *(ptr_u *)&g_14999a3a8 = (void *)&g_14999a390;
    *(ptr_u *)&g_14999a3b0 = (void *)sub_145a59790;
    *(ptr_u *)&g_14999a3b8 = (void *)&g_14999a3a0;
    *(ptr_u *)&g_14999a3c0 = (void *)sub_145a59720;
    *(ptr_u *)&g_14999a3c8 = (void *)&g_14999a3b0;
    *(ptr_u *)&g_14999a3d0 = (void *)sub_145de01c0;
    *(ptr_u *)&g_14999a3d8 = (void *)&g_14999a3c0;
    *(ptr_u *)&g_14999a3e0 = (void *)sub_1458eb650;
    *(ptr_u *)&g_14999a3e8 = (void *)&g_14999a3d0;
    *(ptr_u *)&g_14999a3f8 = (void *)sub_145887660;
    *(ptr_u *)&g_14999a400 = (void *)&g_14999a3e0;
    *(ptr_u *)&g_14999a410 = (void *)sub_145ad40e0;
    *(ptr_u *)&g_14999a418 = (void *)&g_14999a3f8;
    *(ptr_u *)&g_14999a420 = (void *)sub_145ad4070;
    *(ptr_u *)&g_14999a428 = (void *)&g_14999a410;
    *(ptr_u *)&g_14999a430 = (void *)sub_145de0220;
    *(ptr_u *)&g_14999a438 = (void *)&g_14999a420;
    *(ptr_u *)&g_14999a440 = (void *)sub_1458eb6c0;
    *(ptr_u *)&g_14999a448 = (void *)&g_14999a430;
    *(ptr_u *)&g_14999a458 = (void *)sub_145a99160;
    *(ptr_u *)&g_14999a460 = (void *)&g_14999a440;
    *(ptr_u *)&g_14999a468 = (void *)sub_145a99210;
    *(ptr_u *)&g_14999a470 = (void *)&g_14999a458;
    *(ptr_u *)&g_14999a478 = (void *)sub_145a992c0;
    *(ptr_u *)&g_14999a480 = (void *)&g_14999a468;
    *(ptr_u *)&g_14999a490 = (void *)sub_1458611f0;
    *(ptr_u *)&g_14999a498 = (void *)&g_14999a478;
    *(ptr_u *)&g_14999a4a0 = (void *)sub_145de0280;
    *(ptr_u *)&g_14999a4a8 = (void *)&g_14999a490;
    *(ptr_u *)&g_14999a4b8 = (void *)sub_145a99370;
    *(ptr_u *)&g_14999a4c0 = (void *)&g_14999a4a0;
    *(ptr_u *)&g_14999a4c8 = (void *)sub_145a99420;
    *(ptr_u *)&g_14999a4d0 = (void *)&g_14999a4b8;
    *(ptr_u *)&g_14999a4d8 = (void *)sub_145a994d0;
    *(ptr_u *)&g_14999a4e0 = (void *)&g_14999a4c8;
    *(ptr_u *)&g_14999a4f0 = (void *)sub_1458612c0;
    *(ptr_u *)&g_14999a4f8 = (void *)&g_14999a4d8;
    *(ptr_u *)&g_14999a500 = (void *)sub_145861260;
    *(ptr_u *)&g_14999a508 = (void *)&g_14999a4f0;
    *(ptr_u *)&g_14999a538 = (void *)&g_14999a500;
    *(ptr_u *)&g_14999a560 = (void *)&g_14999a530;
    *(ptr_u *)&g_14999a568 = (void *)sub_145a99280;
    *(ptr_u *)&g_14999a588 = (void *)sub_145a993e0;
    *(ptr_u *)&g_14999a570 = (void *)&g_14999a558;
    *(ptr_u *)&g_14999a578 = (void *)sub_145a99330;
    *(ptr_u *)&g_14999a598 = (void *)sub_145a99490;
    *(ptr_u *)&g_14999a580 = (void *)&g_14999a568;
    *(ptr_u *)&g_14999a590 = (void *)&g_14999a578;
    *(ptr_u *)&g_14999a5a8 = (void *)sub_145a99540;
    *(ptr_u *)&g_14999a5d0 = (void *)sub_145969820;
    *(ptr_u *)&g_14999a5a0 = (void *)&g_14999a588;
    *(ptr_u *)&g_14999a5b0 = (void *)&g_14999a598;
    *(ptr_u *)&g_14999a5b8 = (void *)sub_145de0350;
    *(ptr_u *)&g_14999a5e0 = (void *)sub_1459697b0;
    *(ptr_u *)&g_14999a5c0 = (void *)&g_14999a5a8;
    *(ptr_u *)&g_14999a5d8 = (void *)&g_14999a5b8;
    *(ptr_u *)&g_14999a5f0 = (void *)sub_1458ee820;
    *(ptr_u *)&g_14999a618 = (void *)sub_1459a0ef0;
    *(ptr_u *)&g_14999a5e8 = (void *)&g_14999a5d0;
    *(ptr_u *)&g_14999a5f8 = (void *)&g_14999a5e0;
    *(ptr_u *)&g_14999a600 = (void *)sub_145969870;
    *(ptr_u *)&g_14999a628 = (void *)sub_145de03b0;
    *(ptr_u *)&g_14999a608 = (void *)&g_14999a5f0;
    *(ptr_u *)&g_14999a620 = (void *)&g_14999a600;
    *(ptr_u *)&g_14999a648 = (void *)sub_1459a0f60;
    *(ptr_u *)&g_14999a668 = (void *)sub_145de0470;
    *(ptr_u *)&g_14999a630 = (void *)&g_14999a618;
    *(ptr_u *)&g_14999a650 = (void *)&g_14999a628;
    *(ptr_u *)&g_14999a658 = (void *)sub_145de0410;
    *(ptr_u *)&g_14999a678 = (void *)sub_145b86e20;
    *(ptr_u *)&g_14999a660 = (void *)&g_14999a648;
    *(ptr_u *)&g_14999a670 = (void *)&g_14999a658;
    *(ptr_u *)&g_14999a688 = (void *)sub_145de04d0;
    *(ptr_u *)&g_14999a6b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a680 = (void *)&g_14999a668;
    *(ptr_u *)&g_14999a690 = (void *)&g_14999a678;
    *(ptr_u *)&g_14999a698 = (void *)sub_145de0540;
    *(ptr_u *)&g_14999a6d0 = (void *)sub_1458797e0;
    *(ptr_u *)&g_14999a6a0 = (void *)&g_14999a688;
    *(ptr_u *)&g_14999a6c0 = (void *)sub_145de05b0;
    *(ptr_u *)&g_14999a6e0 = (void *)sub_145879760;
    *(ptr_u *)&g_14999a6c8 = (void *)&g_14999a698;
    *(ptr_u *)&g_14999a6d8 = (void *)&g_14999a6c0;
    *(ptr_u *)&g_14999a6f0 = (void *)sub_145de05c0;
    *(ptr_u *)&g_14999a710 = (void *)sub_145aafdc0;
    *(ptr_u *)&g_14999a6e8 = (void *)&g_14999a6d0;
    *(ptr_u *)&g_14999a6f8 = (void *)&g_14999a6e0;
    *(ptr_u *)&g_14999a700 = (void *)sub_145de05d0;
    *(ptr_u *)&g_14999a720 = (void *)sub_145aafd40;
    *(ptr_u *)&g_14999a708 = (void *)&g_14999a6f0;
    *(ptr_u *)&g_14999a718 = (void *)&g_14999a700;
    *(ptr_u *)&g_14999a730 = (void *)sub_145de05e0;
    *(ptr_u *)&g_14999a750 = (void *)sub_145854060;
    *(ptr_u *)&g_14999a728 = (void *)&g_14999a710;
    *(ptr_u *)&g_14999a738 = (void *)&g_14999a720;
    *(ptr_u *)&g_14999a740 = (void *)sub_1458fa7f0;
    *(ptr_u *)&g_14999a760 = (void *)sub_1458fa8d0;
    *(ptr_u *)&g_14999a748 = (void *)&g_14999a730;
    *(ptr_u *)&g_14999a758 = (void *)&g_14999a740;
    *(ptr_u *)&g_14999a770 = (void *)sub_145de0640;
    *(ptr_u *)&g_14999a790 = (void *)sub_145de0660;
    *(ptr_u *)&g_14999a768 = (void *)&g_14999a750;
    *(ptr_u *)&g_14999a778 = (void *)&g_14999a760;
    *(ptr_u *)&g_14999a780 = (void *)sub_145de0650;
    *(ptr_u *)&g_14999a7a0 = (void *)sub_1458fa860;
    *(ptr_u *)&g_14999a788 = (void *)&g_14999a770;
    *(ptr_u *)&g_14999a798 = (void *)&g_14999a780;
    *(ptr_u *)&g_14999a7c0 = (void *)sub_145a53ea0;
    *(ptr_u *)&g_14999a7b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a7a8 = (void *)&g_14999a790;
    *(ptr_u *)&g_14999a7c8 = (void *)&g_14999a7a0;
    *(ptr_u *)&g_14999a7e0 = (void *)sub_145a53e30;
    *(ptr_u *)&g_14999a7d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a7e8 = (void *)&g_14999a7c0;
    *(ptr_u *)&g_14999a7f0 = (void *)sub_145de0670;
    *(ptr_u *)&g_14999a818 = (void *)sub_145de0680;
    *(ptr_u *)&g_14999a7f8 = (void *)&g_14999a7e0;
    *(ptr_u *)&g_14999a808 = (void *)sub_1457c6660;
    *(ptr_u *)&g_14999a828 = (void *)sub_145de0690;
    *(ptr_u *)&g_14999a810 = (void *)&g_14999a7f0;
    *(ptr_u *)&g_14999a820 = (void *)&g_14999a808;
    *(ptr_u *)&g_14999a838 = (void *)sub_145de06a0;
    *(ptr_u *)&g_14999a858 = (void *)sub_145de06c0;
    *(ptr_u *)&g_14999a830 = (void *)&g_14999a818;
    *(ptr_u *)&g_14999a840 = (void *)&g_14999a828;
    *(ptr_u *)&g_14999a848 = (void *)sub_145de06b0;
    *(ptr_u *)&g_14999a868 = (void *)sub_145de06d0;
    *(ptr_u *)&g_14999a850 = (void *)&g_14999a838;
    *(ptr_u *)&g_14999a860 = (void *)&g_14999a848;
    *(ptr_u *)&g_14999a878 = (void *)sub_145de06e0;
    *(ptr_u *)&g_14999a898 = (void *)sub_145de0700;
    *(ptr_u *)&g_14999a870 = (void *)&g_14999a858;
    *(ptr_u *)&g_14999a880 = (void *)&g_14999a868;
    *(ptr_u *)&g_14999a888 = (void *)sub_145de06f0;
    *(ptr_u *)&g_14999a8a8 = (void *)sub_145de0710;
    *(ptr_u *)&g_14999a890 = (void *)&g_14999a878;
    *(ptr_u *)&g_14999a8a0 = (void *)&g_14999a888;
    *(ptr_u *)&g_14999a8b8 = (void *)sub_145de0720;
    *(ptr_u *)&g_14999a8d8 = (void *)sub_145a53dc0;
    *(ptr_u *)&g_14999a8b0 = (void *)&g_14999a898;
    *(ptr_u *)&g_14999a8c0 = (void *)&g_14999a8a8;
    *(ptr_u *)&g_14999a8d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a8f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14999a8e0 = (void *)&g_14999a8b8;
    *(ptr_u *)&g_14999a8f8 = (void *)sub_145a53d50;
    *(ptr_u *)&g_14999a900 = (void *)&g_14999a8d8;
    *(ptr_u *)&g_14abce390 = (void *)&g_14999a8f8;
    *(uint64_u *)&g_14999a910 = 127;
    *(uint64_u *)&g_14999a908 = 0xffffffff00000000;
    *(uint32_u *)&g_14999a918 = 0;
    *(uint32_u *)&g_14999a924 = 1000;
    return 0xffffffff00000000;
}
