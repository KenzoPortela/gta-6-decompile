#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e51080.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/physics/physics_140fb0a10.h"
#include "americas/src/sub_story/game/physics/physics_1420f0c60.h"
#include "americas/src/sub_story/game/physics/physics_1420f1570.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_14442fea0.h"
#include "americas/src/sub_story/game/physics/physics_14442feb0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_14549f780.h"
#include "americas/src/sub_story/game/physics/physics_14559b350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e51080(void)
{
    uint8_t local_48[32];

    *(uint32_u *)&g_14a95dee8 = 0;
    *(uint64_u *)&g_14a95def0 = 127;
    *(uint64_u *)&g_14a95def8 = 127;
    *(uint64_u *)&g_14a95df00 = 0xffffffffffffffff;
    *(uint8_t *)&g_14a95df08 = 0;
    *(uint64_u *)&g_149dd7178 = 127;
    *(uint64_u *)&g_149dd7170 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7180 = 0;
    *(uint32_u *)&g_149dd718c = 1000;
    *(uint32_u *)&g_149dd7190 = 0;
    *(uint64_u *)&g_149dd7198 = 127;
    *(uint64_u *)&g_149dd71a0 = 127;
    *(uint32_u *)&g_149dd71a8 = *(uint32_u *)&g_149dd71a8 & 0x80000000;
    sub_144dd57c0(local_48, 0, sub_14442fea0, 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_140644000;
    *(v256_u *)&g_149dd71b8 = *(v256_u *)local_48;
    *(uint64_u *)&g_149dd71f0 = 127;
    *(uint64_u *)&g_149dd71e8 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd71f8 = 0;
    *(uint32_u *)&g_149dd7204 = 1000;
    *(uint32_u *)&g_14a95deb8 = 0;
    *(uint64_u *)&g_14a95dec0 = 0x1f47f;
    *(uint64_u *)&g_14a95dec8 = 0x1f47f;
    *(uint64_u *)&g_14a95ded0 = 0xffffffffffffffff;
    *(uint8_t *)&g_14a95ded8 = 0;
    *(uint64_u *)&g_149dd7218 = 127;
    *(uint64_u *)&g_149dd7210 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7220 = 0;
    *(uint32_u *)&g_149dd722c = 1000;
    *(ptr_u *)&g_149dd7258 = (void *)&g_149dd7260;
    *(uint64_u *)&g_149dd7250 = 128;
    atexit(sub_14442feb0);
    *(uint64_u *)&g_149dd7a68 = 127;
    *(uint64_u *)&g_149dd7a60 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7a70 = 0;
    *(uint32_u *)&g_149dd7a7c = 1000;
    *(uint64_u *)&g_149dd7a88 = 127;
    *(uint64_u *)&g_149dd7a80 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7a90 = 0;
    *(uint64_u *)&g_14ab440c8 = 0;
    *(uint64_u *)&g_14ab440d0 = 0xffffffff00000000;
    *(uint64_u *)&g_149dd7ab8 = 0;
    *(uint64_u *)&g_149dd7ac0 = 0xffffffff00000000;
    *(uint64_u *)&g_149dd7238 = 0;
    *(uint64_u *)&g_149dd7240 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7a9c = 1000;
    *(uint16_u *)&g_14ab440d8 = 0;
    *(uint16_u *)&g_149dd7ac8 = 10;
    *(uint16_u *)&g_149dd7248 = 22;
    *(uint8_t *)&g_149fedda8 = 0;
    *(uint32_u *)&g_149dd7ad8 = 0;
    *(uint64_u *)&g_149fee650 = 0x3c23d70a3ba3d70a;
    *(uint64_u *)((void *)&g_149fee650 + 8) = 0x3c23d70a3e4ccccd;
    *(uint32_u *)&g_149fee660 = 0x3e803e8;
    *(uint64_u *)&g_149dd7ae0 = 127;
    *(uint64_u *)&g_149dd7ae8 = 127;
    *(uint32_u *)&g_149dd7af0 = 0;
    *(uint64_u *)&g_149dd7af8 = 127;
    *(uint64_u *)&g_149dd7b00 = 127;
    *(uint8_t *)&g_149dd7b08 = 0;
    *(uint32_u *)&g_14aad4568 = 0;
    *(uint64_u *)&g_14aad4570 = 127;
    *(uint64_u *)&g_14aad4578 = 127;
    *(uint64_u *)&g_14aad4580 = 0xffffffffffffffff;
    *(uint8_t *)&g_14aad4588 = 0;
    *(uint32_u *)&g_14a95de00 = 0;
    *(uint64_u *)&g_14a95de08 = 127;
    *(uint64_u *)&g_14a95de10 = 127;
    *(uint64_u *)&g_14a95de18 = 0xffffffffffffffff;
    *(uint8_t *)&g_14a95de20 = 0;
    return 127;
}
