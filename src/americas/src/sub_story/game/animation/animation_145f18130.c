#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f18130.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140d74ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/animation/animation_145a5e3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e525f0.h"

uint64_t sub_145f18130(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e1da10 = 0;
    *(ptr_u *)&g_149e1da18 = (void *)sub_140004380;
    *(uint64_u *)&g_149e1da20 = 0;
    *(uint64_u *)&g_149e1da30 = 0;
    *(uint64_u *)&g_149e1da70 = 0;
    *(uint64_u *)&g_149e1da90 = 0;
    *(uint64_u *)&g_149e1da60 = 0;
    *(uint64_u *)&g_149e1da80 = 0;
    *(ptr_u *)&g_149e1da78 = (void *)sub_144083fb0;
    *(ptr_u *)&g_149e1da98 = (void *)sub_144083fb0;
    *(ptr_u *)&g_149e1da28 = (void *)sub_144084070;
    *(ptr_u *)&g_149e1daa0 = (void *)sub_145e525f0;
    *(ptr_u *)&g_149e1da38 = (void *)sub_144084030;
    *(ptr_u *)&g_149e1da40 = (void *)sub_145a5e440;
    *(uint64_u *)&g_149e1da48 = v1;
    *(ptr_u *)&g_149e1da50 = (void *)sub_145a5e3d0;
    *(ptr_u *)&g_149e1da58 = (void *)&g_149e1da40;
    *(ptr_u *)&g_149e1da68 = (void *)sub_144083ff0;
    *(ptr_u *)&g_149e1da88 = (void *)sub_144083ff0;
    *(ptr_u *)&g_149e1daa8 = (void *)&g_149e1da50;
    *(ptr_u *)&g_149e1dab0 = (void *)sub_145a5e4b0;
    *(ptr_u *)&g_149e1dab8 = (void *)&g_149e1daa0;
    *(uint64_u *)&g_149e1da00 = 0x7e50015b00000001;
    *(uint64_u *)((void *)&g_149e1da00 + 8) = 0x2291212a09c5f917;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e1dab0;
    return (uint64_t)&g_149e1daa0;
}
