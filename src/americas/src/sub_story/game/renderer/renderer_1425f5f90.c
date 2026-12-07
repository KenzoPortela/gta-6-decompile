#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5f90.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/task/ai_144ed3dd0.h"

int32_t sub_1425f5f90(int32_t a1, int32_t a2)
{
    int32_t v1, v3, v4;
    uint64_t v2, v5, v6;
    uint32_t v7;
    uint8_t local_30[12];
    uint8_t local_20[12];
    uint8_t local_10[12];

    v1 = *(uint32_u *)&g_14957f1ac;
    if (v1 == 0) {
        v2 = (uint32_t)v1;
    } else {
        v3 = v1 / a1;
        v4 = v1 % a1;
        v5 = *(uint64_u *)&g_14957f190;
        *(uint64_u *)local_20 = *(uint64_u *)&g_14957f1a0;
        v6 = ((int64_t)((v4 < a2 ? v4 : a2) + v3 * a2) << 2) + *(uint64_u *)&g_14957f1b0;
        *(uint32_u *)&local_20[8] = *(uint32_u *)&g_14957f19c;
        *(uint64_u *)local_30 = v5;
        *(uint64_u *)local_10 = v6;
        *(uint32_u *)&local_10[8] = (v4 > a2) + (uint32_t)v3;
        v7 = *(uint32_u *)&g_14957f18c;
        *(uint32_u *)&local_30[8] = v7;
        v2 = ((int32_t (*)(FD_ANYARGS))sub_144ed3dd0)(local_30, local_20, local_10, v7);
    }
    return v2;
}
