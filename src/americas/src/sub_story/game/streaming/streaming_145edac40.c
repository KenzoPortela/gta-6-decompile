#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_14599dff0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53760.h"

uint64_t sub_145edac40(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14856e360 = 0;
    *(ptr_u *)&g_14856e368 = (void *)sub_140004380;
    *(uint64_u *)&g_14856e380 = 0;
    *(uint64_u *)&g_14856e3a0 = 0;
    *(uint64_u *)&g_14856e3c0 = 0;
    *(uint64_u *)&g_14856e3e0 = 0;
    *(uint64_u *)&g_14856e350 = 0;
    *(uint64_u *)&g_14856e370 = 0;
    *(ptr_u *)&g_14856e378 = (void *)sub_140004380;
    *(uint64_u *)&g_14856e390 = 0;
    *(uint64_u *)&g_14856e3b0 = 0;
    *(uint64_u *)&g_14856e3d0 = 0;
    *(ptr_u *)&g_14856e358 = (void *)sub_140004380;
    *(ptr_u *)&g_14856e388 = (void *)sub_140004380;
    *(ptr_u *)&g_14856e3f0 = (void *)sub_145d53760;
    *(ptr_u *)&g_14856e398 = (void *)sub_144084070;
    *(ptr_u *)&g_14856e3b8 = (void *)sub_144084070;
    *(ptr_u *)&g_14856e3d8 = (void *)sub_144084070;
    *(ptr_u *)&g_14856e3a8 = (void *)sub_144084030;
    *(ptr_u *)&g_14856e3c8 = (void *)sub_144084030;
    *(ptr_u *)&g_14856e3e8 = (void *)sub_144084030;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14856e400 = (void *)sub_14599e1d0;
    *(ptr_u *)&g_14856e408 = (void *)&g_14856e3f0;
    *(ptr_u *)&g_14856e410 = (void *)sub_14599e220;
    *(ptr_u *)&g_14856e418 = (void *)&g_14856e400;
    *(ptr_u *)&g_14856e440 = (void *)sub_14599e270;
    *(ptr_u *)&g_14856e450 = (void *)sub_14599e2c0;
    *(uint64_u *)&g_14856e3f8 = v1;
    *(ptr_u *)&g_14856e480 = (void *)sub_14599dff0;
    *(ptr_u *)&g_14856e420 = (void *)sub_14599e380;
    *(ptr_u *)&g_14856e428 = (void *)&g_14856e410;
    *(ptr_u *)&g_14856e430 = (void *)sub_14599e310;
    *(ptr_u *)&g_14856e438 = (void *)&g_14856e420;
    *(ptr_u *)&g_14856e448 = (void *)&g_14856e430;
    *(ptr_u *)&g_14856e460 = (void *)sub_14599e0e0;
    *(ptr_u *)&g_14856e458 = (void *)&g_14856e440;
    *(ptr_u *)&g_14856e468 = (void *)&g_14856e450;
    *(ptr_u *)&g_14856e470 = (void *)sub_14599e070;
    *(ptr_u *)&g_14856e478 = (void *)&g_14856e460;
    *(ptr_u *)&g_14856e488 = (void *)&g_14856e470;
    *(ptr_u *)&g_14abce390 = (void *)&g_14856e480;
    return (uint64_t)&g_14856e470;
}
