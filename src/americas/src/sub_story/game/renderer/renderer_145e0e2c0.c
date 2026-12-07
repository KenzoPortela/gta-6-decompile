#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e2c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_141ba42c0.h"
#include "americas/src/sub_story/game/network/network_141e01130.h"
#include "americas/src/sub_story/game/system/system_141e95e70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_1443954b0.h"
#include "americas/src/sub_story/game/network/network_1443954f0.h"
#include "americas/src/sub_story/game/network/network_144395520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145871550.h"
#include "americas/src/sub_story/game/animation/animation_1458715b0.h"
#include "americas/src/sub_story/game/network/network_145895800.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d3d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d76f0.h"
#include "americas/src/sub_story/game/peds/peds_1459e6130.h"
#include "americas/src/sub_story/game/task/ai_145a6cd80.h"
#include "americas/src/sub_story/game/peds/peds_145a72b80.h"
#include "americas/src/sub_story/game/peds/peds_145a780f0.h"
#include "americas/src/sub_story/game/stats/stats_145aa9a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145acafc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad42e0.h"
#include "americas/src/sub_story/game/animation/animation_145b26b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86ee0.h"
#include "americas/src/sub_story/game/peds/peds_145b86fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f740.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f750.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f810.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f870.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f930.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fa00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fa60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fe90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0ff50.h"
#include "americas/src/sub_story/game/audio/audio_145e0ffb0.h"
#include "americas/src/sub_story/game/audio/audio_145e10010.h"
#include "americas/src/sub_story/game/audio/audio_145e10070.h"
#include "americas/src/sub_story/game/audio/audio_145e100d0.h"
#include "americas/src/sub_story/game/audio/audio_145e10130.h"
#include "americas/src/sub_story/game/audio/audio_145e10190.h"
#include "americas/src/sub_story/game/audio/audio_145e101f0.h"
#include "americas/src/sub_story/game/audio/audio_145e10250.h"
#include "americas/src/sub_story/game/audio/audio_145e102b0.h"
#include "americas/src/sub_story/game/audio/audio_145e10310.h"
#include "americas/src/sub_story/game/audio/audio_145e10380.h"
#include "americas/src/sub_story/game/audio/audio_145e103e0.h"
#include "americas/src/sub_story/game/audio/audio_145e10440.h"
#include "americas/src/sub_story/game/audio/audio_145e104a0.h"
#include "americas/src/sub_story/game/audio/audio_145e10500.h"
#include "americas/src/sub_story/game/audio/audio_145e10560.h"
#include "americas/src/sub_story/game/audio/audio_145e105c0.h"
#include "americas/src/sub_story/game/audio/audio_145e10620.h"
#include "americas/src/sub_story/game/audio/audio_145e10680.h"
#include "americas/src/sub_story/game/audio/audio_145e106e0.h"
#include "americas/src/sub_story/game/audio/audio_145e10740.h"
#include "americas/src/sub_story/game/audio/audio_145e107a0.h"
#include "americas/src/sub_story/game/audio/audio_145e10800.h"
#include "americas/src/sub_story/game/audio/audio_145e10860.h"
#include "americas/src/sub_story/game/audio/audio_145e108c0.h"
#include "americas/src/sub_story/game/audio/audio_145e10920.h"
#include "americas/src/sub_story/game/audio/audio_145e10980.h"
#include "americas/src/sub_story/game/audio/audio_145e109e0.h"
#include "americas/src/sub_story/game/audio/audio_145e10a40.h"
#include "americas/src/sub_story/game/audio/audio_145e10aa0.h"
#include "americas/src/sub_story/game/audio/audio_145e10b00.h"
#include "americas/src/sub_story/game/audio/audio_145e10b60.h"
#include "americas/src/sub_story/game/audio/audio_145e10bc0.h"
#include "americas/src/sub_story/game/audio/audio_145e10c20.h"
#include "americas/src/sub_story/game/audio/audio_145e10c80.h"
#include "americas/src/sub_story/game/audio/audio_145e10ce0.h"
#include "americas/src/sub_story/game/audio/audio_145e10d40.h"
#include "americas/src/sub_story/game/audio/audio_145e10da0.h"
#include "americas/src/sub_story/game/audio/audio_145e10e00.h"
#include "americas/src/sub_story/game/audio/audio_145e10e60.h"
#include "americas/src/sub_story/game/audio/audio_145e10ec0.h"
#include "americas/src/sub_story/game/audio/audio_145e10f20.h"
#include "americas/src/sub_story/game/audio/audio_145e10f80.h"
#include "americas/src/sub_story/game/audio/audio_145e10fe0.h"
#include "americas/src/sub_story/game/audio/audio_145e11040.h"
#include "americas/src/sub_story/game/audio/audio_145e110a0.h"
#include "americas/src/sub_story/game/audio/audio_145e11100.h"
#include "americas/src/sub_story/game/audio/audio_145e11160.h"
#include "americas/src/sub_story/game/audio/audio_145e111c0.h"
#include "americas/src/sub_story/game/audio/audio_145e11220.h"
#include "americas/src/sub_story/game/audio/audio_145e11280.h"
#include "americas/src/sub_story/game/audio/audio_145e112e0.h"
#include "americas/src/sub_story/game/audio/audio_145e11340.h"
#include "americas/src/sub_story/game/audio/audio_145e113a0.h"
#include "americas/src/sub_story/game/audio/audio_145e11400.h"
#include "americas/src/sub_story/game/audio/audio_145e11460.h"
#include "americas/src/sub_story/game/audio/audio_145e114c0.h"
#include "americas/src/sub_story/game/audio/audio_145e11520.h"
#include "americas/src/sub_story/game/audio/audio_145e11580.h"
#include "americas/src/sub_story/game/audio/audio_145e115e0.h"
#include "americas/src/sub_story/game/audio/audio_145e11640.h"
#include "americas/src/sub_story/game/audio/audio_145e116a0.h"
#include "americas/src/sub_story/game/audio/audio_145e11700.h"
#include "americas/src/sub_story/game/audio/audio_145e11760.h"
#include "americas/src/sub_story/game/audio/audio_145e117c0.h"
#include "americas/src/sub_story/game/audio/audio_145e11820.h"
#include "americas/src/sub_story/game/audio/audio_145e11880.h"
#include "americas/src/sub_story/game/audio/audio_145e118e0.h"
#include "americas/src/sub_story/game/audio/audio_145e11940.h"
#include "americas/src/sub_story/game/audio/audio_145e119a0.h"
#include "americas/src/sub_story/game/audio/audio_145e11a00.h"
#include "americas/src/sub_story/game/audio/audio_145e11a60.h"
#include "americas/src/sub_story/game/audio/audio_145e11a70.h"
#include "americas/src/sub_story/game/audio/audio_145e11ad0.h"
#include "americas/src/sub_story/game/audio/audio_145e11ae0.h"
#include "americas/src/sub_story/game/audio/audio_145e11b30.h"
#include "americas/src/sub_story/game/audio/audio_145e11b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11c10.h"
#include "americas/src/sub_story/game/audio/audio_145e11c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e11fa0.h"
#include "americas/src/sub_story/game/audio/audio_145e12000.h"
#include "americas/src/sub_story/game/renderer/renderer_145e12050.h"
#include "americas/src/sub_story/game/renderer/renderer_145e120b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e12110.h"
#include "americas/src/sub_story/game/renderer/renderer_145e12170.h"
#include "americas/src/sub_story/game/renderer/renderer_145e121d0.h"
#include "americas/src/sub_story/game/audio/audio_145e12230.h"
#include "americas/src/sub_story/game/audio/audio_145e12290.h"
#include "americas/src/sub_story/game/audio/audio_145e122f0.h"
#include "americas/src/sub_story/game/audio/audio_145e12340.h"
#include "americas/src/sub_story/game/audio/audio_145e12390.h"
#include "americas/src/sub_story/game/audio/audio_145e123e0.h"
#include "americas/src/sub_story/game/audio/audio_145e12430.h"

