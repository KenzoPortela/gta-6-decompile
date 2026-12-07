#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_1402e75d0.h"
#include "americas/src/sub_story/game/audio/audio_140764870.h"

void sub_140764800(void)
{
    if ((uint8_t)sub_140764870() == 0) {
        sub_140764850();
        sub_140764840();
        *(uint8_t *)&g_1484a1020 = *(uint8_t *)&g_1484a1020 ^ 1;
    }
    if (*(uint8_t *)&g_14849fb80 == 1) {
        *(uint8_t *)&g_14849fb7e = *(uint8_t *)&g_14849fb7f;
    }
    return;
}

void sub_140764840(void)
{
    *(uint8_t *)&g_1484ce0a0 = *(uint8_t *)&g_1484ce0a0 ^ 1;
    return;
}

void sub_140764850(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_148d59c29 == 1), 0)) {
        *(uint32_u *)&g_148d42238 = 1 - *(uint32_u *)&g_148d42238;
    }
    return;
}
