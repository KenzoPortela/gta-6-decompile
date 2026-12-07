#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e13930.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14061ca80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d326a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32740.h"
#include "americas/src/sub_story/game/audio/audio_1443b41d0.h"
#include "americas/src/sub_story/game/audio/audio_1443b4220.h"
#include "americas/src/sub_story/game/audio/audio_1443b4270.h"
#include "americas/src/sub_story/game/audio/audio_1443b4280.h"
#include "americas/src/sub_story/game/audio/audio_1443b42a0.h"
#include "americas/src/sub_story/game/audio/audio_1443b42c0.h"
#include "americas/src/sub_story/game/audio/audio_1443b42d0.h"
#include "americas/src/sub_story/game/audio/audio_1443b42e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e13930(void)
{
    *(uint64_u *)&g_149af5748 = 127;
    *(uint64_u *)&g_149af5740 = 0xffffffff00000000;
    *(uint32_u *)&g_149af5750 = 0;
    *(uint32_u *)&g_149af575c = 1000;
    *(uint64_u *)&g_149af5760 = 64;
    atexit(sub_1443b41d0);
    *(uint64_u *)&g_149b95370 = 64;
    atexit(sub_1443b4220);
    sub_1405b7db0(((struct s_1405b7c30_0 *)(&g_149c34f90)));
    atexit(sub_1443b4270);
    *(uint64_u *)&g_149c37770 = 0;
    *(uint16_u *)&g_149c37778 = 0;
    *(uint16_u *)&g_149c37780 = 0;
    atexit(sub_1443b4280);
    *(uint64_u *)&g_149c37788 = 0;
    *(uint8_t *)&g_149c37790 = 0;
    *(uint8_t *)&g_149c37798 = 0;
    atexit(sub_1443b42a0);
    *(uint8_t *)&g_149c3779c = 0;
    *(uint8_t *)&g_149c377a8 = 0;
    *(uint64_u *)&g_149c377e0 = 0;
    *(uint32_u *)&g_149c377f0 = 0;
    *(uint64_u *)&g_149c377ac = 0xbf800000ffffffff;
    *(uint8_t *)&g_149c377b4 = 0;
    *(uint64_u *)&g_149c377b8 = 0xbf800000ffffffff;
    *(uint8_t *)&g_149c377c0 = 0;
    *(uint64_u *)&g_149c377c4 = 0xbf800000ffffffff;
    *(uint8_t *)&g_149c377cc = 0;
    *(uint64_u *)&g_149c377d0 = 0xbf800000ffffffff;
    *(uint64_u *)&g_149c377a0 = 0xbf800000ffffffff;
    *(uint32_u *)&g_149c377d8 = 0;
    *(uint64_u *)&g_149c377e8 = 0xffffffff;
    ((struct class_1465f55a0 *)((struct class_1465f55a0 *)&g_149c37800))->ctor();
    atexit(sub_1443b42c0);
    ((struct class_1465f55c0 *)((struct class_1465f55c0 *)&g_149c37820))->ctor();
    atexit(sub_1443b42d0);
    ((struct class_1465f55e0 *)((struct class_1465f55e0 *)&g_149c37848))->ctor();
    return atexit(sub_1443b42e0);
}
