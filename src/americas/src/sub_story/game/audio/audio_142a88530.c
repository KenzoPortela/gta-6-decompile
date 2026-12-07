#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a88530.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/audio/audio_1427efe60.h"

void sub_142a88530(void *a1, void *a2)
{
    uint8_t local_110;

    local_110 = 0;
    sub_141d08000(&local_110, "%s.%s", a2, "zmt");
    sub_142a88580(&local_110, a1 + 840);
    return;
}

void sub_142a88580(void *a1, uint64_t a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        if ((uint8_t)sub_14031f7a0() == 0) {
            sub_1427f0650(local_28);
            sub_1427f0670(a1, a2);
        }
    }
    return;
}
