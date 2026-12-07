#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0ea10.h"
#include "americas/src/sub_story/game/camera/camera_140494ca0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145c0eaf0.h"

int32_t sub_145c0ea10(void)
{
    sub_145c0eb30();
    *(uint64_u *)&g_14ab47f60 = 0;
    *(uint32_u *)&g_14ab47f68 = 0;
    *(uint64_u *)&g_14ab47f70 = 0;
    *(uint32_u *)&g_14ab47f78 = 0;
    *(uint32_u *)&g_14ab47f80 = 0;
    *(uint32_u *)&g_14ab48110 = 0;
    *(uint32_u *)&g_14ab48714 = 0;
    *(v256_u *)&g_14ab48d18 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14ab4a3e8 = 0xffffffff;
    *(uint32_u *)&g_14ab4baa8 = 0xffffffff;
    *(v256_t *)&g_14ab4bae0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab4bd70 = 0;
    *(uint32_u *)&g_14ab4bd78 = 0;
    sub_140495340(&g_14ab4bd80);
    *(uint64_u *)&g_14ab4e6c0 = 0;
    *(uint32_u *)&g_14ab4e6c8 = 0;
    *(uint64_u *)&g_14ab4e6d0 = 0;
    *(uint32_u *)&g_14ab4e6d8 = 0;
    atexit(sub_1443422d0);
    sub_145c0eaf0();
    *(uint64_u *)&g_149aa53c0 = 0;
    *(uint16_u *)&g_149aa53c8 = 0;
    *(uint16_u *)&g_149aa53d0 = 0;
    *(uint8_t *)&g_149aa53b8 = 0;
    *(ptr_u *)&g_149aa5450 = (void *)&g_1465e1ec0;
    return atexit(sub_1443425e0);
}
