#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140216f10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/network/network_1456aba80.h"
#include "americas/src/sub_story/game/peds/peds_1456abe10.h"
#include "americas/src/sub_story/game/peds/peds_1456abe50.h"

void sub_140216f10(void *a1)
{
    uint64_t v1, v4, v5, v6, v8;
    float v2;
    int64_t v3;
    uint32_t v7;
    uint64_t local_20;

    sub_140004b40(&g_149848c08);
    if (*(uint8_t *)&g_149848c48 == 0) {
        sub_1456abb10(&g_149848c28);
        *(uint8_t *)&g_149848c48 = 1;
        if ((uint8_t)sub_1456abe10(&g_149848c49) == 0) {
            sub_1456abe50();
        }
        *(uint32_u *)&g_149848c50 = (uint32_t)sub_144dd1900(&g_149848c49, 6, 0);
    }
    v1 = *(uint64_u *)QueryPerformanceCounter;
    ((fn_t)v1)(&local_20);
    v2 = (float)(int64_t)(local_20 - *(uint64_u *)&g_149848c40) * *(float_u *)&g_14abc3ca4;
    v3 = f32_to_i64_trunc(v2);
    v4 = (f32_to_i64_trunc(v2 - 9.223372e18f) & (v3 >> 63)) | v3;
    *(uint64_u *)&g_149848c38 = *(uint64_u *)&g_149848c38 + v4;
    ((fn_t)v1)(&local_20, v4);
    *(uint64_u *)&g_149848c40 = local_20;
    v5 = *(uint64_u *)&g_149848c58;
    v6 = *(uint64_u *)&g_149848c38;
    if (v5 == v6) {
        v6 = v5 + 1;
        *(uint64_u *)&g_149848c38 = v6;
    }
    v7 = *(uint32_u *)&g_149848c50;
    *(uint64_u *)&g_149848c58 = v6;
    v8 = ((uint64_t)v7 << 32) | (uint32_t)v6;
    *(uint64_u *)a1 = v8;
    if (v8 == *(uint64_u *)&g_149848c60) {
        v8 = v8 + 1;
        *(uint64_u *)a1 = v8;
    }
    *(uint64_u *)&g_149848c60 = v8;
    sub_144d9dab0(&g_149848c08);
    return;
}
