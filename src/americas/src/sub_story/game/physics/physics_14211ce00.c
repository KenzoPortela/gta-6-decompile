#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211ce00.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/system/system_141744720.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void sub_14211ce00(void)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    uint32_t local_14;

    if (*(uint32_u *)&g_149edd970 == 0) {
        sub_141744720();
        v1 = *(uint64_u *)&g_14aab84f8;
        v2 = *(uint32_u *)&g_14aab8594;
        if (((v2 > 0) & (v1 != 0)) == 1) {
            sub_145051b80(&local_14, v1, (uint32_t)v2);
            v3 = *(uint64_u *)&g_14aab8500;
            v4 = *(uint64_u *)&g_14aab8508;
            *(uint32_u *)&g_149edd940 = local_14;
            *(uint32_u *)&g_149edd968 = v2;
            *(uint64_u *)&g_149edd948 = v3;
            *(uint64_u *)&g_149edd958 = v4;
        }
        *(uint32_u *)&g_149edd970 = 1;
    }
    return;
}
