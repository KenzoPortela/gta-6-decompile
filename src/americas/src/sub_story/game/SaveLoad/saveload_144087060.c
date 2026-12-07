#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144087060.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_1417433c0.h"
#include "americas/src/sub_story/game/network/network_14180f4c0.h"
#include "americas/src/sub_story/game/stats/stats_1418af3c0.h"
#include "americas/src/sub_story/game/audio/audio_1418d1930.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141905900.h"
#include "americas/src/sub_story/game/network/network_141a50180.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440886b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088730.h"
#include "americas/src/sub_story/game/vfx/vfx_144088790.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440887c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440887d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440888c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088920.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088960.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440889a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440889c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440889f0.h"
#include "americas/src/sub_story/game/peds/peds_144088a20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088ab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088ae0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b70.h"
#include "americas/src/sub_story/game/audio/audio_144088ba0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088bd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088c00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088c30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088c60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088c90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088cc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088cf0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088d20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088d50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088d80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1459804a0.h"
#include "americas/src/sub_story/game/text/text_145980510.h"
#include "americas/src/sub_story/game/audio/audio_145980630.h"
#include "americas/src/sub_story/game/text/text_1459806a0.h"
#include "americas/src/sub_story/game/audio/audio_1459bedc0.h"
#include "americas/src/sub_story/game/audio/audio_1459bee90.h"
#include "americas/src/sub_story/game/frontend/frontend_1459bef60.h"
#include "americas/src/sub_story/game/peds/peds_1459d3be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a0cf70.h"
#include "americas/src/sub_story/game/task/ai_145a6b490.h"
#include "americas/src/sub_story/game/task/ai_145a918a0.h"
#include "americas/src/sub_story/game/text/text_145ab0e50.h"
#include "americas/src/sub_story/game/text/text_145ab0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca870.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0840.h"
#include "americas/src/sub_story/game/text/text_145de27d0.h"
#include "americas/src/sub_story/game/text/text_145de2820.h"
#include "americas/src/sub_story/game/text/text_145de2880.h"
#include "americas/src/sub_story/game/text/text_145de28e0.h"
#include "americas/src/sub_story/game/text/text_145de2940.h"
#include "americas/src/sub_story/game/text/text_145de29a0.h"
#include "americas/src/sub_story/game/text/text_145de2a00.h"
#include "americas/src/sub_story/game/text/text_145de2a60.h"
#include "americas/src/sub_story/game/text/text_145de2ac0.h"
#include "americas/src/sub_story/game/text/text_145de2b20.h"
#include "americas/src/sub_story/game/text/text_145de2b80.h"
#include "americas/src/sub_story/game/text/text_145de2be0.h"
#include "americas/src/sub_story/game/text/text_145de2c40.h"
#include "americas/src/sub_story/game/audio/audio_145de2ca0.h"
#include "americas/src/sub_story/game/audio/audio_145de2d00.h"
#include "americas/src/sub_story/game/audio/audio_145de2d60.h"
#include "americas/src/sub_story/game/audio/audio_145de2dc0.h"
#include "americas/src/sub_story/game/audio/audio_145de2e20.h"
#include "americas/src/sub_story/game/audio/audio_145de2e80.h"
#include "americas/src/sub_story/game/audio/audio_145de2ee0.h"
#include "americas/src/sub_story/game/audio/audio_145de2f40.h"
#include "americas/src/sub_story/game/audio/audio_145de2fa0.h"
#include "americas/src/sub_story/game/audio/audio_145de3000.h"
#include "americas/src/sub_story/game/audio/audio_145de3060.h"
#include "americas/src/sub_story/game/audio/audio_145de30c0.h"
#include "americas/src/sub_story/game/audio/audio_145de3120.h"
#include "americas/src/sub_story/game/audio/audio_145de3180.h"
#include "americas/src/sub_story/game/audio/audio_145de31e0.h"
#include "americas/src/sub_story/game/audio/audio_145de3240.h"
#include "americas/src/sub_story/game/audio/audio_145de32a0.h"
#include "americas/src/sub_story/game/audio/audio_145de3300.h"
#include "americas/src/sub_story/game/audio/audio_145de3360.h"
#include "americas/src/sub_story/game/audio/audio_145de33c0.h"
#include "americas/src/sub_story/game/audio/audio_145de3400.h"
#include "americas/src/sub_story/game/audio/audio_145de3440.h"
#include "americas/src/sub_story/game/audio/audio_145de3480.h"
#include "americas/src/sub_story/game/audio/audio_145de34c0.h"
#include "americas/src/sub_story/game/audio/audio_145de3510.h"
#include "americas/src/sub_story/game/audio/audio_145de3560.h"
#include "americas/src/sub_story/game/audio/audio_145de35a0.h"
#include "americas/src/sub_story/game/audio/audio_145de35e0.h"
#include "americas/src/sub_story/game/audio/audio_145de3620.h"
#include "americas/src/sub_story/game/audio/audio_145de3660.h"
#include "americas/src/sub_story/game/audio/audio_145de36a0.h"
#include "americas/src/sub_story/game/audio/audio_145de36f0.h"
#include "americas/src/sub_story/game/audio/audio_145de3730.h"
#include "americas/src/sub_story/game/audio/audio_145de3770.h"
#include "americas/src/sub_story/game/audio/audio_145de37b0.h"
#include "americas/src/sub_story/game/audio/audio_145de37f0.h"
#include "americas/src/sub_story/game/audio/audio_145de3800.h"
#include "americas/src/sub_story/game/audio/audio_145de3860.h"
#include "americas/src/sub_story/game/audio/audio_145de38c0.h"
#include "americas/src/sub_story/game/audio/audio_145de3920.h"
#include "americas/src/sub_story/game/audio/audio_145de3980.h"
#include "americas/src/sub_story/game/audio/audio_145de39e0.h"
#include "americas/src/sub_story/game/audio/audio_145de3a40.h"
#include "americas/src/sub_story/game/audio/audio_145de3aa0.h"
#include "americas/src/sub_story/game/audio/audio_145de3b00.h"
#include "americas/src/sub_story/game/audio/audio_145de3b60.h"
#include "americas/src/sub_story/game/audio/audio_145de3bc0.h"
#include "americas/src/sub_story/game/audio/audio_145de3c20.h"
#include "americas/src/sub_story/game/audio/audio_145de3c80.h"
#include "americas/src/sub_story/game/audio/audio_145de3ce0.h"
#include "americas/src/sub_story/game/audio/audio_145de3d40.h"
#include "americas/src/sub_story/game/audio/audio_145de3da0.h"
#include "americas/src/sub_story/game/audio/audio_145de3e00.h"
#include "americas/src/sub_story/game/audio/audio_145de3e70.h"
#include "americas/src/sub_story/game/audio/audio_145de3ed0.h"
#include "americas/src/sub_story/game/audio/audio_145de3f30.h"
#include "americas/src/sub_story/game/audio/audio_145de3f90.h"
#include "americas/src/sub_story/game/audio/audio_145de4000.h"
#include "americas/src/sub_story/game/audio/audio_145de4070.h"
#include "americas/src/sub_story/game/audio/audio_145de40d0.h"
#include "americas/src/sub_story/game/audio/audio_145de4130.h"
#include "americas/src/sub_story/game/audio/audio_145de4190.h"
#include "americas/src/sub_story/game/audio/audio_145de41f0.h"
#include "americas/src/sub_story/game/audio/audio_145de4250.h"
#include "americas/src/sub_story/game/audio/audio_145de42b0.h"
#include "americas/src/sub_story/game/audio/audio_145de4310.h"
#include "americas/src/sub_story/game/audio/audio_145de4370.h"
#include "americas/src/sub_story/game/audio/audio_145de43d0.h"
#include "americas/src/sub_story/game/audio/audio_145de4430.h"
#include "americas/src/sub_story/game/audio/audio_145de4490.h"
#include "americas/src/sub_story/game/audio/audio_145de44f0.h"
#include "americas/src/sub_story/game/audio/audio_145de4560.h"
#include "americas/src/sub_story/game/network/network_145f02be0.h"
#include "americas/src/sub_story/game/network/network_145f02c30.h"

