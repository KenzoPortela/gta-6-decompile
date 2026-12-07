#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e736b0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aedb0.h"
#include "americas/src/sub_story/game/audio/audio_1407af130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407afae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b00b0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/frontend/frontend_14144d340.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_1448524d0.h"
#include "americas/src/sub_story/game/audio/audio_144852610.h"
#include "americas/src/sub_story/game/audio/audio_144852750.h"
#include "americas/src/sub_story/game/audio/audio_144852890.h"
#include "americas/src/sub_story/game/audio/audio_144852980.h"
#include "americas/src/sub_story/game/audio/audio_144852a70.h"
#include "americas/src/sub_story/game/audio/audio_144852b60.h"
#include "americas/src/sub_story/game/audio/audio_144852c50.h"
#include "americas/src/sub_story/game/audio/audio_144852cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e736b0(void)
{
    v256_t v1;
    uint64_t v2;

    v1 = *(v256_t *)&g_1461817c0;
    *(uint32_u *)&g_149e58260 = 0;
    *(uint64_u *)&g_149e58268 = 127;
    *(uint64_u *)&g_149e58270 = 127;
    *(uint64_u *)&g_149e58278 = 0xffffffffffffffff;
    *(uint8_t *)&g_149e58280 = 0;
    *(v256_u *)&g_149e58288 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e582a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e582c8 = 0;
    *(uint128_u *)&g_149e58408 = 0;
    *(v256_t *)&g_149e58340 = v1;
    *(v256_t *)&g_149e58360 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149e58380 = 0xffffffff;
    atexit(sub_1448524d0);
    *(uint128_u *)&g_149e58418 = 0;
    atexit(sub_144852610);
    *(uint128_u *)&g_149e58430 = 0;
    atexit(sub_144852750);
    *(uint8_t *)&g_149e5846f = 0;
    *(uint128_u *)&g_149e58440 = 0;
    *(uint32_u *)&g_149e58450 = 0;
    *(uint128_u *)&g_149e58457 = 0;
    *(uint64_u *)&g_149e58464 = 0;
    atexit(sub_144852890);
    *(uint8_t *)&g_149e5849f = 0;
    *(uint128_u *)&g_149e58470 = 0;
    *(uint32_u *)&g_149e58480 = 0;
    *(uint128_u *)&g_149e58487 = 0;
    *(uint64_u *)&g_149e58494 = 0;
    atexit(sub_144852980);
    *(uint8_t *)&g_149e584cf = 0;
    *(uint128_u *)&g_149e584a0 = 0;
    *(uint32_u *)&g_149e584b0 = 0;
    *(uint128_u *)&g_149e584b7 = 0;
    *(uint64_u *)&g_149e584c4 = 0;
    atexit(sub_144852a70);
    *(uint32_u *)&g_149e584d0 = 0;
    *(uint64_u *)&g_149e584d8 = 127;
    *(uint64_u *)&g_149e584e0 = 127;
    *(uint8_t *)&g_149e58517 = 0;
    *(uint128_u *)&g_149e584e8 = 0;
    *(uint32_u *)&g_149e584f8 = 0;
    *(uint128_u *)&g_149e584ff = 0;
    *(uint64_u *)&g_149e5850c = 0;
    atexit(sub_144852b60);
    *(uint8_t *)&g_149e5853f = 0;
    *(uint64_u *)&g_149e58518 = 0;
    *(uint32_u *)&g_149e58520 = 0xffffffff;
    *(uint128_u *)&g_149e58528 = 0;
    *(uint32_u *)&g_149e58538 = 0;
    atexit(sub_144852c50);
    *(uint8_t *)&g_149e58557 = 0;
    *(uint128_u *)&g_149e58540 = 0;
    *(uint32_u *)&g_149e58550 = 0;
    atexit(sub_144852cd0);
    *(uint8_t *)&g_149e5856f = 0;
    *(uint128_u *)&g_149e58558 = 0;
    *(uint32_u *)&g_149e58568 = 0;
    v2 = atexit(sub_144852ce0);
    *(v256_u *)&g_149e58580 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e585a0 = v256(0, 0, 0, 0);
    return v2;
}