uint64_t sub_145e0e2c0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_149ab0848 = (void *)sub_145e0f750;
    *(uint64_u *)&g_149ab0818 = 0;
    *(ptr_u *)&g_149ab0820 = (void *)sub_140004380;
    *(uint64_u *)&g_149ab07b8 = 0;
    *(uint64_u *)&g_149ab07c8 = 0;
    *(ptr_u *)&g_149ab07c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab07d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0850 = (void *)&g_149ab0770;
    *(ptr_u *)&g_149ab0770 = (void *)sub_145e0f740;
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149ab07a8 = 0;
    *(uint64_u *)&g_149ab07d8 = 0;
    *(uint64_u *)&g_149ab07e8 = 0;
    *(uint64_u *)&g_149ab0808 = 0;
    *(uint64_u *)&g_149ab0828 = 0;
    *(uint64_u *)&g_149ab0f08 = 0;
    *(uint64_u *)&g_149ab0f38 = 0;
    *(uint64_u *)&g_149ab0ef8 = 0;
    *(ptr_u *)&g_149ab0f00 = (void *)sub_140004380;
    *(uint64_u *)&g_149ab0ec8 = 0;
    *(uint64_u *)&g_149ab0ed8 = 0;
    *(uint64_u *)&g_149ab0ee8 = 0;
    *(uint64_u *)&g_149ab0f18 = 0;
    *(uint64_u *)&g_149ab12b0 = 0;
    *(uint64_u *)&g_149ab12c0 = 0;
    *(uint64_u *)&g_149ab0f28 = 0;
    *(uint64_u *)&g_149ab12d0 = 0;
    *(uint64_u *)&g_149ab11b8 = 0;
    *(uint64_u *)&g_149ab12e0 = 0;
    *(uint64_u *)&g_149ab11f8 = 0;
    *(uint64_u *)&g_149ab12f0 = 0;
    *(uint64_u *)&g_149ab1208 = 0;
    *(uint64_u *)&g_149ab1300 = 0;
    *(uint64_u *)&g_149ab1218 = 0;
    *(uint64_u *)&g_149ab1228 = 0;
    *(uint64_u *)&g_149ab1238 = 0;
    *(uint64_u *)&g_149ab1310 = 0;
    *(uint64_u *)&g_149ab1320 = 0;
    *(uint64_u *)&g_149ab1340 = 0;
    *(uint64_u *)&g_149ab1350 = 0;
    *(uint64_u *)&g_149ab11c8 = 0;
    *(uint64_u *)&g_149ab11d8 = 0;
    *(uint64_u *)&g_149ab11e8 = 0;
    *(uint64_u *)&g_149ab1330 = 0;
    *(ptr_u *)&g_149ab11d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab11e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab11f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1338 = (void *)sub_140004380;
    *(uint128_u *)&g_149ab13a8 = 0;
    *(ptr_u *)&g_149ab0858 = (void *)sub_145871550;
    *(ptr_u *)&g_149ab0878 = (void *)sub_145e0f810;
    *(ptr_u *)&g_149ab0860 = (void *)&g_149ab0848;
    *(ptr_u *)&g_149ab0f30 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0868 = (void *)sub_145e0f7b0;
    *(ptr_u *)&g_149ab0888 = (void *)sub_145e0f870;
    *(ptr_u *)&g_149ab0880 = (void *)&g_149ab0868;
    *(ptr_u *)&g_149ab0870 = (void *)&g_149ab0858;
    *(ptr_u *)&g_149ab1248 = (void *)sub_145a78220;
    *(ptr_u *)&g_149ab0898 = (void *)sub_145e0f8d0;
    *(ptr_u *)&g_149ab08b8 = (void *)sub_145e0f9a0;
    *(ptr_u *)&g_149ab08a0 = (void *)&g_149ab0888;
    *(ptr_u *)&g_149ab0890 = (void *)&g_149ab0878;
    *(ptr_u *)&g_149ab08a8 = (void *)sub_145e0f930;
    *(ptr_u *)&g_149ab08c8 = (void *)sub_145e0fa00;
    *(ptr_u *)&g_149ab08c0 = (void *)&g_149ab08a8;
    *(ptr_u *)&g_149ab08b0 = (void *)&g_149ab0898;
    *(uint64_u *)&g_149ab0778 = v1;
    *(ptr_u *)&g_149ab08d8 = (void *)sub_145e0fa60;
    *(ptr_u *)&g_149ab08f8 = (void *)sub_145e0fb20;
    *(ptr_u *)&g_149ab08e0 = (void *)&g_149ab08c8;
    *(ptr_u *)&g_149ab08d0 = (void *)&g_149ab08b8;
    *(ptr_u *)&g_149ab07b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab07e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab07f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0810 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0830 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0f40 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab08e8 = (void *)sub_145e0fac0;
    *(ptr_u *)&g_149ab0908 = (void *)sub_145e0fb80;
    *(ptr_u *)&g_149ab0900 = (void *)&g_149ab08e8;
    *(ptr_u *)&g_149ab08f0 = (void *)&g_149ab08d8;
    *(ptr_u *)&g_149ab0f68 = (void *)sub_145e11ae0;
    *(ptr_u *)&g_149ab0918 = (void *)sub_145e0fbe0;
    *(ptr_u *)&g_149ab0938 = (void *)sub_145e0fca0;
    *(ptr_u *)&g_149ab0920 = (void *)&g_149ab0908;
    *(ptr_u *)&g_149ab0910 = (void *)&g_149ab08f8;
    *(ptr_u *)&g_149ab0928 = (void *)sub_145e0fc40;
    *(ptr_u *)&g_149ab0948 = (void *)sub_145e0fd00;
    *(ptr_u *)&g_149ab0940 = (void *)&g_149ab0928;
    *(ptr_u *)&g_149ab0930 = (void *)&g_149ab0918;
    *(ptr_u *)&g_149ab0958 = (void *)sub_145e0fd10;
    *(ptr_u *)&g_149ab0978 = (void *)sub_1458715c0;
    *(ptr_u *)&g_149ab0960 = (void *)&g_149ab0948;
    *(ptr_u *)&g_149ab0950 = (void *)&g_149ab0938;
    *(ptr_u *)&g_149ab0968 = (void *)sub_145e0fd70;
    *(ptr_u *)&g_149ab0988 = (void *)sub_145e0fdd0;
    *(ptr_u *)&g_149ab0980 = (void *)&g_149ab0968;
    *(ptr_u *)&g_149ab0970 = (void *)&g_149ab0958;
    *(ptr_u *)&g_149ab0998 = (void *)sub_145e0fe30;
    *(ptr_u *)&g_149ab09b8 = (void *)sub_145e0fef0;
    *(ptr_u *)&g_149ab09a0 = (void *)&g_149ab0988;
    *(ptr_u *)&g_149ab0990 = (void *)&g_149ab0978;
    *(ptr_u *)&g_149ab09a8 = (void *)sub_145e0fe90;
    *(ptr_u *)&g_149ab09c8 = (void *)sub_145e0ff50;
    *(ptr_u *)&g_149ab09c0 = (void *)&g_149ab09a8;
    *(ptr_u *)&g_149ab09b0 = (void *)&g_149ab0998;
    *(ptr_u *)&g_149ab09d8 = (void *)sub_145e0ffb0;
    *(ptr_u *)&g_149ab09f8 = (void *)sub_145e10070;
    *(ptr_u *)&g_149ab09e0 = (void *)&g_149ab09c8;
    *(ptr_u *)&g_149ab09d0 = (void *)&g_149ab09b8;
    *(ptr_u *)&g_149ab09e8 = (void *)sub_145e10010;
    *(ptr_u *)&g_149ab0a08 = (void *)sub_145e100d0;
    *(ptr_u *)&g_149ab0a00 = (void *)&g_149ab09e8;
    *(ptr_u *)&g_149ab09f0 = (void *)&g_149ab09d8;
    *(ptr_u *)&g_149ab0a18 = (void *)sub_145e10130;
    *(ptr_u *)&g_149ab0a38 = (void *)sub_145e101f0;
    *(ptr_u *)&g_149ab0a20 = (void *)&g_149ab0a08;
    *(ptr_u *)&g_149ab0a10 = (void *)&g_149ab09f8;
    *(ptr_u *)&g_149ab0a28 = (void *)sub_145e10190;
    *(ptr_u *)&g_149ab0a48 = (void *)sub_145e10250;
    *(ptr_u *)&g_149ab0a40 = (void *)&g_149ab0a28;
    *(ptr_u *)&g_149ab0a30 = (void *)&g_149ab0a18;
    *(ptr_u *)&g_149ab0a58 = (void *)sub_145e102b0;
    *(ptr_u *)&g_149ab0a78 = (void *)sub_145e10380;
    *(ptr_u *)&g_149ab0a60 = (void *)&g_149ab0a48;
    *(ptr_u *)&g_149ab0a50 = (void *)&g_149ab0a38;
    *(ptr_u *)&g_149ab0a68 = (void *)sub_145e10310;
    *(ptr_u *)&g_149ab0a88 = (void *)sub_145e103e0;
    *(ptr_u *)&g_149ab0a80 = (void *)&g_149ab0a68;
    *(ptr_u *)&g_149ab0a70 = (void *)&g_149ab0a58;
    *(ptr_u *)&g_149ab0a98 = (void *)sub_145e10440;
    *(ptr_u *)&g_149ab0ab8 = (void *)sub_145e10500;
    *(ptr_u *)&g_149ab0aa0 = (void *)&g_149ab0a88;
    *(ptr_u *)&g_149ab0a90 = (void *)&g_149ab0a78;
    *(ptr_u *)&g_149ab0aa8 = (void *)sub_145e104a0;
    *(ptr_u *)&g_149ab0ac8 = (void *)sub_145e10560;
    *(ptr_u *)&g_149ab0ac0 = (void *)&g_149ab0aa8;
    *(ptr_u *)&g_149ab0ab0 = (void *)&g_149ab0a98;
    *(ptr_u *)&g_149ab0ad8 = (void *)sub_145e105c0;
    *(ptr_u *)&g_149ab0af8 = (void *)sub_145e10680;
    *(ptr_u *)&g_149ab0ae0 = (void *)&g_149ab0ac8;
    *(ptr_u *)&g_149ab0ad0 = (void *)&g_149ab0ab8;
    *(ptr_u *)&g_149ab0ae8 = (void *)sub_145e10620;
    *(ptr_u *)&g_149ab0b08 = (void *)sub_145e106e0;
    *(ptr_u *)&g_149ab0b00 = (void *)&g_149ab0ae8;
    *(ptr_u *)&g_149ab0af0 = (void *)&g_149ab0ad8;
    *(ptr_u *)&g_149ab0b18 = (void *)sub_145e10740;
    *(ptr_u *)&g_149ab0b38 = (void *)sub_145e10800;
    *(ptr_u *)&g_149ab0b20 = (void *)&g_149ab0b08;
    *(ptr_u *)&g_149ab0b10 = (void *)&g_149ab0af8;
    *(ptr_u *)&g_149ab0b28 = (void *)sub_145e107a0;
    *(ptr_u *)&g_149ab0b48 = (void *)sub_145e10860;
    *(ptr_u *)&g_149ab0b40 = (void *)&g_149ab0b28;
    *(ptr_u *)&g_149ab0b30 = (void *)&g_149ab0b18;
    *(ptr_u *)&g_149ab0b58 = (void *)sub_145e108c0;
    *(ptr_u *)&g_149ab0b78 = (void *)sub_145e10980;
    *(ptr_u *)&g_149ab0b60 = (void *)&g_149ab0b48;
    *(ptr_u *)&g_149ab0b50 = (void *)&g_149ab0b38;
    *(ptr_u *)&g_149ab0b68 = (void *)sub_145e10920;
    *(ptr_u *)&g_149ab0b88 = (void *)sub_145e109e0;
    *(ptr_u *)&g_149ab0b80 = (void *)&g_149ab0b68;
    *(ptr_u *)&g_149ab0b70 = (void *)&g_149ab0b58;
    *(ptr_u *)&g_149ab0b98 = (void *)sub_145e10a40;
    *(ptr_u *)&g_149ab0bb8 = (void *)sub_145e10b00;
    *(ptr_u *)&g_149ab0ba0 = (void *)&g_149ab0b88;
    *(ptr_u *)&g_149ab0b90 = (void *)&g_149ab0b78;
    *(ptr_u *)&g_149ab0ba8 = (void *)sub_145e10aa0;
    *(ptr_u *)&g_149ab0bc8 = (void *)sub_145e10b60;
    *(ptr_u *)&g_149ab0bc0 = (void *)&g_149ab0ba8;
    *(ptr_u *)&g_149ab0bb0 = (void *)&g_149ab0b98;
    *(ptr_u *)&g_149ab0bd8 = (void *)sub_145e10bc0;
    *(ptr_u *)&g_149ab0bf8 = (void *)sub_145e10c80;
    *(ptr_u *)&g_149ab0be0 = (void *)&g_149ab0bc8;
    *(ptr_u *)&g_149ab0bd0 = (void *)&g_149ab0bb8;
    *(ptr_u *)&g_149ab0be8 = (void *)sub_145e10c20;
    *(ptr_u *)&g_149ab0c08 = (void *)sub_145e10ce0;
    *(ptr_u *)&g_149ab0c00 = (void *)&g_149ab0be8;
    *(ptr_u *)&g_149ab0bf0 = (void *)&g_149ab0bd8;
    *(ptr_u *)&g_149ab0c18 = (void *)sub_145e10d40;
    *(ptr_u *)&g_149ab0c38 = (void *)sub_145e10e00;
    *(ptr_u *)&g_149ab0c20 = (void *)&g_149ab0c08;
    *(ptr_u *)&g_149ab0c10 = (void *)&g_149ab0bf8;
    *(ptr_u *)&g_149ab0c28 = (void *)sub_145e10da0;
    *(ptr_u *)&g_149ab0c48 = (void *)sub_145e10e60;
    *(ptr_u *)&g_149ab0c40 = (void *)&g_149ab0c28;
    *(ptr_u *)&g_149ab0c30 = (void *)&g_149ab0c18;
    *(ptr_u *)&g_149ab0c58 = (void *)sub_145e10ec0;
    *(ptr_u *)&g_149ab0c78 = (void *)sub_145e10f80;
    *(ptr_u *)&g_149ab0c60 = (void *)&g_149ab0c48;
    *(ptr_u *)&g_149ab0c50 = (void *)&g_149ab0c38;
    *(ptr_u *)&g_149ab0c68 = (void *)sub_145e10f20;
    *(ptr_u *)&g_149ab0c88 = (void *)sub_145e10fe0;
    *(ptr_u *)&g_149ab0c80 = (void *)&g_149ab0c68;
    *(ptr_u *)&g_149ab0c70 = (void *)&g_149ab0c58;
    *(ptr_u *)&g_149ab0c98 = (void *)sub_145e11040;
    *(ptr_u *)&g_149ab0cb8 = (void *)sub_145a6ce70;
    *(ptr_u *)&g_149ab0ca0 = (void *)&g_149ab0c88;
    *(ptr_u *)&g_149ab0c90 = (void *)&g_149ab0c78;
    *(ptr_u *)&g_149ab0ca8 = (void *)sub_145a6ce20;
    *(ptr_u *)&g_149ab0cc8 = (void *)sub_145a6cd80;
    *(ptr_u *)&g_149ab0cc0 = (void *)&g_149ab0ca8;
    *(ptr_u *)&g_149ab0cb0 = (void *)&g_149ab0c98;
    *(ptr_u *)&g_149ab0cd8 = (void *)sub_145e110a0;
    *(ptr_u *)&g_149ab0cf8 = (void *)sub_145e11160;
    *(ptr_u *)&g_149ab0ce0 = (void *)&g_149ab0cc8;
    *(ptr_u *)&g_149ab0cd0 = (void *)&g_149ab0cb8;
    *(ptr_u *)&g_149ab0ce8 = (void *)sub_145e11100;
    *(ptr_u *)&g_149ab0d08 = (void *)sub_145e111c0;
    *(ptr_u *)&g_149ab0d00 = (void *)&g_149ab0ce8;
    *(ptr_u *)&g_149ab0cf0 = (void *)&g_149ab0cd8;
    *(ptr_u *)&g_149ab0d18 = (void *)sub_145e11220;
    *(ptr_u *)&g_149ab0d38 = (void *)sub_145e112e0;
    *(ptr_u *)&g_149ab0d20 = (void *)&g_149ab0d08;
    *(ptr_u *)&g_149ab0d10 = (void *)&g_149ab0cf8;
    *(ptr_u *)&g_149ab0d28 = (void *)sub_145e11280;
    *(ptr_u *)&g_149ab0d48 = (void *)sub_145e11340;
    *(ptr_u *)&g_149ab0d40 = (void *)&g_149ab0d28;
    *(ptr_u *)&g_149ab0d30 = (void *)&g_149ab0d18;
    *(ptr_u *)&g_149ab0d58 = (void *)sub_145e113a0;
    *(ptr_u *)&g_149ab0d78 = (void *)sub_145e11460;
    *(ptr_u *)&g_149ab0d60 = (void *)&g_149ab0d48;
    *(ptr_u *)&g_149ab0d50 = (void *)&g_149ab0d38;
    *(ptr_u *)&g_149ab0d68 = (void *)sub_145e11400;
    *(ptr_u *)&g_149ab0d88 = (void *)sub_145e114c0;
    *(ptr_u *)&g_149ab0d80 = (void *)&g_149ab0d68;
    *(ptr_u *)&g_149ab0d70 = (void *)&g_149ab0d58;
    *(ptr_u *)&g_149ab0d98 = (void *)sub_145e11520;
    *(ptr_u *)&g_149ab0db8 = (void *)sub_145e115e0;
    *(ptr_u *)&g_149ab0da0 = (void *)&g_149ab0d88;
    *(ptr_u *)&g_149ab0d90 = (void *)&g_149ab0d78;
    *(ptr_u *)&g_149ab0da8 = (void *)sub_145e11580;
    *(ptr_u *)&g_149ab0dc8 = (void *)sub_145e11640;
    *(ptr_u *)&g_149ab0dc0 = (void *)&g_149ab0da8;
    *(ptr_u *)&g_149ab0db0 = (void *)&g_149ab0d98;
    *(ptr_u *)&g_149ab0dd8 = (void *)sub_145e116a0;
    *(ptr_u *)&g_149ab0df8 = (void *)sub_145e11760;
    *(ptr_u *)&g_149ab0de0 = (void *)&g_149ab0dc8;
    *(ptr_u *)&g_149ab0dd0 = (void *)&g_149ab0db8;
    *(ptr_u *)&g_149ab0de8 = (void *)sub_145e11700;
    *(ptr_u *)&g_149ab0e08 = (void *)sub_145e117c0;
    *(ptr_u *)&g_149ab0e00 = (void *)&g_149ab0de8;
    *(ptr_u *)&g_149ab0df0 = (void *)&g_149ab0dd8;
    *(ptr_u *)&g_149ab0e18 = (void *)sub_145e11820;
    *(ptr_u *)&g_149ab0e38 = (void *)sub_145e118e0;
    *(ptr_u *)&g_149ab0e20 = (void *)&g_149ab0e08;
    *(ptr_u *)&g_149ab0e10 = (void *)&g_149ab0df8;
    *(ptr_u *)&g_149ab0e28 = (void *)sub_145e11880;
    *(ptr_u *)&g_149ab0e48 = (void *)sub_145e11940;
    *(ptr_u *)&g_149ab0e40 = (void *)&g_149ab0e28;
    *(ptr_u *)&g_149ab0e30 = (void *)&g_149ab0e18;
    *(ptr_u *)&g_149ab0e58 = (void *)sub_145e119a0;
    *(ptr_u *)&g_149ab0e78 = (void *)sub_145e11a60;
    *(ptr_u *)&g_149ab0e60 = (void *)&g_149ab0e48;
    *(ptr_u *)&g_149ab0e50 = (void *)&g_149ab0e38;
    *(ptr_u *)&g_149ab0e68 = (void *)sub_145e11a00;
    *(ptr_u *)&g_149ab0e88 = (void *)sub_145e11a70;
    *(ptr_u *)&g_149ab0e80 = (void *)&g_149ab0e68;
    *(ptr_u *)&g_149ab0e70 = (void *)&g_149ab0e58;
    *(ptr_u *)&g_149ab0e98 = (void *)sub_145e11ad0;
    *(ptr_u *)&g_149ab0eb8 = (void *)sub_1458d7700;
    *(ptr_u *)&g_149ab0ea0 = (void *)&g_149ab0e88;
    *(ptr_u *)&g_149ab0e90 = (void *)&g_149ab0e78;
    *(ptr_u *)&g_149ab0ea8 = (void *)sub_1458d7770;
    *(ptr_u *)&g_149ab0f10 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0ec0 = (void *)&g_149ab0ea8;
    *(ptr_u *)&g_149ab0eb0 = (void *)&g_149ab0e98;
    *(ptr_u *)&g_149ab0f78 = (void *)sub_145acb040;
    *(ptr_u *)&g_149ab0f70 = (void *)&g_149ab0eb8;
    *(ptr_u *)&g_149ab0f80 = (void *)&g_149ab0f68;
    *(ptr_u *)&g_149ab0ed0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0ee0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0f20 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab12b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab12c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0f88 = (void *)sub_1459e62f0;
    *(ptr_u *)&g_149ab0f98 = (void *)sub_145895a60;
    *(ptr_u *)&g_149ab0f90 = (void *)&g_149ab0f78;
    *(ptr_u *)&g_149ab0fa0 = (void *)&g_149ab0f88;
    *(ptr_u *)&g_149ab12d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0fa8 = (void *)sub_1459e6340;
    *(ptr_u *)&g_149ab0fb8 = (void *)sub_145895ab0;
    *(ptr_u *)&g_149ab0fb0 = (void *)&g_149ab0f98;
    *(ptr_u *)&g_149ab0fc0 = (void *)&g_149ab0fa8;
    *(ptr_u *)&g_149ab12e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0fc8 = (void *)sub_145e11b30;
    *(ptr_u *)&g_149ab0fd8 = (void *)sub_1459e6390;
    *(ptr_u *)&g_149ab0fd0 = (void *)&g_149ab0fb8;
    *(ptr_u *)&g_149ab0fe0 = (void *)&g_149ab0fc8;
    *(ptr_u *)&g_149ab12f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab0fe8 = (void *)sub_141ba42c0;
    *(ptr_u *)&g_149ab0ff8 = (void *)sub_145e11b40;
    *(ptr_u *)&g_149ab0ff0 = (void *)&g_149ab0fd8;
    *(ptr_u *)&g_149ab1000 = (void *)&g_149ab0fe8;
    *(ptr_u *)&g_149ab1308 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1008 = (void *)sub_145e11b50;
    *(ptr_u *)&g_149ab1018 = (void *)sub_1459e6200;
    *(ptr_u *)&g_149ab1010 = (void *)&g_149ab0ff8;
    *(ptr_u *)&g_149ab1020 = (void *)&g_149ab1008;
    *(ptr_u *)&g_149ab1360 = (void *)sub_145b26bb0;
    *(ptr_u *)&g_149ab1028 = (void *)sub_1459e6130;
    *(ptr_u *)&g_149ab1038 = (void *)sub_145e11bb0;
    *(ptr_u *)&g_149ab1030 = (void *)&g_149ab1018;
    *(ptr_u *)&g_149ab1040 = (void *)&g_149ab1028;
    *(ptr_u *)&g_149ab1370 = (void *)sub_145aa9b00;
    *(ptr_u *)&g_149ab1048 = (void *)sub_145e11c10;
    *(ptr_u *)&g_149ab1058 = (void *)sub_1458d3df0;
    *(ptr_u *)&g_149ab1050 = (void *)&g_149ab1038;
    *(ptr_u *)&g_149ab1060 = (void *)&g_149ab1048;
    *(ptr_u *)&g_149ab1068 = (void *)sub_145e11c70;
    *(ptr_u *)&g_149ab1078 = (void *)sub_1458d3d80;
    *(ptr_u *)&g_149ab1070 = (void *)&g_149ab1058;
    *(ptr_u *)&g_149ab1080 = (void *)&g_149ab1068;
    *(ptr_u *)&g_149ab1088 = (void *)sub_145e11c80;
    *(ptr_u *)&g_149ab1098 = (void *)sub_145e11ce0;
    *(ptr_u *)&g_149ab1090 = (void *)&g_149ab1078;
    *(ptr_u *)&g_149ab10a0 = (void *)&g_149ab1088;
    *(ptr_u *)&g_149ab10a8 = (void *)sub_145e11d40;
    *(ptr_u *)&g_149ab10b8 = (void *)sub_145e11dc0;
    *(ptr_u *)&g_149ab10b0 = (void *)&g_149ab1098;
    *(ptr_u *)&g_149ab10c0 = (void *)&g_149ab10a8;
    *(ptr_u *)&g_149ab10c8 = (void *)sub_145e11e20;
    *(ptr_u *)&g_149ab10d8 = (void *)sub_145ad4350;
    *(ptr_u *)&g_149ab10d0 = (void *)&g_149ab10b8;
    *(ptr_u *)&g_149ab10e0 = (void *)&g_149ab10c8;
    *(ptr_u *)&g_149ab10e8 = (void *)sub_145ad42e0;
    *(ptr_u *)&g_149ab10f8 = (void *)sub_145e11e80;
    *(ptr_u *)&g_149ab10f0 = (void *)&g_149ab10d8;
    *(ptr_u *)&g_149ab1100 = (void *)&g_149ab10e8;
    *(ptr_u *)&g_149ab1108 = (void *)sub_145b86ee0;
    *(ptr_u *)&g_149ab1118 = (void *)sub_145b86fa0;
    *(ptr_u *)&g_149ab1110 = (void *)&g_149ab10f8;
    *(ptr_u *)&g_149ab1120 = (void *)&g_149ab1108;
    *(ptr_u *)&g_149ab1128 = (void *)sub_145e11ee0;
    *(ptr_u *)&g_149ab1138 = (void *)sub_145e11f40;
    *(ptr_u *)&g_149ab1130 = (void *)&g_149ab1118;
    *(ptr_u *)&g_149ab1140 = (void *)&g_149ab1128;
    *(ptr_u *)&g_149ab1148 = (void *)sub_145acafc0;
    *(ptr_u *)&g_149ab1158 = (void *)sub_145e11fa0;
    *(ptr_u *)&g_149ab1150 = (void *)&g_149ab1138;
    *(ptr_u *)&g_149ab1160 = (void *)&g_149ab1148;
    *(ptr_u *)&g_149ab1168 = (void *)sub_145e12000;
    *(ptr_u *)&g_149ab1178 = (void *)sub_145e12050;
    *(ptr_u *)&g_149ab1170 = (void *)&g_149ab1158;
    *(ptr_u *)&g_149ab1180 = (void *)&g_149ab1168;
    *(ptr_u *)&g_149ab1188 = (void *)sub_145e120b0;
    *(ptr_u *)&g_149ab1198 = (void *)sub_145e12110;
    *(ptr_u *)&g_149ab1190 = (void *)&g_149ab1178;
    *(ptr_u *)&g_149ab11a0 = (void *)&g_149ab1188;
    *(ptr_u *)&g_149ab11a8 = (void *)sub_145e12170;
    *(ptr_u *)&g_149ab11b0 = (void *)&g_149ab1198;
    *(ptr_u *)&g_149ab1250 = (void *)&g_149ab11a8;
    *(ptr_u *)&g_149ab11c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1258 = (void *)sub_145a781b0;
    *(ptr_u *)&g_149ab1260 = (void *)&g_149ab1248;
    *(ptr_u *)&g_149ab1240 = (void *)sub_144084030;
    *(ptr_u *)&g_149ab1328 = (void *)sub_144084030;
    *(ptr_u *)&g_149ab1358 = (void *)sub_144084030;
    *(ptr_u *)&g_149ab1200 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1268 = (void *)sub_145a780f0;
    *(ptr_u *)&g_149ab1270 = (void *)&g_149ab1258;
    *(ptr_u *)&g_149ab1378 = (void *)&g_149ab1360;
    *(ptr_u *)&g_149ab1210 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1278 = (void *)sub_145e121d0;
    *(ptr_u *)&g_149ab1280 = (void *)&g_149ab1268;
    *(ptr_u *)&g_149ab1390 = (void *)sub_145aa9a90;
    *(ptr_u *)&g_149ab1398 = (void *)&g_149ab1380;
    *(ptr_u *)&g_149ab1220 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1288 = (void *)sub_145e12230;
    *(ptr_u *)&g_149ab1290 = (void *)&g_149ab1278;
    *(ptr_u *)&g_149ab1230 = (void *)sub_144084070;
    *(ptr_u *)&g_149ab1318 = (void *)sub_144084070;
    *(ptr_u *)&g_149ab1348 = (void *)sub_144084070;
    *(ptr_u *)&g_149ab1298 = (void *)sub_145e12290;
    *(ptr_u *)&g_149ab12a0 = (void *)&g_149ab1288;
    *(ptr_u *)&g_149ab1380 = (void *)sub_145b26b40;
    *(ptr_u *)&g_149ab1388 = (void *)&g_149ab1370;
    *(ptr_u *)&g_149ab1368 = (void *)&g_149ab1298;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab1390;
    atexit(sub_1443954b0);
    *(uint128_u *)&g_149ab13b8 = 0;
    atexit(sub_1443954f0);
    *(uint8_t *)&g_149ab13df = 0;
    *(uint128_u *)&g_149ab13c8 = 0;
    *(uint32_u *)&g_149ab13d8 = 0;
    atexit(sub_144395520);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149ab13e0 = 0;
    *(ptr_u *)&g_149ab13e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1400 = (void *)sub_145e12340;
    *(ptr_u *)&g_149ab1410 = (void *)sub_145e12390;
    *(ptr_u *)&g_149ab13f0 = (void *)sub_145e122f0;
    *(ptr_u *)&g_149ab1430 = (void *)sub_145e12430;
    *(ptr_u *)&g_149ab1420 = (void *)sub_145e123e0;
    *(ptr_u *)&g_149ab1408 = (void *)&g_149ab13f0;
    *(ptr_u *)&g_149ab1440 = (void *)sub_145a72c70;
    *(ptr_u *)&g_149ab1450 = (void *)sub_145a72c00;
    *(uint64_u *)&g_149ab13f8 = v2;
    *(ptr_u *)&g_149ab1428 = (void *)&g_149ab1410;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab1450;
    *(ptr_u *)&g_149ab1418 = (void *)&g_149ab1400;
    *(ptr_u *)&g_149ab1448 = (void *)&g_149ab1430;
    *(ptr_u *)&g_149ab1438 = (void *)&g_149ab1420;
    *(ptr_u *)&g_149ab1458 = (void *)&g_149ab1440;
    return (uint64_t)&g_149ab1430;
}