uint64_t sub_144087060(void)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_7a0[16];
    uint8_t local_790[1872];
    uint64_t local_40;

    local_40 = rbx;
    *(uint64_u *)&g_1499a6cc0 = 0;
    *(ptr_u *)&g_1499a6cc8 = (void *)sub_140004380;
    *(uint64_u *)&g_1499a6cb0 = 0;
    *(ptr_u *)&g_1499a6cb8 = (void *)sub_140004380;
    *(uint64_u *)&g_1499a6ca0 = 0;
    *(ptr_u *)&g_1499a6ca8 = (void *)sub_140004380;
    *(uint64_u *)&g_1499a6cd0 = 0;
    *(ptr_u *)&g_1499a6cf0 = (void *)sub_145a0d1f0;
    *(v256_u *)&g_149e4ff11 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e4ff08 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1499a6ce0 = (void *)sub_145a0d0c0;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a6cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6cf8 = (void *)&g_1499a6ce0;
    *(ptr_u *)&g_1499a6d00 = (void *)sub_145a0d2b0;
    *(ptr_u *)&g_1499a6d10 = (void *)sub_145a0d370;
    *(ptr_u *)&g_1499a6d18 = (void *)&g_1499a6d00;
    *(ptr_u *)&g_1499a6d20 = (void *)sub_145a0d000;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a6d20;
    *(uint64_u *)&g_1499a6ce8 = v1;
    *(ptr_u *)&g_1499a6d08 = (void *)&g_1499a6cf0;
    *(ptr_u *)&g_1499a6d28 = (void *)&g_1499a6d10;
    atexit(sub_1440886b0);
    memcpy(local_790, &g_1465a20e0, 1872);
    *(ptr_u *)local_7a0 = local_790;
    *(ptr_u *)&local_7a0[8] = &local_40;
    sub_141a50180(local_7a0);
    atexit(sub_144088730);
    sub_14180f4c0(&g_1499a6d48, 11, sub_144088790, sub_1440887c0);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a6d68 = (void *)sub_145de27d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a6d68;
    *(uint64_u *)&g_1499a6d70 = v2;
    sub_145f02be0();
    atexit(sub_1440887d0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499a7460 = 0;
    *(uint64_u *)&g_1499a7470 = 0;
    *(uint64_u *)&g_1499a7480 = 0;
    *(uint64_u *)&g_1499a7490 = 0;
    *(uint64_u *)&g_1499a6de0 = 0;
    *(uint64_u *)&g_1499a6df0 = 0;
    *(uint64_u *)&g_1499a6f28 = 0;
    *(uint64_u *)&g_1499a6e48 = 0;
    *(uint64_u *)&g_1499a6ec8 = 0;
    *(uint64_u *)&g_1499a6fd8 = 0;
    *(uint64_u *)&g_1499a6e08 = 0;
    *(uint64_u *)&g_1499a6e58 = 0;
    *(uint64_u *)&g_1499a6eb8 = 0;
    *(uint64_u *)&g_1499a6f38 = 0;
    *(uint64_u *)&g_1499a6fb8 = 0;
    *(uint64_u *)&g_1499a6e28 = 0;
    *(uint64_u *)&g_1499a6e38 = 0;
    *(uint64_u *)&g_1499a6e68 = 0;
    *(uint64_u *)&g_1499a6e88 = 0;
    *(uint64_u *)&g_1499a6e98 = 0;
    *(uint64_u *)&g_1499a6ea8 = 0;
    *(uint64_u *)&g_1499a6f00 = 0;
    *(uint64_u *)&g_1499a6f10 = 0;
    *(uint64_u *)&g_1499a6f48 = 0;
    *(uint64_u *)&g_1499a6f78 = 0;
    *(uint64_u *)&g_1499a6f98 = 0;
    *(uint64_u *)&g_1499a6fa8 = 0;
    *(uint64_u *)&g_1499a6fc8 = 0;
    *(uint64_u *)&g_1499a7020 = 0;
    *(uint64_u *)&g_1499a7030 = 0;
    *(uint64_u *)&g_1499a7040 = 0;
    *(uint64_u *)&g_1499a6e18 = 0;
    *(uint64_u *)&g_1499a6e78 = 0;
    *(uint64_u *)&g_1499a6ee0 = 0;
    *(uint64_u *)&g_1499a6ef0 = 0;
    *(uint64_u *)&g_1499a6f58 = 0;
    *(uint64_u *)&g_1499a6f68 = 0;
    *(uint64_u *)&g_1499a6f88 = 0;
    *(uint64_u *)&g_1499a6fe8 = 0;
    *(uint64_u *)&g_1499a6ff8 = 0;
    *(uint64_u *)&g_1499a7010 = 0;
    *(uint64_u *)&g_1499a7738 = 0;
    *(uint16_u *)&g_1499a7740 = 0;
    *(uint16_u *)&g_1499a7748 = 0;
    *(ptr_u *)&g_1499a6db0 = (void *)sub_1459806b0;
    *(ptr_u *)&g_1499a7050 = (void *)sub_1418af3c0;
    *(ptr_u *)&g_1499a6dc8 = (void *)sub_145980520;
    *(ptr_u *)&g_1499a6dd0 = (void *)&g_1499a6db0;
    *(ptr_u *)&g_1499a6e30 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6e40 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6e70 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6e90 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6f08 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6f18 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6f50 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6f80 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7028 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7038 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7048 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a6dc8;
    *(ptr_u *)&g_1499a7058 = (void *)&g_1499a6dc8;
    *(ptr_u *)&g_1499a6de8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6df8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6f30 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7060 = (void *)sub_145de2820;
    *(ptr_u *)&g_1499a6ed0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6fe0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6e10 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7068 = (void *)&g_1499a7050;
    *(uint64_u *)&g_1499a6db8 = v3;
    *(ptr_u *)&g_1499a6f40 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6e20 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7018 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7070 = (void *)sub_145de2880;
    *(ptr_u *)&g_1499a6e50 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7078 = (void *)&g_1499a7060;
    *(ptr_u *)&g_1499a6e60 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6f60 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7080 = (void *)sub_145de28e0;
    *(ptr_u *)&g_1499a6f70 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6e80 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6f90 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7088 = (void *)&g_1499a7070;
    *(ptr_u *)&g_1499a7090 = (void *)sub_145de2940;
    *(ptr_u *)&g_1499a7098 = (void *)&g_1499a7080;
    *(ptr_u *)&g_1499a70a0 = (void *)sub_145de29a0;
    *(ptr_u *)&g_1499a70a8 = (void *)&g_1499a7090;
    *(ptr_u *)&g_1499a70b0 = (void *)sub_145de2a00;
    *(ptr_u *)&g_1499a70b8 = (void *)&g_1499a70a0;
    *(ptr_u *)&g_1499a70c0 = (void *)sub_145de2a60;
    *(ptr_u *)&g_1499a70c8 = (void *)&g_1499a70b0;
    *(ptr_u *)&g_1499a70d0 = (void *)sub_145de2ac0;
    *(ptr_u *)&g_1499a70d8 = (void *)&g_1499a70c0;
    *(ptr_u *)&g_1499a70e0 = (void *)sub_145de2b20;
    *(ptr_u *)&g_1499a70e8 = (void *)&g_1499a70d0;
    *(ptr_u *)&g_1499a70f0 = (void *)sub_145de2b80;
    *(ptr_u *)&g_1499a70f8 = (void *)&g_1499a70e0;
    *(ptr_u *)&g_1499a7100 = (void *)sub_145de2be0;
    *(ptr_u *)&g_1499a7108 = (void *)&g_1499a70f0;
    *(ptr_u *)&g_1499a7110 = (void *)sub_145de2c40;
    *(ptr_u *)&g_1499a7118 = (void *)&g_1499a7100;
    *(ptr_u *)&g_1499a7120 = (void *)sub_145de2ca0;
    *(ptr_u *)&g_1499a7128 = (void *)&g_1499a7110;
    *(ptr_u *)&g_1499a7130 = (void *)sub_145de2d00;
    *(ptr_u *)&g_1499a7138 = (void *)&g_1499a7120;
    *(ptr_u *)&g_1499a7140 = (void *)sub_145de2d60;
    *(ptr_u *)&g_1499a7148 = (void *)&g_1499a7130;
    *(ptr_u *)&g_1499a7150 = (void *)sub_145ab0e50;
    *(ptr_u *)&g_1499a7158 = (void *)&g_1499a7140;
    *(ptr_u *)&g_1499a7160 = (void *)sub_145de2dc0;
    *(ptr_u *)&g_1499a7168 = (void *)&g_1499a7150;
    *(ptr_u *)&g_1499a7170 = (void *)sub_145de2e20;
    *(ptr_u *)&g_1499a7178 = (void *)&g_1499a7160;
    *(ptr_u *)&g_1499a7180 = (void *)sub_145de2e80;
    *(ptr_u *)&g_1499a7188 = (void *)&g_1499a7170;
    *(ptr_u *)&g_1499a7190 = (void *)sub_145de2ee0;
    *(ptr_u *)&g_1499a7198 = (void *)&g_1499a7180;
    *(ptr_u *)&g_1499a71a0 = (void *)sub_1459bedc0;
    *(ptr_u *)&g_1499a71a8 = (void *)&g_1499a7190;
    *(ptr_u *)&g_1499a71b0 = (void *)sub_1459ebdf0;
    *(ptr_u *)&g_1499a71b8 = (void *)&g_1499a71a0;
    *(ptr_u *)&g_1499a71c0 = (void *)sub_1459ebd70;
    *(ptr_u *)&g_1499a71c8 = (void *)&g_1499a71b0;
    *(ptr_u *)&g_1499a71d0 = (void *)sub_145de2f40;
    *(ptr_u *)&g_1499a71d8 = (void *)&g_1499a71c0;
    *(ptr_u *)&g_1499a71e0 = (void *)sub_145de2fa0;
    *(ptr_u *)&g_1499a71e8 = (void *)&g_1499a71d0;
    *(ptr_u *)&g_1499a71f0 = (void *)sub_145de3000;
    *(ptr_u *)&g_1499a71f8 = (void *)&g_1499a71e0;
    *(ptr_u *)&g_1499a7200 = (void *)sub_145de3060;
    *(ptr_u *)&g_1499a7208 = (void *)&g_1499a71f0;
    *(ptr_u *)&g_1499a7210 = (void *)sub_145de30c0;
    *(ptr_u *)&g_1499a7218 = (void *)&g_1499a7200;
    *(ptr_u *)&g_1499a7220 = (void *)sub_1459804a0;
    *(ptr_u *)&g_1499a7228 = (void *)&g_1499a7210;
    *(ptr_u *)&g_1499a7230 = (void *)sub_145980630;
    *(ptr_u *)&g_1499a7238 = (void *)&g_1499a7220;
    *(ptr_u *)&g_1499a7240 = (void *)sub_145de3120;
    *(ptr_u *)&g_1499a7248 = (void *)&g_1499a7230;
    *(ptr_u *)&g_1499a7250 = (void *)sub_145de3180;
    *(ptr_u *)&g_1499a7258 = (void *)&g_1499a7240;
    *(ptr_u *)&g_1499a7260 = (void *)sub_145de31e0;
    *(ptr_u *)&g_1499a7268 = (void *)&g_1499a7250;
    *(ptr_u *)&g_1499a7270 = (void *)sub_145de3240;
    *(ptr_u *)&g_1499a7278 = (void *)&g_1499a7260;
    *(ptr_u *)&g_1499a7280 = (void *)sub_145de32a0;
    *(ptr_u *)&g_1499a7288 = (void *)&g_1499a7270;
    *(ptr_u *)&g_1499a7290 = (void *)sub_1459bef10;
    *(ptr_u *)&g_1499a7298 = (void *)&g_1499a7280;
    *(ptr_u *)&g_1499a72a0 = (void *)sub_1459bee90;
    *(ptr_u *)&g_1499a72a8 = (void *)&g_1499a7290;
    *(ptr_u *)&g_1499a72b0 = (void *)sub_145ab0f70;
    *(ptr_u *)&g_1499a72b8 = (void *)&g_1499a72a0;
    *(ptr_u *)&g_1499a72c0 = (void *)sub_144088860;
    *(ptr_u *)&g_1499a72c8 = (void *)&g_1499a72b0;
    *(ptr_u *)&g_1499a72d0 = (void *)sub_1440888c0;
    *(ptr_u *)&g_1499a72d8 = (void *)&g_1499a72c0;
    *(ptr_u *)&g_1499a72e0 = (void *)sub_145de3300;
    *(ptr_u *)&g_1499a72e8 = (void *)&g_1499a72d0;
    *(ptr_u *)&g_1499a72f0 = (void *)sub_145de3360;
    *(ptr_u *)&g_1499a72f8 = (void *)&g_1499a72e0;
    *(ptr_u *)&g_1499a7300 = (void *)sub_1417433d0;
    *(ptr_u *)&g_1499a7308 = (void *)&g_1499a72f0;
    *(ptr_u *)&g_1499a7310 = (void *)sub_145a6b690;
    *(ptr_u *)&g_1499a7318 = (void *)&g_1499a7300;
    *(ptr_u *)&g_1499a7320 = (void *)sub_145a6b6f0;
    *(ptr_u *)&g_1499a7328 = (void *)&g_1499a7310;
    *(ptr_u *)&g_1499a7330 = (void *)sub_145de33c0;
    *(ptr_u *)&g_1499a7338 = (void *)&g_1499a7320;
    *(ptr_u *)&g_1499a7340 = (void *)sub_145de3400;
    *(ptr_u *)&g_1499a7348 = (void *)&g_1499a7330;
    *(ptr_u *)&g_1499a7350 = (void *)sub_145de3440;
    *(ptr_u *)&g_1499a7358 = (void *)&g_1499a7340;
    *(ptr_u *)&g_1499a7360 = (void *)sub_145de3480;
    *(ptr_u *)&g_1499a7368 = (void *)&g_1499a7350;
    *(ptr_u *)&g_1499a7370 = (void *)sub_145de34c0;
    *(ptr_u *)&g_1499a7378 = (void *)&g_1499a7360;
    *(ptr_u *)&g_1499a7380 = (void *)sub_145de3510;
    *(ptr_u *)&g_1499a7388 = (void *)&g_1499a7370;
    *(ptr_u *)&g_1499a7390 = (void *)sub_145de3560;
    *(ptr_u *)&g_1499a7398 = (void *)&g_1499a7380;
    *(ptr_u *)&g_1499a73a0 = (void *)sub_145de35a0;
    *(ptr_u *)&g_1499a73a8 = (void *)&g_1499a7390;
    *(ptr_u *)&g_1499a73b0 = (void *)sub_145de35e0;
    *(ptr_u *)&g_1499a73b8 = (void *)&g_1499a73a0;
    *(ptr_u *)&g_1499a73c0 = (void *)sub_145de3620;
    *(ptr_u *)&g_1499a73c8 = (void *)&g_1499a73b0;
    *(ptr_u *)&g_1499a73d0 = (void *)sub_145de3660;
    *(ptr_u *)&g_1499a73d8 = (void *)&g_1499a73c0;
    *(ptr_u *)&g_1499a73e0 = (void *)sub_145de36a0;
    *(ptr_u *)&g_1499a73e8 = (void *)&g_1499a73d0;
    *(ptr_u *)&g_1499a73f0 = (void *)sub_144088920;
    *(ptr_u *)&g_1499a73f8 = (void *)&g_1499a73e0;
    *(ptr_u *)&g_1499a7400 = (void *)sub_144088960;
    *(ptr_u *)&g_1499a7408 = (void *)&g_1499a73f0;
    *(ptr_u *)&g_1499a7410 = (void *)sub_145a918a0;
    *(ptr_u *)&g_1499a7418 = (void *)&g_1499a7400;
    *(ptr_u *)&g_1499a7420 = (void *)sub_145de36f0;
    *(ptr_u *)&g_1499a7428 = (void *)&g_1499a7410;
    *(ptr_u *)&g_1499a7430 = (void *)sub_145de3730;
    *(ptr_u *)&g_1499a7438 = (void *)&g_1499a7420;
    *(ptr_u *)&g_1499a7440 = (void *)sub_145de3770;
    *(ptr_u *)&g_1499a7448 = (void *)&g_1499a7430;
    *(ptr_u *)&g_1499a7450 = (void *)sub_145de37b0;
    *(ptr_u *)&g_1499a7458 = (void *)&g_1499a7440;
    *(ptr_u *)&g_1499a7468 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7478 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7488 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7498 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a74a0 = (void *)sub_145a6b570;
    *(ptr_u *)&g_1499a74a8 = (void *)&g_1499a7450;
    *(ptr_u *)&g_1499a74b0 = (void *)sub_145a6b500;
    *(ptr_u *)&g_1499a74b8 = (void *)&g_1499a74a0;
    *(ptr_u *)&g_1499a74c0 = (void *)sub_145a6b490;
    *(ptr_u *)&g_1499a74c8 = (void *)&g_1499a74b0;
    *(ptr_u *)&g_1499a74d0 = (void *)sub_145ad08b0;
    *(ptr_u *)&g_1499a74d8 = (void *)&g_1499a74c0;
    *(ptr_u *)&g_1499a74e0 = (void *)sub_145ad0840;
    *(ptr_u *)&g_1499a74e8 = (void *)&g_1499a74d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a74e0;
    *(ptr_u *)&g_1499a6ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6ef8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a6ff0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7000 = (void *)sub_140004380;
    atexit(sub_1440889a0);
    sub_14180f4c0(&g_1499a7750, 1, sub_1440889c0, sub_140004380);
    sub_14180f4c0(&g_1499a7770, 2, sub_1440889f0, sub_140004380);
    sub_14180f4c0(&g_1499a7790, 3, sub_144088a20, sub_140004380);
    sub_14180f4c0(&g_1499a77b0, 4, sub_144088a50, sub_140004380);
    sub_14180f4c0(&g_1499a77d0, 5, sub_144088a80, sub_140004380);
    sub_14180f4c0(&g_1499a77f0, 6, sub_144088ab0, sub_140004380);
    sub_14180f4c0(&g_1499a7810, 7, sub_144088ae0, sub_140004380);
    sub_14180f4c0(&g_1499a7830, 8, sub_144088b10, sub_140004380);
    sub_14180f4c0(&g_1499a7850, 9, sub_144088b40, sub_140004380);
    sub_14180f4c0(&g_1499a7870, 10, sub_144088b70, sub_140004380);
    sub_14180f4c0(&g_1499a7890, 12, sub_144088ba0, sub_140004380);
    sub_14180f4c0(&g_1499a78b0, 15, sub_144088bd0, sub_140004380);
    sub_14180f4c0(&g_1499a78d0, 16, sub_144088c00, sub_140004380);
    sub_14180f4c0(&g_1499a78f0, 17, sub_144088c30, sub_140004380);
    sub_14180f4c0(&g_1499a7910, 18, sub_144088c60, sub_140004380);
    sub_14180f4c0(&g_1499a7930, 19, sub_144088c90, sub_140004380);
    sub_14180f4c0(&g_1499a7950, 13, sub_144088cc0, sub_140004380);
    sub_14180f4c0(&g_1499a7970, 14, sub_144088cf0, sub_140004380);
    sub_14180f4c0(&g_1499a7990, 20, sub_144088d20, sub_140004380);
    sub_14180f4c0(&g_1499a79b0, 21, sub_144088d50, sub_140004380);
    sub_14180f4c0(&g_1499a79d0, 22, sub_144088d80, sub_140004380);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a79f0 = (void *)sub_145de37f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a79f0;
    *(uint64_u *)&g_1499a79f8 = v4;
    sub_145f02c30();
    atexit(sub_144088db0);
    *(uint64_u *)&g_1499a7a58 = 0;
    *(uint64_u *)&g_1499a7a78 = 0;
    *(uint64_u *)&g_1499a7a68 = 0;
    *(uint64_u *)&g_1499a7ad8 = 0;
    *(uint64_u *)&g_1499a7ac8 = 0;
    *(uint64_u *)&g_1499a7b08 = 0;
    *(uint64_u *)&g_1499a7af8 = 0;
    *(uint64_u *)&g_1499a7b58 = 0;
    *(uint64_u *)&g_1499a7b68 = 0;
    *(uint64_u *)&g_1499a7b28 = 0;
    *(uint64_u *)&g_1499a7b78 = 0;
    *(uint64_u *)&g_1499a7a38 = 0;
    *(uint64_u *)&g_1499a7e48 = 0;
    *(uint64_u *)&g_1499a7e38 = 0;
    *(uint64_u *)&g_1499a7e88 = 0;
    *(uint64_u *)&g_1499a7a48 = 0;
    *(uint64_u *)&g_1499a7a88 = 0;
    *(uint64_u *)&g_1499a7a98 = 0;
    *(uint64_u *)&g_1499a7aa8 = 0;
    *(uint64_u *)&g_1499a7ab8 = 0;
    *(uint64_u *)&g_1499a7ae8 = 0;
    *(uint64_u *)&g_1499a7b18 = 0;
    *(uint64_u *)&g_1499a7b38 = 0;
    *(uint64_u *)&g_1499a7b48 = 0;
    *(ptr_u *)&g_1499a7a50 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7a90 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7ac0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7af0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7b20 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7b40 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7b50 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7a60 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7a70 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7a40 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7ba8 = (void *)sub_145de3860;
    *(ptr_u *)&g_1499a7a80 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7bb8 = (void *)sub_145de38c0;
    *(ptr_u *)&g_1499a7ae0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7b00 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7be8 = (void *)sub_145de39e0;
    *(ptr_u *)&g_1499a7b10 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7b30 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7bf8 = (void *)sub_145de3a40;
    *(ptr_u *)&g_1499a7b60 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7b70 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7b80 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7c28 = (void *)sub_145de3b60;
    *(ptr_u *)&g_1499a7b88 = (void *)sub_1418d1930;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a7b98 = (void *)sub_145de3800;
    *(ptr_u *)&g_1499a7ba0 = (void *)&g_1499a7b88;
    *(ptr_u *)&g_1499a7c38 = (void *)sub_145de3bc0;
    *(ptr_u *)&g_1499a7bc8 = (void *)sub_145de3920;
    *(ptr_u *)&g_1499a7bc0 = (void *)&g_1499a7ba8;
    *(ptr_u *)&g_1499a7c68 = (void *)sub_145de3ce0;
    *(ptr_u *)&g_1499a7bd8 = (void *)sub_145de3980;
    *(ptr_u *)&g_1499a7be0 = (void *)&g_1499a7bc8;
    *(ptr_u *)&g_1499a7c78 = (void *)sub_145de3d40;
    *(ptr_u *)&g_1499a7c08 = (void *)sub_145de3aa0;
    *(ptr_u *)&g_1499a7c00 = (void *)&g_1499a7be8;
    *(ptr_u *)&g_1499a7ca8 = (void *)sub_145de3e70;
    *(uint64_u *)&g_1499a7b90 = v5;
    *(ptr_u *)&g_1499a7c18 = (void *)sub_145de3b00;
    *(ptr_u *)&g_1499a7c20 = (void *)&g_1499a7c08;
    *(ptr_u *)&g_1499a7cb8 = (void *)sub_145de3ed0;
    *(ptr_u *)&g_1499a7bb0 = (void *)&g_1499a7b98;
    *(ptr_u *)&g_1499a7c48 = (void *)sub_145de3c20;
    *(ptr_u *)&g_1499a7c40 = (void *)&g_1499a7c28;
    *(ptr_u *)&g_1499a7ce8 = (void *)sub_145de4000;
    *(ptr_u *)&g_1499a7bd0 = (void *)&g_1499a7bb8;
    *(ptr_u *)&g_1499a7c58 = (void *)sub_145de3c80;
    *(ptr_u *)&g_1499a7c60 = (void *)&g_1499a7c48;
    *(ptr_u *)&g_1499a7cf8 = (void *)sub_145de4070;
    *(ptr_u *)&g_1499a7bf0 = (void *)&g_1499a7bd8;
    *(ptr_u *)&g_1499a7c88 = (void *)sub_145de3da0;
    *(ptr_u *)&g_1499a7c80 = (void *)&g_1499a7c68;
    *(ptr_u *)&g_1499a7d28 = (void *)sub_145de4190;
    *(ptr_u *)&g_1499a7c10 = (void *)&g_1499a7bf8;
    *(ptr_u *)&g_1499a7c98 = (void *)sub_145de3e00;
    *(ptr_u *)&g_1499a7ca0 = (void *)&g_1499a7c88;
    *(ptr_u *)&g_1499a7d38 = (void *)sub_145aca8f0;
    *(ptr_u *)&g_1499a7c30 = (void *)&g_1499a7c18;
    *(ptr_u *)&g_1499a7cc8 = (void *)sub_145de3f30;
    *(ptr_u *)&g_1499a7cc0 = (void *)&g_1499a7ca8;
    *(ptr_u *)&g_1499a7d68 = (void *)sub_145de4250;
    *(ptr_u *)&g_1499a7c50 = (void *)&g_1499a7c38;
    *(ptr_u *)&g_1499a7cd8 = (void *)sub_145de3f90;
    *(ptr_u *)&g_1499a7ce0 = (void *)&g_1499a7cc8;
    *(ptr_u *)&g_1499a7d78 = (void *)sub_145de42b0;
    *(ptr_u *)&g_1499a7c70 = (void *)&g_1499a7c58;
    *(ptr_u *)&g_1499a7d08 = (void *)sub_145de40d0;
    *(ptr_u *)&g_1499a7d00 = (void *)&g_1499a7ce8;
    *(ptr_u *)&g_1499a7da8 = (void *)sub_145de43d0;
    *(ptr_u *)&g_1499a7c90 = (void *)&g_1499a7c78;
    *(ptr_u *)&g_1499a7d18 = (void *)sub_145de4130;
    *(ptr_u *)&g_1499a7d20 = (void *)&g_1499a7d08;
    *(ptr_u *)&g_1499a7db8 = (void *)sub_145de4430;
    *(ptr_u *)&g_1499a7cb0 = (void *)&g_1499a7c98;
    *(ptr_u *)&g_1499a7d48 = (void *)sub_145aca870;
    *(ptr_u *)&g_1499a7d40 = (void *)&g_1499a7d28;
    *(ptr_u *)&g_1499a7de8 = (void *)sub_1459d3cc0;
    *(ptr_u *)&g_1499a7cd0 = (void *)&g_1499a7cb8;
    *(ptr_u *)&g_1499a7d58 = (void *)sub_145de41f0;
    *(ptr_u *)&g_1499a7d60 = (void *)&g_1499a7d48;
    *(ptr_u *)&g_1499a7df8 = (void *)sub_1459d3c50;
    *(ptr_u *)&g_1499a7cf0 = (void *)&g_1499a7cd8;
    *(ptr_u *)&g_1499a7d88 = (void *)sub_145de4310;
    *(ptr_u *)&g_1499a7d80 = (void *)&g_1499a7d68;
    *(ptr_u *)&g_1499a7e28 = (void *)sub_1459bee40;
    *(ptr_u *)&g_1499a7d10 = (void *)&g_1499a7cf8;
    *(ptr_u *)&g_1499a7d98 = (void *)sub_145de4370;
    *(ptr_u *)&g_1499a7da0 = (void *)&g_1499a7d88;
    *(ptr_u *)&g_1499a7e40 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7d30 = (void *)&g_1499a7d18;
    *(ptr_u *)&g_1499a7dc8 = (void *)sub_145de4490;
    *(ptr_u *)&g_1499a7dc0 = (void *)&g_1499a7da8;
    *(ptr_u *)&g_1499a7e58 = (void *)sub_1459ebe60;
    *(ptr_u *)&g_1499a7d50 = (void *)&g_1499a7d38;
    *(ptr_u *)&g_1499a7dd8 = (void *)sub_145de44f0;
    *(ptr_u *)&g_1499a7de0 = (void *)&g_1499a7dc8;
    *(ptr_u *)&g_1499a7e90 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7d70 = (void *)&g_1499a7d58;
    *(ptr_u *)&g_1499a7e08 = (void *)sub_1459d3be0;
    *(ptr_u *)&g_1499a7e00 = (void *)&g_1499a7de8;
    *(ptr_u *)&g_1499a7ea8 = (void *)sub_1459bf030;
    *(ptr_u *)&g_1499a7d90 = (void *)&g_1499a7d78;
    *(ptr_u *)&g_1499a7e18 = (void *)sub_145de4560;
    *(ptr_u *)&g_1499a7e20 = (void *)&g_1499a7e08;
    *(ptr_u *)&g_1499a7db0 = (void *)&g_1499a7d98;
    *(ptr_u *)&g_1499a7e50 = (void *)sub_140004380;
    *(ptr_u *)&g_1499a7e60 = (void *)&g_1499a7e28;
    *(ptr_u *)&g_1499a7dd0 = (void *)&g_1499a7db8;
    *(ptr_u *)&g_1499a7e68 = (void *)sub_1459befd0;
    *(ptr_u *)&g_1499a7df0 = (void *)&g_1499a7dd8;
    *(ptr_u *)&g_1499a7e78 = (void *)sub_1459bef60;
    *(ptr_u *)&g_1499a7e80 = (void *)&g_1499a7e68;
    *(ptr_u *)&g_1499a7e10 = (void *)&g_1499a7df8;
    *(ptr_u *)&g_1499a7e98 = (void *)sub_1459bf0a0;
    *(ptr_u *)&g_1499a7eb0 = (void *)&g_1499a7e98;
    *(ptr_u *)&g_1499a7e30 = (void *)&g_1499a7e18;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a7ea8;
    *(ptr_u *)&g_1499a7e70 = (void *)&g_1499a7e58;
    *(ptr_u *)&g_1499a7ea0 = (void *)&g_1499a7e78;
    return (uint64_t)&g_1499a7e98;
}
