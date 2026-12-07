#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302a3a0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/script/script_145a17670.h"

void sub_14302a3a0(uint32_t a1)
{
    if (a1 == 8) {
        if ((uint8_t)sub_145a17670() != 0) {
            sub_1422d3c80();
            sub_14375de70(); return;
        }
    }
    return;
}
