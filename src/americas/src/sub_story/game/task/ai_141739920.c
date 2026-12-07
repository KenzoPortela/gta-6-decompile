#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141739920.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"

int32_t sub_141739920(uint32_t a1)
{
    struct s_141739920_32 *v1;
    uint32_t v2;

    v1 = (struct s_141739920_32 *)sub_14003b530(&g_1493f3668, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    return v2;
}
