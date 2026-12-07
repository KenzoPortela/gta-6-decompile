#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580e6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_1452685a0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"

int32_t sub_14580e6b0(void)
{
    if ((uint8_t)sub_1452685a0() == 0) {
        return 0;
    }
    return sub_14580e6d0();
}

int8_t sub_14580e6d0(void)
{
    return sub_14580e6e0();
}

int8_t sub_14580e6e0(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_145268610();
    if (__builtin_expect(!!(((uint8_t)v1 & 0xfc) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = (uint32_t)v1 & 3;
        v2 = *(uint8_t *)(g_147134a98 + v3);
    }
    return v2;
}
