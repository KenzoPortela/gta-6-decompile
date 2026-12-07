#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39490.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b56150.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141491040.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/task/ai_141e24dd0.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/task/ai_14524bdb0.h"

void sub_145c39490(void)
{
    uint64_t v1;
    uint8_t local_88[16];
    uint32_t local_6c;
    uint8_t local_66[14];
    uint128_t local_58;
    uint8_t local_40[37];

    *(uint16_u *)&g_1476666f8 = (uint16_t)sub_1408e8930(0xb0051c51, 0);
    *(uint16_u *)&g_1476666fa = (uint16_t)sub_1408e8930(0x73adbc27, 0);
    *(uint16_u *)&g_1476666fc = (uint16_t)sub_1408e8930(0x1a06bf2f, 0);
    *(uint16_u *)&g_1476666fe = (uint16_t)sub_1408e8930(0xbc2f259b, 0);
    *(uint16_u *)&g_147666700 = (uint16_t)sub_1408e8930(0xf604cab0, 0);
    *(uint16_u *)&g_147666702 = (uint16_t)sub_1408e8930(0x8b50606c, 0);
    *(uint16_u *)&g_147666704 = (uint16_t)sub_1408e8930(0x38aad4a, 0);
    *(uint16_u *)&g_147665d38 = (uint16_t)sub_1408e8930(0x3aebcf44, 0);
    *(uint16_u *)&g_147665d3a = (uint16_t)sub_1408e8930(0xf6a0da73, 0);
    *(uint16_u *)&g_147665d3c = (uint16_t)sub_1408e8930(0x2f82f2e8, 0);
    *(uint16_u *)&g_147665d3e = (uint16_t)sub_1408e8930(0xc3b7b49c, 0);
    *(uint16_u *)&g_147665d40 = (uint16_t)sub_1408e8930(0xbfcbfcfb, 0);
    *(uint16_u *)&g_147665d42 = (uint16_t)sub_1408e8930(0x162ca7ad, 0);
    *(uint16_u *)&g_147665d44 = (uint16_t)sub_1408e8930(0x71adecad, 0);
    *(uint16_u *)&g_147665d46 = (uint16_t)sub_1408e8930(0xc81f672, 0);
    *(uint64_u *)&g_147666708 = sub_1450cd090(0xfeb65fd);
    v1 = sub_1450cd090(0x1291e174);
    *(uint64_u *)&g_147665d48 = v1;
    if (v1 == 0) {
        *(uint64_u *)&g_147665d48 = *(uint64_u *)&g_14a958670;
    }
    *(uint32_u *)&g_1468ba6a8 = (uint32_t)sub_1419f3f90("river_reflmap");
    local_6c = 0x80808080;
    sub_14501f4a0(local_66, 28, 1, 1, 1, 0, 255, 1, 1);
    *(ptr_u *)local_40 = &local_6c;
    *(uint64_u *)&local_40[8] = 4;
    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[29] = 0;
    local_58 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)&g_147666710 = sub_145204e60(0x4698fb1f299289, local_66, 0, 2, local_40, 8, 0, &local_58, *(uint64_u *)local_88, __unset(stack_50));
    sub_145c396d0();
    sub_141e24dd0();
    return;
}

void sub_145c396d0(void)
{
    struct s_145c396d0_32 *v1;

    v1 = (struct s_145c396d0_32 *)sub_141adcc20("water_river_flow_tile_cache", 0);
    *(ptr_u *)&g_147b9a840 = v1;
    *(uint8_t *)&g_1469483c2 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xefb624e8);
    *(uint16_u *)&g_147b9a848 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x6fb33072, 1, 232);
    *(uint16_u *)&g_147b9a84a = (uint16_t)sub_1408e8930(0x9c250ffc, 3);
    return;
}
