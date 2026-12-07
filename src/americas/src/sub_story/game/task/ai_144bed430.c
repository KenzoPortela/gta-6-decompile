#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void sub_144bed430(struct s_144bed430_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144bed430_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144bed430_32 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 3) {
            if (sub_144e58980(v3->f0x9c_32) != 0) {
                return;
            }
        }
        sub_141dfbe60(v3, 48, (uint32_t)a2 | 0x200, 0, 0);
    }
    return;
}
