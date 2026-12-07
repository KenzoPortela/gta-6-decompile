#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4670.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1411d61b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148de20.h"
#include "americas/src/sub_story/game/audio/audio_1458dcf40.h"

void sub_141bf4670(struct s_141bf4670_0 *a1, struct s_1458dcf40_0 *a2, uint32_t a3)
{
    if (a1->f0x8_32 == 0 && a1->f0x0_64 == 0) {
        a1->f0x8_32 = a3;
        if (a3 != 1) {
            a2 = (struct s_1458dcf40_0 *)sub_1458dcf40(a2);
        }
        a1->f0x0_64 = (uint64_t)a2;
    }
    return;
}
