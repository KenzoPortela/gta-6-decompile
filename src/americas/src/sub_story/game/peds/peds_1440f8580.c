#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440f8580.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140769500.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"

int32_t sub_1440f8580(void)
{
    uint64_t rsi;
    uint32_t v1;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140769500() == 0) {
            return sub_140bb0ad0();
        }
    }
    return v1;
}
