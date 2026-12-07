#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8180.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

void sub_145ca8180(void)
{
    *(uint32_u *)&g_147592aa8 = 0;
    *(ptr_u *)&g_147591aa0 = (void *)&g_1461dcb20;
    *(uint64_u *)&g_147592ab0 = 255;
    sub_144f86dc0(&g_1475932b0);
    sub_144f86dc0(&g_1475932e8);
    sub_144f86dc0(&g_147593320);
    sub_14007b770(&g_147593358);
    *(uint64_u *)&g_147593374 = 0xffff;
    *(uint8_t *)&g_14759337c = 0;
    return;
}
