#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_140040510(uint32_t a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2, v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = *(uint32_u *)&g_14a9ec590 - *(uint32_u *)&g_14926abe8;
    v2 = *(uint32_u *)&g_14927f9a0;
    v3 = a1 + a3 + (v1 >= v2 ? v2 : v1) - *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 16) + *(uint32_u *)&g_14927f9b0;
    v4 = ~(v3 >> 31) & v3;
    if (__builtin_expect(!!(v4 - a2 - 26 < 0xfffffff0), 0)) {
        v5 = (int64_t)(int32_t)(v4 - 10) * 1717986919;
        v6 = ((uint32_t)((int64_t)v5 >> 34) + (uint32_t)(v5 >> 63)) * 10;
    } else {
        v6 = a2;
    }
    return v6;
}
