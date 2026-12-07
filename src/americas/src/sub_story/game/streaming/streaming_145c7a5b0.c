#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c7a5b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/audio/audio_141031990.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/scene/scene_141744930.h"
#include "americas/src/sub_story/game/scene/scene_141841040.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141de49f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fb40.h"
#include "americas/src/sub_story/game/network/network_143e4fc40.h"
#include "americas/src/sub_story/game/network/network_143e4fc80.h"
#include "americas/src/sub_story/game/network/network_143e4fcc0.h"
#include "americas/src/sub_story/game/network/network_143e4fd10.h"
#include "americas/src/sub_story/game/network/network_143e4fd60.h"
#include "americas/src/sub_story/game/network/network_143e4fdb0.h"
#include "americas/src/sub_story/game/network/network_143e4fe00.h"
#include "americas/src/sub_story/game/network/network_143e4fe50.h"
#include "americas/src/sub_story/game/network/network_143e4fea0.h"
#include "americas/src/sub_story/game/network/network_143e4fef0.h"
#include "americas/src/sub_story/game/network/network_143e4ff00.h"
#include "americas/src/sub_story/game/script/script_143e4ff60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14589b430.h"
#include "americas/src/sub_story/game/stats/stats_14589b4b0.h"
#include "americas/src/sub_story/game/text/text_1458c92b0.h"
#include "americas/src/sub_story/game/text/text_1458c9330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458dd5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458dd620.h"
#include "americas/src/sub_story/game/script/script_1458e31a0.h"
#include "americas/src/sub_story/game/network/network_145903930.h"
#include "americas/src/sub_story/game/scene/scene_14591d300.h"
#include "americas/src/sub_story/game/scene/scene_14591d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145949500.h"
#include "americas/src/sub_story/game/scene/scene_14599fc70.h"
#include "americas/src/sub_story/game/audio/audio_1459be4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459c9870.h"
#include "americas/src/sub_story/game/peds/peds_1459deda0.h"
#include "americas/src/sub_story/game/peds/peds_1459e97a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a0cf70.h"
#include "americas/src/sub_story/game/audio/audio_145a3b1b0.h"
#include "americas/src/sub_story/game/task/ai_145a6b020.h"
#include "americas/src/sub_story/game/peds/peds_145a736b0.h"
#include "americas/src/sub_story/game/peds/peds_145a737f0.h"
#include "americas/src/sub_story/game/peds/peds_145a73930.h"
#include "americas/src/sub_story/game/peds/peds_145a73a70.h"
#include "americas/src/sub_story/game/peds/peds_145a73bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a83960.h"
#include "americas/src/sub_story/game/stats/stats_145aa8a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ac9b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aca460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aca530.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aca6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aca7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145afd8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b192f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b1a2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c7c810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc10e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc11a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc11b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc12a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1330.h"
#include "americas/src/sub_story/game/network/network_145dc1390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc13a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1410.h"
#include "americas/src/sub_story/game/network/network_145dc1480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc14a0.h"
#include "americas/src/sub_story/game/network/network_145dc1500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1590.h"
#include "americas/src/sub_story/game/network/network_145dc15f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc16d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc17f0.h"
#include "americas/src/sub_story/game/network/network_145dc1850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc18e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1940.h"
#include "americas/src/sub_story/game/network/network_145dc19a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc19b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1a70.h"
#include "americas/src/sub_story/game/network/network_145dc1ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1d30.h"
#include "americas/src/sub_story/game/network/network_145dc1da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1ec0.h"
#include "americas/src/sub_story/game/network/network_145dc1f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc2040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc20a0.h"
#include "americas/src/sub_story/game/network/network_145dc2100.h"
#include "americas/src/sub_story/game/network/network_145dc2160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc2170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc21d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc2230.h"
#include "americas/src/sub_story/game/network/network_145dc2290.h"
#include "americas/src/sub_story/game/network/network_145dc22a0.h"
#include "americas/src/sub_story/game/network/network_145dc22b0.h"
#include "americas/src/sub_story/game/network/network_145dc22c0.h"
#include "americas/src/sub_story/game/network/network_145dc22e0.h"
#include "americas/src/sub_story/game/network/network_145dc22f0.h"
#include "americas/src/sub_story/game/network/network_145dc2300.h"
#include "americas/src/sub_story/game/network/network_145dc2320.h"
#include "americas/src/sub_story/game/network/network_145dc2330.h"

