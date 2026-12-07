#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3c740.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_145ea4d80.h"

uint64_t sub_145f3c740(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14abce370 = (void *)sub_145ea4d80;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abce370;
    *(uint64_u *)&g_14abce378 = v1;
    return (uint64_t)&g_14abce370;
}
