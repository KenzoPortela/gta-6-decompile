#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de0870.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"

uint64_t sub_145de0870(uint32_t a1, void *a2)
{
    struct s_145de0870_32 *v1;
    uint64_t v2;

    v1 = (struct s_145de0870_32 *)sub_14045e6d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xa0_64;
    }
    return v2;
}
