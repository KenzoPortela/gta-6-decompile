#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7ae0.h"
#include "americas/src/sub_story/game/audio/audio_145545b40.h"

uint32_t sub_1458a7ae0(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = sub_145545b40(0);
    v2 = (uint32_t)sub_145545b40(1);
    v3 = (uint32_t)v1 > v2 ? (uint32_t)v1 : v2;
    v4 = (uint32_t)sub_145545b40(2);
    v5 = v3 > v4 ? v3 : v4;
    v6 = (uint32_t)sub_145545b40(3);
    v7 = v5 > v6 ? v5 : v6;
    v8 = (uint32_t)sub_145545b40(4);
    v9 = v7 > v8 ? v7 : v8;
    v10 = (uint32_t)sub_145545b40(5);
    return v9 > v10 ? v9 : v10;
}
