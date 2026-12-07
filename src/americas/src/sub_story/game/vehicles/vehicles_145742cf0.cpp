#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145742cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56560.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_14302e280.h"
#include "americas/src/sub_story/game/peds/peds_14302e340.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5550.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30330.h"
#include "americas/src/sub_story/game/network/network_145ac34f0.h"
#include "americas/src/sub_story/game/network/network_145ac35c0.h"
#include "americas/src/sub_story/game/task/ai_145d27a10.h"
#include "americas/src/sub_story/game/task/ai_145d27a20.h"
#include "americas/src/sub_story/game/task/ai_145d27a30.h"
#include "americas/src/sub_story/game/task/ai_145d27a40.h"
#include "americas/src/sub_story/game/task/ai_145d27a70.h"
#include "americas/src/sub_story/game/task/ai_145d27a80.h"
#include "americas/src/sub_story/game/task/ai_145d27aa0.h"
#include "americas/src/sub_story/game/task/ai_145d27ab0.h"

uint64_t sub_145742cf0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_147f03940 = 0;
    *(uint32_u *)&g_147f03948 = 0;
    *(uint64_u *)&g_147f03960 = 0;
    *(uint32_u *)&g_147f03968 = 0;
    *(uint64_u *)&g_147f03980 = 0;
    *(uint32_u *)&g_147f03988 = 0;
    *(uint64_u *)&g_147f039a0 = 0;
    *(uint32_u *)&g_147f039a8 = 0;
    *(uint64_u *)&g_147f039c0 = 0;
    *(uint32_u *)&g_147f039c8 = 0;
    atexit(sub_14302e280);
    ((struct class_1463ba0a0 *)((struct class_1463ba0a0 *)&g_14908ffa0))->ctor();
    atexit(sub_14302e340);
    *(uint32_u *)&g_14aaf4030 = 0;
    *(v256_u *)&g_14aaf4010 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14aaf4008 = (void *)&g_1462f9ce8;
    *(uint32_u *)&g_14aaf4048 = 0;
    *(uint128_u *)&g_14aaf4038 = 0;
    *(uint128_u *)&g_14aaf4050 = 0;
    *(uint8_t *)&g_14aaf4060 = 255;
    sub_14120a4f0(((struct s_14038f2e0_39 *)(&g_14aaf4008)), 0, 0);
    *(uint64_u *)&g_147f039e8 = 0;
    *(uint64_u *)&g_147f03a38 = 0;
    *(uint64_u *)&g_147f03a58 = 0;
    *(uint64_u *)&g_147f03a78 = 0;
    *(uint64_u *)&g_147f03a98 = 0;
    *(uint64_u *)&g_147f03ab8 = 0;
    *(uint64_u *)&g_147f03ad8 = 0;
    *(uint64_u *)&g_147f03af8 = 0;
    *(uint64_u *)&g_147f03b18 = 0;
    *(uint64_u *)&g_147f03b38 = 0;
    *(uint64_u *)&g_147f03b58 = 0;
    *(uint64_u *)&g_147f03b78 = 0;
    *(uint64_u *)&g_147f03ba8 = 0;
    *(uint64_u *)&g_147f03bc8 = 0;
    *(uint64_u *)&g_147f03be8 = 0;
    *(uint64_u *)&g_147f03c08 = 0;
    *(uint64_u *)&g_147f03c28 = 0;
    *(uint64_u *)&g_147f03c48 = 0;
    *(uint64_u *)&g_147f03c68 = 0;
    *(uint64_u *)&g_147f03c88 = 0;
    *(uint64_u *)&g_147f03ca8 = 0;
    *(uint64_u *)&g_147f03cc8 = 0;
    *(uint64_u *)&g_147f03cf8 = 0;
    *(uint64_u *)&g_147f03d18 = 0;
    *(uint64_u *)&g_147f03d38 = 0;
    *(uint64_u *)&g_147f039f8 = 0;
    *(uint64_u *)&g_147f03a08 = 0;
    *(uint64_u *)&g_147f03b88 = 0;
    *(uint64_u *)&g_147f03cd8 = 0;
    *(uint64_u *)&g_147f03d48 = 0;
    *(uint64_u *)&g_147f03d58 = 0;
    *(uint64_u *)&g_147f03d68 = 0;
    *(uint64_u *)&g_147f03d78 = 0;
    *(uint64_u *)&g_147f03a18 = 0;
    *(uint64_u *)&g_147f03a28 = 0;
    *(uint64_u *)&g_147f03a48 = 0;
    *(uint64_u *)&g_147f03a68 = 0;
    *(uint64_u *)&g_147f03a88 = 0;
    *(uint64_u *)&g_147f03aa8 = 0;
    *(uint64_u *)&g_147f03ac8 = 0;
    *(uint64_u *)&g_147f03ae8 = 0;
    *(uint64_u *)&g_147f03b08 = 0;
    *(uint64_u *)&g_147f03b28 = 0;
    *(uint64_u *)&g_147f03b48 = 0;
    *(uint64_u *)&g_147f03b68 = 0;
    *(uint64_u *)&g_147f03b98 = 0;
    *(uint64_u *)&g_147f03bb8 = 0;
    *(uint64_u *)&g_147f03bd8 = 0;
    *(uint64_u *)&g_147f03bf8 = 0;
    *(uint64_u *)&g_147f03c18 = 0;
    *(uint64_u *)&g_147f03c38 = 0;
    *(uint64_u *)&g_147f03c58 = 0;
    *(uint64_u *)&g_147f03c78 = 0;
    *(uint64_u *)&g_147f03c98 = 0;
    *(uint64_u *)&g_147f03cb8 = 0;
    *(uint64_u *)&g_147f03ce8 = 0;
    *(uint64_u *)&g_147f03d08 = 0;
    *(uint64_u *)&g_147f03d28 = 0;
    *(ptr_u *)&g_147f039f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03a40 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03a60 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03a80 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03aa0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03ac0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03ae0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03b00 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03b20 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03b40 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03b60 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03b80 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03bb0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03bd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03bf0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03c10 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03c30 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03c50 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03c70 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03c90 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03cb0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03cd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03d00 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03d20 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03d40 = (void *)sub_144083f30;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f03a20 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03a30 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03a50 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03a70 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03a90 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03ab0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03ad0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03af0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03b10 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03b30 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03b50 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03b70 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03ba0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03bc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03be0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03c00 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03c20 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03c40 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03c60 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03c80 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03ca0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03cc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03cf0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03d10 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03d30 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03a00 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03a10 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03b90 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03ce0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03d50 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03d60 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03d98 = (void *)sub_1458e5d40;
    *(ptr_u *)&g_147f03d70 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03dc8 = (void *)sub_1458e5d90;
    *(ptr_u *)&g_147f03d80 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03dd8 = (void *)sub_1458e5f10;
    *(ptr_u *)&g_147f03d88 = (void *)sub_1458e5d20;
    *(uint64_u *)&g_147f03d90 = v1;
    *(ptr_u *)&g_147f03e08 = (void *)sub_145d27a20;
    *(ptr_u *)&g_147f03da8 = (void *)sub_1458e5c90;
    *(ptr_u *)&g_147f03da0 = (void *)&g_147f03d88;
    *(ptr_u *)&g_147f03db0 = (void *)&g_147f03d98;
    *(ptr_u *)&g_147f03e18 = (void *)sub_1458e5e10;
    *(ptr_u *)&g_147f03db8 = (void *)sub_1458e5f80;
    *(ptr_u *)&g_147f03dc0 = (void *)&g_147f03da8;
    *(ptr_u *)&g_147f03dd0 = (void *)&g_147f03db8;
    *(ptr_u *)&g_147f03e48 = (void *)sub_145a30490;
    *(ptr_u *)&g_147f03de8 = (void *)sub_145d27a10;
    *(ptr_u *)&g_147f03de0 = (void *)&g_147f03dc8;
    *(ptr_u *)&g_147f03df0 = (void *)&g_147f03dd8;
    *(ptr_u *)&g_147f03e58 = (void *)sub_145a303b0;
    *(ptr_u *)&g_147f03df8 = (void *)sub_1458e5c30;
    *(ptr_u *)&g_147f03e00 = (void *)&g_147f03de8;
    *(ptr_u *)&g_147f03e10 = (void *)&g_147f03df8;
    *(ptr_u *)&g_147f03e88 = (void *)sub_1458e59f0;
    *(ptr_u *)&g_147f03e28 = (void *)sub_145a30440;
    *(ptr_u *)&g_147f03e20 = (void *)&g_147f03e08;
    *(ptr_u *)&g_147f03e30 = (void *)&g_147f03e18;
    *(ptr_u *)&g_147f03e98 = (void *)sub_1458e56a0;
    *(ptr_u *)&g_147f03e38 = (void *)sub_145a30500;
    *(ptr_u *)&g_147f03e40 = (void *)&g_147f03e28;
    *(ptr_u *)&g_147f03e50 = (void *)&g_147f03e38;
    *(ptr_u *)&g_147f03ec8 = (void *)sub_145d27a30;
    *(ptr_u *)&g_147f03e68 = (void *)sub_145ac3640;
    *(ptr_u *)&g_147f03e60 = (void *)&g_147f03e48;
    *(ptr_u *)&g_147f03e70 = (void *)&g_147f03e58;
    *(ptr_u *)&g_147f03ed8 = (void *)sub_1458e5ec0;
    *(ptr_u *)&g_147f03e78 = (void *)sub_145ac3570;
    *(ptr_u *)&g_147f03e80 = (void *)&g_147f03e68;
    *(ptr_u *)&g_147f03e90 = (void *)&g_147f03e78;
    *(ptr_u *)&g_147f03f08 = (void *)sub_1458e5980;
    *(ptr_u *)&g_147f03ea8 = (void *)sub_1458e5600;
    *(ptr_u *)&g_147f03ea0 = (void *)&g_147f03e88;
    *(ptr_u *)&g_147f03eb0 = (void *)&g_147f03e98;
    *(ptr_u *)&g_147f03f18 = (void *)sub_1458e5930;
    *(ptr_u *)&g_147f03eb8 = (void *)sub_1458e5550;
    *(ptr_u *)&g_147f03ec0 = (void *)&g_147f03ea8;
    *(ptr_u *)&g_147f03ed0 = (void *)&g_147f03eb8;
    *(ptr_u *)&g_147f03f48 = (void *)sub_145d27a50;
    *(ptr_u *)&g_147f03ee8 = (void *)sub_1458e57c0;
    *(ptr_u *)&g_147f03ee0 = (void *)&g_147f03ec8;
    *(ptr_u *)&g_147f03ef0 = (void *)&g_147f03ed8;
    *(ptr_u *)&g_147f03f58 = (void *)sub_145d27a60;
    *(ptr_u *)&g_147f03ef8 = (void *)sub_1458e5870;
    *(ptr_u *)&g_147f03f00 = (void *)&g_147f03ee8;
    *(ptr_u *)&g_147f03f10 = (void *)&g_147f03ef8;
    *(ptr_u *)&g_147f03f88 = (void *)sub_145d27a90;
    *(ptr_u *)&g_147f03f28 = (void *)sub_1458e58c0;
    *(ptr_u *)&g_147f03f20 = (void *)&g_147f03f08;
    *(ptr_u *)&g_147f03f30 = (void *)&g_147f03f18;
    *(ptr_u *)&g_147f03f98 = (void *)sub_145d27aa0;
    *(ptr_u *)&g_147f03f38 = (void *)sub_145d27a40;
    *(ptr_u *)&g_147f03f40 = (void *)&g_147f03f28;
    *(ptr_u *)&g_147f03f50 = (void *)&g_147f03f38;
    *(ptr_u *)&g_147f03fc8 = (void *)sub_145d27ad0;
    *(ptr_u *)&g_147f03f68 = (void *)sub_145d27a70;
    *(ptr_u *)&g_147f03f60 = (void *)&g_147f03f48;
    *(ptr_u *)&g_147f03f70 = (void *)&g_147f03f58;
    *(ptr_u *)&g_147f03f78 = (void *)sub_145d27a80;
    *(ptr_u *)&g_147f03f80 = (void *)&g_147f03f68;
    *(ptr_u *)&g_147f03f90 = (void *)&g_147f03f78;
    *(ptr_u *)&g_147f03fa8 = (void *)sub_145d27ab0;
    *(ptr_u *)&g_147f03fa0 = (void *)&g_147f03f88;
    *(ptr_u *)&g_147f03fb0 = (void *)&g_147f03f98;
    *(ptr_u *)&g_147f03fb8 = (void *)sub_145d27ac0;
    *(ptr_u *)&g_147f03fc0 = (void *)&g_147f03fa8;
    *(ptr_u *)&g_147f03fd0 = (void *)&g_147f03fb8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f03fc8;
    return (uint64_t)&g_147f03fa8;
}
