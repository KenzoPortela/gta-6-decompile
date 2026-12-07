#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402290d0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"

int8_t sub_1402290d0(void)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140229100() == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ed5040();
        v1 = (*(uint8_t *)&g_14a9ec598 > 1) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}
