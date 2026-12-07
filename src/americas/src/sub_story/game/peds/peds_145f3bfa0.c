#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/audio_145a3b350.h"

uint64_t sub_145f3bfa0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14abcc320 = 0;
    *(uint64_u *)&g_14abcc330 = 0;
    *(uint64_u *)&g_14abcc340 = 0;
    *(uint64_u *)&g_14abcc350 = 0;
    *(uint64_u *)&g_14abcc360 = 0;
    *(uint64_u *)&g_14abcc370 = 0;
    *(ptr_u *)&g_14abcc338 = (void *)sub_144084030;
    *(ptr_u *)&g_14abcc358 = (void *)sub_144084030;
    *(ptr_u *)&g_14abcc378 = (void *)sub_144084030;
    *(ptr_u *)&g_14abcc328 = (void *)sub_144084070;
    *(ptr_u *)&g_14abcc348 = (void *)sub_144084070;
    *(ptr_u *)&g_14abcc368 = (void *)sub_144084070;
    *(ptr_u *)&g_14abcc380 = (void *)sub_145a3b4a0;
    *(ptr_u *)&g_14abcc390 = (void *)sub_145a3b430;
    *(ptr_u *)&g_14abcc3a0 = (void *)sub_145a3b3c0;
    *(ptr_u *)&g_14abcc398 = (void *)&g_14abcc380;
    *(ptr_u *)&g_14abcc3a8 = (void *)&g_14abcc390;
    *(uint64_u *)&g_14abcc388 = v1;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abcc3b0;
    *(ptr_u *)&g_14abcc3b0 = (void *)sub_145a3b350;
    *(ptr_u *)&g_14abcc3b8 = (void *)&g_14abcc3a0;
    return (uint64_t)&g_14abcc3a0;
}
