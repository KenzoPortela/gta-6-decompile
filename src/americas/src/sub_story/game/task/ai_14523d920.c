#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void *sub_14523d920(uint16_t a1)
{
    struct s_14523d920_32 *v1;

    if (a1 != 0xffff) {
        v1 = (struct s_14523d920_32 *)sub_144eae960(*(uint64_u *)*(uint64_u *)&g_149975a58);
        if (v1->f0x4_32 > a1) {
            return (void *)v1 + (uint64_t)a1 * 528 + 16;
        }
    }
    return NULL;
}
