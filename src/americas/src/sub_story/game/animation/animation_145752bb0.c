#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141353ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"

int8_t sub_145752bb0(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_141353ce0(a1);
    if (__builtin_expect(!!((int32_t)v1 > -1), 0)) {
        v2 = (uint64_t)(uint32_t)v1 << 5;
        if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(g_147c1834c + v2) < 2250) {
            v3 = 1;
        } else {
            v3 = *(uint8_t *)(g_147c18350 + v2) != a2;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
