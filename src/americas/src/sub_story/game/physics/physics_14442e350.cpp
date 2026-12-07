#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442e350.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/camera/camera_140a104a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/audio/audio_1419031b0.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/audio/audio_1419780b0.h"
#include "americas/src/sub_story/game/system/system_14199ef10.h"
#include "americas/src/sub_story/game/network/network_141a400f0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b300.h"
#include "americas/src/sub_story/game/audio/audio_1420eea50.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14442e350(void)
{
    *(uint64_u *)&g_149dc62d8 = 0;
    *(uint64_u *)&g_149dc62f8 = 0;
    *(uint128_u *)&g_149dc6320 = 0;
    *(uint128_u *)&g_149dc6338 = 0;
    *(uint128_u *)&g_149dc6350 = 0;
    *(uint128_u *)&g_149dc6368 = 0;
    *(uint128_u *)&g_149dc6380 = 0;
    *(uint128_u *)&g_149dc6398 = 0;
    *(uint128_u *)&g_149dc63b0 = 0;
    *(uint64_u *)&g_149dc62e8 = 0;
    *(uint64_u *)&g_149dc6308 = 0;
    *(uint128_u *)&g_149dc63c8 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6400))->ctor();
    *(uint64_u *)&g_149dc63f0 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc6518 = 0;
    *(uint32_u *)&g_149dc6520 = 0;
    *(uint8_t *)&g_149dc63f8 = 0;
    *(uint128_t *)&g_149dc63e0 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6548))->ctor();
    *(uint64_u *)&g_149dc6538 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc6660 = 0;
    *(uint32_u *)&g_149dc6668 = 0;
    *(uint8_t *)&g_149dc6540 = 0;
    *(uint128_u *)&g_149dc6528 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6690))->ctor();
    *(uint64_u *)&g_149dc6680 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc67a8 = 0;
    *(uint32_u *)&g_149dc67b0 = 0;
    *(uint8_t *)&g_149dc6688 = 0;
    *(uint128_t *)&g_149dc6670 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc67d8))->ctor();
    *(uint64_u *)&g_149dc67c8 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc68f0 = 0;
    *(uint32_u *)&g_149dc68f8 = 0;
    *(uint8_t *)&g_149dc67d0 = 0;
    *(uint128_u *)&g_149dc67b8 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6920))->ctor();
    *(uint64_u *)&g_149dc6910 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc6a38 = 0;
    *(uint32_u *)&g_149dc6a40 = 0;
    *(uint8_t *)&g_149dc6918 = 0;
    *(uint128_t *)&g_149dc6900 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6a68))->ctor();
    *(uint64_u *)&g_149dc6a58 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc6b80 = 0;
    *(uint32_u *)&g_149dc6b88 = 0;
    *(uint8_t *)&g_149dc6a60 = 0;
    *(uint128_u *)&g_149dc6a48 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6bb0))->ctor();
    *(uint64_u *)&g_149dc6ba0 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc6cc8 = 0;
    *(uint32_u *)&g_149dc6cd0 = 0;
    *(uint8_t *)&g_149dc6ba8 = 0;
    *(uint128_t *)&g_149dc6b90 = 0;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_149dc6cf8))->ctor();
    *(uint64_u *)&g_149dc6ce8 = 0xffffffffffffffff;
    *(uint64_u *)&g_149dc6e10 = 0;
    *(uint32_u *)&g_149dc6e18 = 0;
    *(uint8_t *)&g_149dc6cf0 = 0;
    *(uint128_u *)&g_149dc6cd8 = 0;
    atexit(sub_14442e7b0);
    *(uint64_u *)&g_149dc6e30 = 127;
    *(uint64_u *)&g_149dc6e28 = 0xffffffff00000000;
    *(uint32_u *)&g_149dc6e38 = 0;
    *(uint32_u *)&g_149dc6e44 = 1000;
    sub_1420eea50();
    *(uint64_u *)&g_149dd6ea8 = 0;
    *(uint64_u *)&g_149dd6ec8 = 0;
    *(uint32_u *)&g_149dd6f50 = 0;
    *(uint64_u *)&g_149dd6f58 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd6f60 = 0;
    *(uint32_u *)&g_149dd6ea0 = 0;
    *(uint64_u *)&g_149dd6eb8 = 0;
    *(uint64_u *)&g_149dd6ed8 = 0;
    *(uint64_u *)&g_149dd6f88 = 0;
    *(v256_u *)&g_149dd6f68 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd6f78 = 127;
    *(uint64_u *)&g_149dd6f70 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd6f80 = 0;
    *(uint64_u *)&g_149dd6f8c = 1000;
    *(uint64_u *)&g_149dd6f98 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd6fa0 = 0;
    *(v256_u *)&g_149dd6fa8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd6fc8 = 0;
    *(uint64_u *)&g_149dd6fb8 = 127;
    *(uint64_u *)&g_149dd6fb0 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd6fc0 = 0;
    *(uint64_u *)&g_149dd6fcc = 1000;
    *(uint64_u *)&g_149dd6fd8 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd6fe0 = 0;
    *(v256_u *)&g_149dd6fe8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd7008 = 0;
    *(uint64_u *)&g_149dd6ff8 = 127;
    *(uint64_u *)&g_149dd6ff0 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7000 = 0;
    *(uint64_u *)&g_149dd700c = 1000;
    *(uint64_u *)&g_149dd7018 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd7020 = 0;
    *(v256_u *)&g_149dd7028 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd7048 = 0;
    *(uint64_u *)&g_149dd7038 = 127;
    *(uint64_u *)&g_149dd7030 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7040 = 0;
    *(uint64_u *)&g_149dd704c = 1000;
    *(uint64_u *)&g_149dd7058 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd7060 = 0;
    *(v256_u *)&g_149dd7068 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd7088 = 0;
    *(uint64_u *)&g_149dd7078 = 127;
    *(uint64_u *)&g_149dd7070 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7080 = 0;
    *(uint64_u *)&g_149dd708c = 1000;
    *(uint64_u *)&g_149dd7098 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd70a0 = 0;
    *(v256_u *)&g_149dd70a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd70c8 = 0;
    *(uint64_u *)&g_149dd70b8 = 127;
    *(uint64_u *)&g_149dd70b0 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd70c0 = 0;
    *(uint64_u *)&g_149dd70cc = 1000;
    *(uint64_u *)&g_149dd70d8 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd70e0 = 0;
    *(v256_u *)&g_149dd70e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd7108 = 0;
    *(uint64_u *)&g_149dd70f8 = 127;
    *(uint64_u *)&g_149dd70f0 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7100 = 0;
    *(uint64_u *)&g_149dd710c = 1000;
    *(uint64_u *)&g_149dd7118 = 0xffffffffffffffff;
    *(uint8_t *)&g_149dd7120 = 0;
    *(v256_u *)&g_149dd7128 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149dd7148 = 0;
    *(uint64_u *)&g_149dd7138 = 127;
    *(uint64_u *)&g_149dd7130 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7140 = 0;
    *(uint32_u *)&g_149dd714c = 1000;
    *(uint64_u *)&g_149dd7158 = 127;
    *(uint64_u *)&g_149dd7150 = 0xffffffff00000000;
    *(uint32_u *)&g_149dd7160 = 0;
    *(uint32_u *)&g_149dd716c = 1000;
    return 127;
}