uint64_t sub_145c7a5b0(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint128_u *)&g_1498d5708 = 0;
    atexit(sub_143e4fc40);
    sub_145c7c810();
    sub_145c7c840();
    v1 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_1498d79f8 = 0;
    *(uint64_u *)&g_1498d7868 = 0;
    *(uint64_u *)&g_1498d7888 = 0;
    *(uint64_u *)&g_1498d78a8 = 0;
    *(ptr_u *)&g_1498d7870 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d7890 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d78b0 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d78d8 = (void *)sub_145a3b290;
    *(uint64_u *)&g_1498d7908 = 0;
    *(uint64_u *)&g_1498d7918 = 0;
    *(uint64_u *)&g_1498d7878 = 0;
    *(uint64_u *)&g_1498d7898 = 0;
    *(uint64_u *)&g_1498d78b8 = 0;
    *(ptr_u *)&g_1498d7880 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d78a0 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d78c0 = (void *)sub_144084030;
    *(uint64_u *)&g_1498d7938 = 0;
    *(uint64_u *)&g_1498d7948 = 0;
    *(uint64_u *)&g_1498d7958 = 0;
    *(uint64_u *)&g_1498d7968 = 0;
    *(uint64_u *)&g_1498d7978 = 0;
    *(uint64_u *)&g_1498d7928 = 0;
    *(ptr_u *)&g_1498d7930 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d78c8 = (void *)sub_145a3b300;
    *(ptr_u *)&g_1498d7910 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d7940 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d78e0 = (void *)&g_1498d78c8;
    *(uint64_u *)&g_1498d78d0 = v1;
    *(ptr_u *)&g_1498d7960 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d78e8 = (void *)sub_145a3b220;
    *(ptr_u *)&g_1498d78f0 = (void *)&g_1498d78d8;
    *(ptr_u *)&g_1498d7980 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d78f8 = (void *)sub_145a3b1b0;
    *(ptr_u *)&g_1498d7900 = (void *)&g_1498d78e8;
    *(ptr_u *)&g_1498d7998 = (void *)sub_145903930;
    *(ptr_u *)&g_1498d7920 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d79a0 = (void *)&g_1498d7988;
    *(ptr_u *)&g_1498d7950 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d7970 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d7988 = (void *)sub_145903b30;
    *(ptr_u *)&g_1498d7990 = (void *)&g_1498d78f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498d7998;
    atexit(sub_143e4fc80);
    *(ptr_u *)&g_1498d7a10 = (void *)&g_1498d7a18;
    *(uint64_u *)&g_1498d7a08 = 1024;
    atexit(sub_143e4fcc0);
    *(ptr_u *)&g_1498d9a20 = (void *)&g_1498d9a28;
    *(uint64_u *)&g_1498d9a18 = 1024;
    atexit(sub_143e4fd10);
    *(ptr_u *)&g_1498dba30 = (void *)&g_1498dba38;
    *(uint64_u *)&g_1498dba28 = 1024;
    atexit(sub_143e4fd60);
    *(ptr_u *)&g_1498dda40 = (void *)&g_1498dda48;
    *(uint64_u *)&g_1498dda38 = 1024;
    atexit(sub_143e4fdb0);
    *(ptr_u *)&g_1498dea50 = (void *)&g_1498dea58;
    *(uint64_u *)&g_1498dea48 = 1024;
    atexit(sub_143e4fe00);
    *(ptr_u *)&g_1498dfa60 = (void *)&g_1498dfa68;
    *(uint64_u *)&g_1498dfa58 = 256;
    atexit(sub_143e4fe50);
    *(uint32_u *)&g_1498dfe68 = 0;
    *(uint8_t *)&g_1498dfe6c = 1;
    *(uint64_u *)&g_1498dfe80 = 0;
    *(uint128_u *)&g_1498dfe70 = 0;
    *(uint32_u *)&g_1498dfe80 = 4097;
    *(uint64_u *)&g_1498e1e8c = 4096;
    atexit(sub_143e4fea0);
    *(uint64_u *)&g_1498e3eb0 = 512;
    atexit(sub_143e4fef0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1498e5168 = 0;
    *(uint64_u *)&g_1498e51a8 = 0;
    *(uint64_u *)&g_1498e51b8 = 0;
    *(uint64_u *)&g_1498e51c8 = 0;
    *(uint64_u *)&g_1498e4f28 = 0;
    *(uint64_u *)&g_1498e4f68 = 0;
    *(uint64_u *)&g_1498e4f78 = 0;
    *(uint64_u *)&g_1498e4f88 = 0;
    *(uint64_u *)&g_1498e4f98 = 0;
    *(uint64_u *)&g_1498e4fa8 = 0;
    *(uint64_u *)&g_1498e4fb8 = 0;
    *(uint64_u *)&g_1498e4fc8 = 0;
    *(uint64_u *)&g_1498e4fd8 = 0;
    *(uint64_u *)&g_1498e4fe8 = 0;
    *(uint64_u *)&g_1498e4ff8 = 0;
    *(uint64_u *)&g_1498e5008 = 0;
    *(uint64_u *)&g_1498e5018 = 0;
    *(uint64_u *)&g_1498e4ec0 = 0;
    *(uint64_u *)&g_1498e5028 = 0;
    *(uint64_u *)&g_1498e4ed8 = 0;
    *(uint64_u *)&g_1498e4ee8 = 0;
    *(uint64_u *)&g_1498e5038 = 0;
    *(uint64_u *)&g_1498e4ef8 = 0;
    *(uint64_u *)&g_1498e4f08 = 0;
    *(uint64_u *)&g_1498e4f18 = 0;
    *(uint64_u *)&g_1498e5048 = 0;
    *(uint64_u *)&g_1498e4f38 = 0;
    *(uint64_u *)&g_1498e5058 = 0;
    *(uint64_u *)&g_1498e4f48 = 0;
    *(uint64_u *)&g_1498e5068 = 0;
    *(uint64_u *)&g_1498e4f58 = 0;
    *(uint64_u *)&g_1498e5078 = 0;
    *(uint64_u *)&g_1498e5d98 = 0;
    *(uint64_u *)&g_1498e5da8 = 0;
    *(uint64_u *)&g_1498e5e28 = 0;
    *(uint64_u *)&g_1498e5e38 = 0;
    *(uint64_u *)&g_1498e5e48 = 0;
    *(uint64_u *)&g_1498e5e88 = 0;
    *(uint64_u *)&g_1498e5088 = 0;
    *(uint64_u *)&g_1498e5e98 = 0;
    *(uint64_u *)&g_1498e50a0 = 0;
    *(uint64_u *)&g_1498e58e8 = 0;
    *(uint64_u *)&g_1498e5ec8 = 0;
    *(uint64_u *)&g_1498e5ed8 = 0;
    *(uint64_u *)&g_1498e50c0 = 0;
    *(uint64_u *)&g_1498e5ee8 = 0;
    *(uint64_u *)&g_1498e50d0 = 0;
    *(uint64_u *)&g_1498e58f8 = 0;
    *(uint64_u *)&g_1498e5ef8 = 0;
    *(uint64_u *)&g_1498e50e0 = 0;
    *(uint64_u *)&g_1498e5968 = 0;
    *(uint64_u *)&g_1498e5f08 = 0;
    *(uint64_u *)&g_1498e50f0 = 0;
    *(uint64_u *)&g_1498e5998 = 0;
    *(uint64_u *)&g_1498e5a58 = 0;
    *(uint64_u *)&g_1498e5f18 = 0;
    *(uint64_u *)&g_1498e5100 = 0;
    *(uint64_u *)&g_1498e59a8 = 0;
    *(uint64_u *)&g_1498e5a68 = 0;
    *(uint64_u *)&g_1498e5a88 = 0;
    *(uint64_u *)&g_1498e5d28 = 0;
    *(uint64_u *)&g_1498e5e08 = 0;
    *(uint64_u *)&g_1498e5e18 = 0;
    *(uint64_u *)&g_1498e5ea8 = 0;
    *(uint64_u *)&g_1498e5a78 = 0;
    *(uint64_u *)&g_1498e5aa8 = 0;
    *(uint64_u *)&g_1498e5a98 = 0;
    *(uint64_u *)&g_1498e5c08 = 0;
    *(uint64_u *)&g_1498e5958 = 0;
    *(ptr_u *)&g_1498e5960 = (void *)sub_140004380;
    *(uint64_u *)&g_1498e5bf8 = 0;
    *(uint64_u *)&g_1498e5c58 = 0;
    *(uint64_u *)&g_1498e59b8 = 0;
    *(uint64_u *)&g_1498e5c18 = 0;
    *(uint64_u *)&g_1498e5130 = 0;
    *(uint64_u *)&g_1498e59c8 = 0;
    *(uint64_u *)&g_1498e5988 = 0;
    *(uint64_u *)&g_1498e5a38 = 0;
    *(uint64_u *)&g_1498e5a48 = 0;
    *(uint64_u *)&g_1498e5158 = 0;
    *(uint64_u *)&g_1498e5178 = 0;
    *(uint64_u *)&g_1498e59d8 = 0;
    *(uint64_u *)&g_1498e5cd8 = 0;
    *(uint64_u *)&g_1498e5188 = 0;
    *(uint64_u *)&g_1498e5948 = 0;
    *(uint64_u *)&g_1498e5978 = 0;
    *(uint64_u *)&g_1498e59e8 = 0;
    *(uint64_u *)&g_1498e5a28 = 0;
    *(uint64_u *)&g_1498e5ca8 = 0;
    *(uint64_u *)&g_1498e5ce8 = 0;
    *(uint64_u *)&g_1498e5cf8 = 0;
    *(uint64_u *)&g_1498e5d18 = 0;
    *(uint64_u *)&g_1498e5d38 = 0;
    *(uint64_u *)&g_1498e5d48 = 0;
    *(uint64_u *)&g_1498e5db8 = 0;
    *(uint64_u *)&g_1498e5de8 = 0;
    *(uint64_u *)&g_1498e5e58 = 0;
    *(uint64_u *)&g_1498e5e78 = 0;
    *(uint64_u *)&g_1498e50b0 = 0;
    *(uint64_u *)&g_1498e5110 = 0;
    *(uint64_u *)&g_1498e5120 = 0;
    *(uint64_u *)&g_1498e5148 = 0;
    *(uint64_u *)&g_1498e5198 = 0;
    *(uint64_u *)&g_1498e5a08 = 0;
    *(uint64_u *)&g_1498e5a18 = 0;
    *(uint64_u *)&g_1498e5c48 = 0;
    *(uint64_u *)&g_1498e59f8 = 0;
    *(uint64_u *)&g_1498e5c28 = 0;
    *(uint64_u *)&g_1498e5c38 = 0;
    *(uint64_u *)&g_1498e5cb8 = 0;
    *(uint64_u *)&g_1498e5cc8 = 0;
    *(uint64_u *)&g_1498e5d08 = 0;
    *(uint64_u *)&g_1498e5d58 = 0;
    *(uint64_u *)&g_1498e5d68 = 0;
    *(uint64_u *)&g_1498e5d78 = 0;
    *(uint64_u *)&g_1498e5d88 = 0;
    *(uint64_u *)&g_1498e5dc8 = 0;
    *(uint64_u *)&g_1498e5dd8 = 0;
    *(uint64_u *)&g_1498e5df8 = 0;
    *(uint64_u *)&g_1498e5e68 = 0;
    *(uint64_u *)&g_1498e5eb8 = 0;
    *(uint128_u *)&g_1498e6048 = 0;
    *(ptr_u *)&g_1498e51e8 = (void *)sub_145dc1080;
    *(ptr_u *)&g_1498e51f8 = (void *)sub_145dc10e0;
    *(ptr_u *)&g_1498e5170 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e51b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e51c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f30 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f70 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4ec8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e59c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5138 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5990 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a40 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a50 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e50b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5118 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498e5128 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498e5150 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e51a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a10 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498e5a20 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498e5c50 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5218 = (void *)sub_145dc11a0;
    *(ptr_u *)&g_1498e5208 = (void *)sub_145dc1140;
    *(ptr_u *)&g_1498e51d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f80 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f90 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4ee0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e59d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5160 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5180 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5df0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5228 = (void *)sub_1458dd6b0;
    *(ptr_u *)&g_1498e5238 = (void *)sub_1458dd630;
    *(ptr_u *)&g_1498e51d8 = (void *)sub_141841040;
    *(ptr_u *)&g_1498e4fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f00 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f10 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f20 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e59e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5190 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5950 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5980 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a30 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5cb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d20 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d40 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d50 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5dc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e60 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e80 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5258 = (void *)sub_1458dd5a0;
    *(ptr_u *)&g_1498e5248 = (void *)sub_145949590;
    *(uint64_u *)&g_1498e51e0 = v2;
    *(ptr_u *)&g_1498e51f0 = (void *)&g_1498e51d8;
    *(ptr_u *)&g_1498e4fe0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f40 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e59f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5268 = (void *)sub_145dc11b0;
    *(ptr_u *)&g_1498e5278 = (void *)sub_145949500;
    *(ptr_u *)&g_1498e5200 = (void *)&g_1498e51e8;
    *(ptr_u *)&g_1498e5210 = (void *)&g_1498e51f8;
    *(ptr_u *)&g_1498e4ff0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5000 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f50 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a00 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5c30 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5c40 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5298 = (void *)sub_1458c93f0;
    *(ptr_u *)&g_1498e5288 = (void *)sub_145dc1220;
    *(ptr_u *)&g_1498e5220 = (void *)&g_1498e5208;
    *(ptr_u *)&g_1498e5230 = (void *)&g_1498e5218;
    *(ptr_u *)&g_1498e5010 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e4f60 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5da0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5db0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e30 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e40 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e50 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e90 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e52a8 = (void *)sub_1458c94b0;
    *(ptr_u *)&g_1498e52b8 = (void *)sub_1458c9440;
    *(ptr_u *)&g_1498e5240 = (void *)&g_1498e5228;
    *(ptr_u *)&g_1498e5250 = (void *)&g_1498e5238;
    *(ptr_u *)&g_1498e5020 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e52d8 = (void *)sub_1458c92b0;
    *(ptr_u *)&g_1498e52c8 = (void *)sub_1458c9340;
    *(ptr_u *)&g_1498e5260 = (void *)&g_1498e5248;
    *(ptr_u *)&g_1498e5270 = (void *)&g_1498e5258;
    *(ptr_u *)&g_1498e5030 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5ed0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5ee0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e52e8 = (void *)sub_145dc1230;
    *(ptr_u *)&g_1498e52f8 = (void *)sub_145dc12a0;
    *(ptr_u *)&g_1498e5280 = (void *)&g_1498e5268;
    *(ptr_u *)&g_1498e5290 = (void *)&g_1498e5278;
    *(ptr_u *)&g_1498e5040 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5318 = (void *)sub_145a83a60;
    *(ptr_u *)&g_1498e5308 = (void *)sub_145dc1320;
    *(ptr_u *)&g_1498e52a0 = (void *)&g_1498e5288;
    *(ptr_u *)&g_1498e52b0 = (void *)&g_1498e5298;
    *(ptr_u *)&g_1498e5050 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5f00 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5328 = (void *)sub_145a839e0;
    *(ptr_u *)&g_1498e5338 = (void *)sub_145a83960;
    *(ptr_u *)&g_1498e52c0 = (void *)&g_1498e52a8;
    *(ptr_u *)&g_1498e52d0 = (void *)&g_1498e52b8;
    *(ptr_u *)&g_1498e5060 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5f10 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5358 = (void *)sub_14589b5b0;
    *(ptr_u *)&g_1498e5348 = (void *)sub_145dc1330;
    *(ptr_u *)&g_1498e52e0 = (void *)&g_1498e52c8;
    *(ptr_u *)&g_1498e52f0 = (void *)&g_1498e52d8;
    *(ptr_u *)&g_1498e5070 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5f20 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5368 = (void *)sub_14589b560;
    *(ptr_u *)&g_1498e5378 = (void *)sub_14589b4c0;
    *(ptr_u *)&g_1498e5300 = (void *)&g_1498e52e8;
    *(ptr_u *)&g_1498e5310 = (void *)&g_1498e52f8;
    *(ptr_u *)&g_1498e5080 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5f28 = (void *)sub_145903b80;
    *(ptr_u *)&g_1498e5398 = (void *)sub_145afd940;
    *(ptr_u *)&g_1498e5388 = (void *)sub_14589b430;
    *(ptr_u *)&g_1498e5320 = (void *)&g_1498e5308;
    *(ptr_u *)&g_1498e5330 = (void *)&g_1498e5318;
    *(ptr_u *)&g_1498e5090 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e53a8 = (void *)sub_145afd8c0;
    *(ptr_u *)&g_1498e53b8 = (void *)sub_145dc1390;
    *(ptr_u *)&g_1498e5340 = (void *)&g_1498e5328;
    *(ptr_u *)&g_1498e5350 = (void *)&g_1498e5338;
    *(ptr_u *)&g_1498e50a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e53d8 = (void *)sub_1459c98f0;
    *(ptr_u *)&g_1498e53c8 = (void *)sub_1459c9960;
    *(ptr_u *)&g_1498e5360 = (void *)&g_1498e5348;
    *(ptr_u *)&g_1498e5370 = (void *)&g_1498e5358;
    *(ptr_u *)&g_1498e50c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e53e8 = (void *)sub_1459c9870;
    *(ptr_u *)&g_1498e53f8 = (void *)sub_145dc13a0;
    *(ptr_u *)&g_1498e5380 = (void *)&g_1498e5368;
    *(ptr_u *)&g_1498e5390 = (void *)&g_1498e5378;
    *(ptr_u *)&g_1498e50d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5418 = (void *)sub_145ac9be0;
    *(ptr_u *)&g_1498e5408 = (void *)sub_145dc1410;
    *(ptr_u *)&g_1498e53a0 = (void *)&g_1498e5388;
    *(ptr_u *)&g_1498e53b0 = (void *)&g_1498e5398;
    *(ptr_u *)&g_1498e50e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5428 = (void *)sub_145dc1480;
    *(ptr_u *)&g_1498e5438 = (void *)sub_145dc1490;
    *(ptr_u *)&g_1498e53c0 = (void *)&g_1498e53a8;
    *(ptr_u *)&g_1498e53d0 = (void *)&g_1498e53b8;
    *(ptr_u *)&g_1498e50f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5458 = (void *)sub_145aca4e0;
    *(ptr_u *)&g_1498e5448 = (void *)sub_145dc14a0;
    *(ptr_u *)&g_1498e53e0 = (void *)&g_1498e53c8;
    *(ptr_u *)&g_1498e53f0 = (void *)&g_1498e53d8;
    *(ptr_u *)&g_1498e5108 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d30 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e10 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e20 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5468 = (void *)sub_145aca460;
    *(ptr_u *)&g_1498e5478 = (void *)sub_145dc1500;
    *(ptr_u *)&g_1498e5400 = (void *)&g_1498e53e8;
    *(ptr_u *)&g_1498e5410 = (void *)&g_1498e53f8;
    *(ptr_u *)&g_1498e5f38 = (void *)sub_145903bd0;
    *(ptr_u *)&g_1498e5f40 = (void *)&g_1498e5f28;
    *(ptr_u *)&g_1498e5498 = (void *)sub_145dc1520;
    *(ptr_u *)&g_1498e5488 = (void *)sub_145dc1510;
    *(ptr_u *)&g_1498e5420 = (void *)&g_1498e5408;
    *(ptr_u *)&g_1498e5430 = (void *)&g_1498e5418;
    *(ptr_u *)&g_1498e5f48 = (void *)sub_145903c20;
    *(ptr_u *)&g_1498e5f50 = (void *)&g_1498e5f38;
    *(ptr_u *)&g_1498e54a8 = (void *)sub_145b1a330;
    *(ptr_u *)&g_1498e54b8 = (void *)sub_145b1a2b0;
    *(ptr_u *)&g_1498e5440 = (void *)&g_1498e5428;
    *(ptr_u *)&g_1498e5450 = (void *)&g_1498e5438;
    *(ptr_u *)&g_1498e5f58 = (void *)sub_145904080;
    *(ptr_u *)&g_1498e5f60 = (void *)&g_1498e5f48;
    *(ptr_u *)&g_1498e54d8 = (void *)sub_145dc1590;
    *(ptr_u *)&g_1498e54c8 = (void *)sub_145dc1530;
    *(ptr_u *)&g_1498e5460 = (void *)&g_1498e5448;
    *(ptr_u *)&g_1498e5470 = (void *)&g_1498e5458;
    *(ptr_u *)&g_1498e5f68 = (void *)sub_1459040d0;
    *(ptr_u *)&g_1498e5f70 = (void *)&g_1498e5f58;
    *(ptr_u *)&g_1498e54e8 = (void *)sub_145dc15f0;
    *(ptr_u *)&g_1498e54f8 = (void *)sub_145dc1600;
    *(ptr_u *)&g_1498e5480 = (void *)&g_1498e5468;
    *(ptr_u *)&g_1498e5490 = (void *)&g_1498e5478;
    *(ptr_u *)&g_1498e5f78 = (void *)sub_145904210;
    *(ptr_u *)&g_1498e5f80 = (void *)&g_1498e5f68;
    *(ptr_u *)&g_1498e5518 = (void *)sub_145a73730;
    *(ptr_u *)&g_1498e5508 = (void *)sub_145a737a0;
    *(ptr_u *)&g_1498e54a0 = (void *)&g_1498e5488;
    *(ptr_u *)&g_1498e54b0 = (void *)&g_1498e5498;
    *(ptr_u *)&g_1498e5f88 = (void *)sub_1459041a0;
    *(ptr_u *)&g_1498e5f90 = (void *)&g_1498e5f78;
    *(ptr_u *)&g_1498e5528 = (void *)sub_145a736b0;
    *(ptr_u *)&g_1498e5538 = (void *)sub_145dc1610;
    *(ptr_u *)&g_1498e54c0 = (void *)&g_1498e54a8;
    *(ptr_u *)&g_1498e54d0 = (void *)&g_1498e54b8;
    *(ptr_u *)&g_1498e5f98 = (void *)sub_145904120;
    *(ptr_u *)&g_1498e5fa0 = (void *)&g_1498e5f88;
    *(ptr_u *)&g_1498e5558 = (void *)sub_145dc16d0;
    *(ptr_u *)&g_1498e5548 = (void *)sub_145dc1670;
    *(ptr_u *)&g_1498e54e0 = (void *)&g_1498e54c8;
    *(ptr_u *)&g_1498e54f0 = (void *)&g_1498e54d8;
    *(ptr_u *)&g_1498e5fa8 = (void *)sub_145903fd0;
    *(ptr_u *)&g_1498e5fb0 = (void *)&g_1498e5f98;
    *(ptr_u *)&g_1498e5568 = (void *)sub_145aca5b0;
    *(ptr_u *)&g_1498e5578 = (void *)sub_145aca530;
    *(ptr_u *)&g_1498e5500 = (void *)&g_1498e54e8;
    *(ptr_u *)&g_1498e5510 = (void *)&g_1498e54f8;
    *(ptr_u *)&g_1498e5fb8 = (void *)sub_145903d10;
    *(ptr_u *)&g_1498e5fc0 = (void *)&g_1498e5fa8;
    *(ptr_u *)&g_1498e5598 = (void *)sub_145dc1790;
    *(ptr_u *)&g_1498e5588 = (void *)sub_145dc1730;
    *(ptr_u *)&g_1498e5520 = (void *)&g_1498e5508;
    *(ptr_u *)&g_1498e5530 = (void *)&g_1498e5518;
    *(ptr_u *)&g_1498e5fc8 = (void *)sub_145903c70;
    *(ptr_u *)&g_1498e5fd0 = (void *)&g_1498e5fb8;
    *(ptr_u *)&g_1498e55a8 = (void *)sub_145a738e0;
    *(ptr_u *)&g_1498e55b8 = (void *)sub_145a73870;
    *(ptr_u *)&g_1498e5540 = (void *)&g_1498e5528;
    *(ptr_u *)&g_1498e5550 = (void *)&g_1498e5538;
    *(ptr_u *)&g_1498e5fd8 = (void *)sub_145903ae0;
    *(ptr_u *)&g_1498e5fe0 = (void *)&g_1498e5fc8;
    *(ptr_u *)&g_1498e55d8 = (void *)sub_145a73a20;
    *(ptr_u *)&g_1498e55c8 = (void *)sub_145a737f0;
    *(ptr_u *)&g_1498e5560 = (void *)&g_1498e5548;
    *(ptr_u *)&g_1498e5570 = (void *)&g_1498e5558;
    *(ptr_u *)&g_1498e5fe8 = (void *)sub_145903cc0;
    *(ptr_u *)&g_1498e5ff0 = (void *)&g_1498e5fd8;
    *(ptr_u *)&g_1498e55e8 = (void *)sub_145a739b0;
    *(ptr_u *)&g_1498e55f8 = (void *)sub_145a73930;
    *(ptr_u *)&g_1498e5580 = (void *)&g_1498e5568;
    *(ptr_u *)&g_1498e5590 = (void *)&g_1498e5578;
    *(ptr_u *)&g_1498e5ff8 = (void *)sub_145903f80;
    *(ptr_u *)&g_1498e6000 = (void *)&g_1498e5fe8;
    *(ptr_u *)&g_1498e5618 = (void *)sub_145aca680;
    *(ptr_u *)&g_1498e5608 = (void *)sub_145dc17f0;
    *(ptr_u *)&g_1498e55a0 = (void *)&g_1498e5588;
    *(ptr_u *)&g_1498e55b0 = (void *)&g_1498e5598;
    *(ptr_u *)&g_1498e6008 = (void *)sub_145903ef0;
    *(ptr_u *)&g_1498e6010 = (void *)&g_1498e5ff8;
    *(ptr_u *)&g_1498e5628 = (void *)sub_145aca600;
    *(ptr_u *)&g_1498e5638 = (void *)sub_145dc1850;
    *(ptr_u *)&g_1498e55c0 = (void *)&g_1498e55a8;
    *(ptr_u *)&g_1498e55d0 = (void *)&g_1498e55b8;
    *(ptr_u *)&g_1498e6018 = (void *)sub_145903e30;
    *(ptr_u *)&g_1498e6020 = (void *)&g_1498e6008;
    *(ptr_u *)&g_1498e5658 = (void *)sub_145dc1870;
    *(ptr_u *)&g_1498e5648 = (void *)sub_145dc1860;
    *(ptr_u *)&g_1498e55e0 = (void *)&g_1498e55c8;
    *(ptr_u *)&g_1498e55f0 = (void *)&g_1498e55d8;
    *(ptr_u *)&g_1498e6028 = (void *)sub_145903e90;
    *(ptr_u *)&g_1498e6030 = (void *)&g_1498e6018;
    *(ptr_u *)&g_1498e5668 = (void *)sub_145b19370;
    *(ptr_u *)&g_1498e5678 = (void *)sub_145dc1880;
    *(ptr_u *)&g_1498e5600 = (void *)&g_1498e55e8;
    *(ptr_u *)&g_1498e5610 = (void *)&g_1498e55f8;
    *(ptr_u *)&g_1498e6038 = (void *)sub_145903d80;
    *(ptr_u *)&g_1498e6040 = (void *)&g_1498e6028;
    *(ptr_u *)&g_1498e5698 = (void *)sub_145dc1940;
    *(ptr_u *)&g_1498e5688 = (void *)sub_145dc18e0;
    *(ptr_u *)&g_1498e5620 = (void *)&g_1498e5608;
    *(ptr_u *)&g_1498e5630 = (void *)&g_1498e5618;
    *(ptr_u *)&g_1498e56a8 = (void *)sub_145a73a70;
    *(ptr_u *)&g_1498e56b8 = (void *)sub_145dc19a0;
    *(ptr_u *)&g_1498e5640 = (void *)&g_1498e5628;
    *(ptr_u *)&g_1498e5650 = (void *)&g_1498e5638;
    *(ptr_u *)&g_1498e56d8 = (void *)sub_145aca6d0;
    *(ptr_u *)&g_1498e56c8 = (void *)sub_145aca750;
    *(ptr_u *)&g_1498e5660 = (void *)&g_1498e5648;
    *(ptr_u *)&g_1498e5670 = (void *)&g_1498e5658;
    *(ptr_u *)&g_1498e56e8 = (void *)sub_145dc19b0;
    *(ptr_u *)&g_1498e56f8 = (void *)sub_145dc1a10;
    *(ptr_u *)&g_1498e5680 = (void *)&g_1498e5668;
    *(ptr_u *)&g_1498e5690 = (void *)&g_1498e5678;
    *(ptr_u *)&g_1498e5718 = (void *)sub_145dc1ad0;
    *(ptr_u *)&g_1498e5708 = (void *)sub_145dc1a70;
    *(ptr_u *)&g_1498e56a0 = (void *)&g_1498e5688;
    *(ptr_u *)&g_1498e56b0 = (void *)&g_1498e5698;
    *(ptr_u *)&g_1498e5728 = (void *)sub_145a0cf70;
    *(ptr_u *)&g_1498e5738 = (void *)sub_145dc1ae0;
    *(ptr_u *)&g_1498e56c0 = (void *)&g_1498e56a8;
    *(ptr_u *)&g_1498e56d0 = (void *)&g_1498e56b8;
    *(ptr_u *)&g_1498e5758 = (void *)sub_145dc1ba0;
    *(ptr_u *)&g_1498e5748 = (void *)sub_145dc1b40;
    *(ptr_u *)&g_1498e56e0 = (void *)&g_1498e56c8;
    *(ptr_u *)&g_1498e56f0 = (void *)&g_1498e56d8;
    *(ptr_u *)&g_1498e5768 = (void *)sub_145dc1c00;
    *(ptr_u *)&g_1498e5778 = (void *)sub_145dc1c60;
    *(ptr_u *)&g_1498e5700 = (void *)&g_1498e56e8;
    *(ptr_u *)&g_1498e5710 = (void *)&g_1498e56f8;
    *(ptr_u *)&g_1498e5798 = (void *)sub_145dc1d30;
    *(ptr_u *)&g_1498e5788 = (void *)sub_145dc1cd0;
    *(ptr_u *)&g_1498e5720 = (void *)&g_1498e5708;
    *(ptr_u *)&g_1498e5730 = (void *)&g_1498e5718;
    *(ptr_u *)&g_1498e57a8 = (void *)sub_145dc1da0;
    *(ptr_u *)&g_1498e57b8 = (void *)sub_145dc1e00;
    *(ptr_u *)&g_1498e5740 = (void *)&g_1498e5728;
    *(ptr_u *)&g_1498e5750 = (void *)&g_1498e5738;
    *(ptr_u *)&g_1498e57d8 = (void *)sub_145dc1ec0;
    *(ptr_u *)&g_1498e57c8 = (void *)sub_145dc1e60;
    *(ptr_u *)&g_1498e5760 = (void *)&g_1498e5748;
    *(ptr_u *)&g_1498e5770 = (void *)&g_1498e5758;
    *(ptr_u *)&g_1498e57e8 = (void *)sub_145dc1f20;
    *(ptr_u *)&g_1498e57f8 = (void *)sub_145dc1f80;
    *(ptr_u *)&g_1498e5780 = (void *)&g_1498e5768;
    *(ptr_u *)&g_1498e5790 = (void *)&g_1498e5778;
    *(ptr_u *)&g_1498e5818 = (void *)sub_145dc2040;
    *(ptr_u *)&g_1498e5808 = (void *)sub_145dc1fe0;
    *(ptr_u *)&g_1498e57a0 = (void *)&g_1498e5788;
    *(ptr_u *)&g_1498e57b0 = (void *)&g_1498e5798;
    *(ptr_u *)&g_1498e5828 = (void *)sub_145dc20a0;
    *(ptr_u *)&g_1498e5838 = (void *)sub_145dc2100;
    *(ptr_u *)&g_1498e57c0 = (void *)&g_1498e57a8;
    *(ptr_u *)&g_1498e57d0 = (void *)&g_1498e57b8;
    *(ptr_u *)&g_1498e5858 = (void *)sub_145aca820;
    *(ptr_u *)&g_1498e5848 = (void *)sub_145dc2160;
    *(ptr_u *)&g_1498e57e0 = (void *)&g_1498e57c8;
    *(ptr_u *)&g_1498e57f0 = (void *)&g_1498e57d8;
    *(ptr_u *)&g_1498e5868 = (void *)sub_145aca7a0;
    *(ptr_u *)&g_1498e5878 = (void *)sub_145dc2170;
    *(ptr_u *)&g_1498e5800 = (void *)&g_1498e57e8;
    *(ptr_u *)&g_1498e5810 = (void *)&g_1498e57f8;
    *(ptr_u *)&g_1498e5898 = (void *)sub_145dc2230;
    *(ptr_u *)&g_1498e5888 = (void *)sub_145dc21d0;
    *(ptr_u *)&g_1498e5820 = (void *)&g_1498e5808;
    *(ptr_u *)&g_1498e5830 = (void *)&g_1498e5818;
    *(ptr_u *)&g_1498e58a8 = (void *)sub_1459be560;
    *(ptr_u *)&g_1498e58b8 = (void *)sub_145dc2290;
    *(ptr_u *)&g_1498e5840 = (void *)&g_1498e5828;
    *(ptr_u *)&g_1498e5850 = (void *)&g_1498e5838;
    *(ptr_u *)&g_1498e58d8 = (void *)sub_14591d300;
    *(ptr_u *)&g_1498e58c8 = (void *)sub_14591d370;
    *(ptr_u *)&g_1498e5860 = (void *)&g_1498e5848;
    *(ptr_u *)&g_1498e5870 = (void *)&g_1498e5858;
    *(ptr_u *)&g_1498e58f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5900 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5880 = (void *)&g_1498e5868;
    *(ptr_u *)&g_1498e5890 = (void *)&g_1498e5878;
    *(ptr_u *)&g_1498e5908 = (void *)sub_145dc22a0;
    *(ptr_u *)&g_1498e5918 = (void *)sub_145a73ca0;
    *(ptr_u *)&g_1498e58a0 = (void *)&g_1498e5888;
    *(ptr_u *)&g_1498e58b0 = (void *)&g_1498e5898;
    *(ptr_u *)&g_1498e5938 = (void *)sub_145a73bb0;
    *(ptr_u *)&g_1498e5928 = (void *)sub_145a73c30;
    *(ptr_u *)&g_1498e58c0 = (void *)&g_1498e58a8;
    *(ptr_u *)&g_1498e58d0 = (void *)&g_1498e58b8;
    *(ptr_u *)&g_1498e5970 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e59b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a70 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e58e0 = (void *)&g_1498e58c8;
    *(ptr_u *)&g_1498e5910 = (void *)&g_1498e58d8;
    *(ptr_u *)&g_1498e59a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a60 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5a80 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5920 = (void *)&g_1498e5908;
    *(ptr_u *)&g_1498e5930 = (void *)&g_1498e5918;
    *(ptr_u *)&g_1498e5a90 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5940 = (void *)&g_1498e5928;
    *(ptr_u *)&g_1498e5ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5ab8 = (void *)sub_145dc22b0;
    *(ptr_u *)&g_1498e5ac0 = (void *)&g_1498e5938;
    *(ptr_u *)&g_1498e5ad8 = (void *)sub_14599fed0;
    *(ptr_u *)&g_1498e5ac8 = (void *)sub_14599fe80;
    *(ptr_u *)&g_1498e5ad0 = (void *)&g_1498e5ab8;
    *(ptr_u *)&g_1498e5ae0 = (void *)&g_1498e5ac8;
    *(ptr_u *)&g_1498e5ae8 = (void *)sub_145dc22c0;
    *(ptr_u *)&g_1498e5af8 = (void *)sub_145dc22d0;
    *(ptr_u *)&g_1498e5af0 = (void *)&g_1498e5ad8;
    *(ptr_u *)&g_1498e5b00 = (void *)&g_1498e5ae8;
    *(ptr_u *)&g_1498e5b18 = (void *)sub_145dc22e0;
    *(ptr_u *)&g_1498e5b08 = (void *)sub_1459a03d0;
    *(ptr_u *)&g_1498e5b10 = (void *)&g_1498e5af8;
    *(ptr_u *)&g_1498e5b20 = (void *)&g_1498e5b08;
    *(ptr_u *)&g_1498e5b28 = (void *)sub_1459a0380;
    *(ptr_u *)&g_1498e5b38 = (void *)sub_1459a0280;
    *(ptr_u *)&g_1498e5b30 = (void *)&g_1498e5b18;
    *(ptr_u *)&g_1498e5b40 = (void *)&g_1498e5b28;
    *(ptr_u *)&g_1498e5b58 = (void *)sub_1459a0120;
    *(ptr_u *)&g_1498e5b48 = (void *)sub_1459a00d0;
    *(ptr_u *)&g_1498e5b50 = (void *)&g_1498e5b38;
    *(ptr_u *)&g_1498e5b60 = (void *)&g_1498e5b48;
    *(ptr_u *)&g_1498e5b68 = (void *)sub_1459a0170;
    *(ptr_u *)&g_1498e5b78 = (void *)sub_14599ff20;
    *(ptr_u *)&g_1498e5b70 = (void *)&g_1498e5b58;
    *(ptr_u *)&g_1498e5b80 = (void *)&g_1498e5b68;
    *(ptr_u *)&g_1498e5b98 = (void *)sub_14599ffd0;
    *(ptr_u *)&g_1498e5b88 = (void *)sub_1459a02e0;
    *(ptr_u *)&g_1498e5b90 = (void *)&g_1498e5b78;
    *(ptr_u *)&g_1498e5ba0 = (void *)&g_1498e5b88;
    *(ptr_u *)&g_1498e5ba8 = (void *)sub_14599fdb0;
    *(ptr_u *)&g_1498e5bb8 = (void *)sub_14599ff70;
    *(ptr_u *)&g_1498e5bb0 = (void *)&g_1498e5b98;
    *(ptr_u *)&g_1498e5bc0 = (void *)&g_1498e5ba8;
    *(ptr_u *)&g_1498e5bd8 = (void *)sub_14599fe20;
    *(ptr_u *)&g_1498e5bc8 = (void *)sub_145dc22f0;
    *(ptr_u *)&g_1498e5bd0 = (void *)&g_1498e5bb8;
    *(ptr_u *)&g_1498e5be0 = (void *)&g_1498e5bc8;
    *(ptr_u *)&g_1498e5be8 = (void *)sub_14599fc70;
    *(ptr_u *)&g_1498e5c00 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5bf0 = (void *)&g_1498e5bd8;
    *(ptr_u *)&g_1498e5c10 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5c20 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5c60 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5c68 = (void *)sub_145aa8a80;
    *(ptr_u *)&g_1498e5c70 = (void *)&g_1498e5be8;
    *(ptr_u *)&g_1498e5c88 = (void *)sub_1458e3270;
    *(ptr_u *)&g_1498e5c78 = (void *)sub_145aa8a10;
    *(ptr_u *)&g_1498e5c80 = (void *)&g_1498e5c68;
    *(ptr_u *)&g_1498e5c90 = (void *)&g_1498e5c78;
    *(ptr_u *)&g_1498e5c98 = (void *)sub_1458e31a0;
    *(ptr_u *)&g_1498e5ca0 = (void *)&g_1498e5c88;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498e5c98;
    *(ptr_u *)&g_1498e5dd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e70 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5f30 = (void *)&g_1498e5c98;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498e6038;
    *(ptr_u *)&g_1498e5ce0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5cc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5cd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d60 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d70 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d80 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d90 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5de0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5cf0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d00 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5d10 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e5e00 = (void *)sub_140004380;
    atexit(sub_143e4ff00);
    *(uint64_u *)&g_1498e6060 = 0;
    *(uint64_u *)&g_1498e6070 = 0;
    *(uint64_u *)&g_1498e6080 = 0;
    *(uint64_u *)&g_1498e6180 = 0;
    *(uint64_u *)&g_1498e60e0 = 0;
    *(uint64_u *)&g_1498e6140 = 0;
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1498e6190 = 0;
    *(uint64_u *)&g_1498e61a0 = 0;
    *(uint64_u *)&g_1498e61b0 = 0;
    *(uint64_u *)&g_1498e61c0 = 0;
    *(uint64_u *)&g_1498e61d0 = 0;
    *(uint64_u *)&g_1498e61e0 = 0;
    *(uint64_u *)&g_1498e61f0 = 0;
    *(uint64_u *)&g_1498e6200 = 0;
    *(uint64_u *)&g_1498e6210 = 0;
    *(uint64_u *)&g_1498e6260 = 0;
    *(uint64_u *)&g_1498e6270 = 0;
    *(uint64_u *)&g_1498e60d0 = 0;
    *(uint64_u *)&g_1498e60f0 = 0;
    *(uint64_u *)&g_1498e6100 = 0;
    *(uint64_u *)&g_1498e6110 = 0;
    *(uint64_u *)&g_1498e6120 = 0;
    *(uint64_u *)&g_1498e6130 = 0;
    *(uint64_u *)&g_1498e6150 = 0;
    *(uint64_u *)&g_1498e6160 = 0;
    *(uint64_u *)&g_1498e6170 = 0;
    *(uint64_u *)&g_1498e6220 = 0;
    *(uint64_u *)&g_1498e6230 = 0;
    *(uint64_u *)&g_1498e6240 = 0;
    *(uint64_u *)&g_1498e6250 = 0;
    *(ptr_u *)&g_1498e60f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6108 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6118 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6128 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6158 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6168 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6178 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6228 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498e6238 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498e6248 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498e6258 = (void *)sub_144083f30;
    *(uint128_u *)&g_1498e6380 = 0;
    *(ptr_u *)&g_1498e6068 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e60a0 = (void *)sub_1459deea0;
    *(ptr_u *)&g_1498e6188 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e60d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6138 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6078 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e60b0 = (void *)sub_1459dee30;
    *(ptr_u *)&g_1498e61a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6088 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e61c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6090 = (void *)sub_1459def10;
    *(ptr_u *)&g_1498e61e8 = (void *)sub_140004380;
    *(uint64_u *)&g_1498e6098 = v3;
    *(ptr_u *)&g_1498e60a8 = (void *)&g_1498e6090;
    *(ptr_u *)&g_1498e6208 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e60b8 = (void *)&g_1498e60a0;
    *(ptr_u *)&g_1498e60c0 = (void *)sub_1459deda0;
    *(ptr_u *)&g_1498e60c8 = (void *)&g_1498e60b0;
    *(ptr_u *)&g_1498e6268 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e60e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6148 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6280 = (void *)sub_145dc2300;
    *(ptr_u *)&g_1498e6288 = (void *)&g_1498e60c0;
    *(ptr_u *)&g_1498e6198 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6290 = (void *)sub_145dc2310;
    *(ptr_u *)&g_1498e6298 = (void *)&g_1498e6280;
    *(ptr_u *)&g_1498e61b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e62c0 = (void *)sub_1459e9ac0;
    *(ptr_u *)&g_1498e61d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e62d0 = (void *)sub_145dc2320;
    *(ptr_u *)&g_1498e61f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6300 = (void *)sub_1459e9bb0;
    *(ptr_u *)&g_1498e6218 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6310 = (void *)sub_1459e9c00;
    *(ptr_u *)&g_1498e6278 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e6340 = (void *)sub_1459e9cf0;
    *(ptr_u *)&g_1498e62a0 = (void *)sub_1459e9a20;
    *(ptr_u *)&g_1498e62a8 = (void *)&g_1498e6290;
    *(ptr_u *)&g_1498e6350 = (void *)sub_1459e9d40;
    *(ptr_u *)&g_1498e62b0 = (void *)sub_1459e9a70;
    *(ptr_u *)&g_1498e62b8 = (void *)&g_1498e62a0;
    *(ptr_u *)&g_1498e62c8 = (void *)&g_1498e62b0;
    *(ptr_u *)&g_1498e62e0 = (void *)sub_1459e9b10;
    *(ptr_u *)&g_1498e62d8 = (void *)&g_1498e62c0;
    *(ptr_u *)&g_1498e62e8 = (void *)&g_1498e62d0;
    *(ptr_u *)&g_1498e62f0 = (void *)sub_1459e9b60;
    *(ptr_u *)&g_1498e62f8 = (void *)&g_1498e62e0;
    *(ptr_u *)&g_1498e6308 = (void *)&g_1498e62f0;
    *(ptr_u *)&g_1498e6320 = (void *)sub_1459e9c50;
    *(ptr_u *)&g_1498e6318 = (void *)&g_1498e6300;
    *(ptr_u *)&g_1498e6328 = (void *)&g_1498e6310;
    *(ptr_u *)&g_1498e6330 = (void *)sub_1459e9ca0;
    *(ptr_u *)&g_1498e6338 = (void *)&g_1498e6320;
    *(ptr_u *)&g_1498e6348 = (void *)&g_1498e6330;
    *(ptr_u *)&g_1498e6360 = (void *)sub_1459e9d90;
    *(ptr_u *)&g_1498e6358 = (void *)&g_1498e6340;
    *(ptr_u *)&g_1498e6368 = (void *)&g_1498e6350;
    *(ptr_u *)&g_1498e6370 = (void *)sub_1459e97a0;
    *(ptr_u *)&g_1498e6378 = (void *)&g_1498e6360;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498e6370;
    atexit(sub_143e4ff60);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1498e63a0 = 0;
    *(uint64_u *)&g_1498e63b0 = 0;
    *(uint64_u *)&g_1498e6390 = 0;
    *(ptr_u *)&g_1498e6398 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e63a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e63d0 = (void *)sub_145a6b110;
    *(ptr_u *)&g_1498e63f0 = (void *)sub_145a6b020;
    *(ptr_u *)&g_1498e63b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498e63e0 = (void *)sub_145a6b090;
    *(ptr_u *)&g_1498e63c0 = (void *)sub_145dc2330;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498e63f0;
    *(uint64_u *)&g_1498e63c8 = v4;
    *(ptr_u *)&g_1498e63d8 = (void *)&g_1498e63c0;
    *(ptr_u *)&g_1498e63e8 = (void *)&g_1498e63d0;
    *(ptr_u *)&g_1498e63f8 = (void *)&g_1498e63e0;
    return (uint64_t)&g_1498e63e0;
}
