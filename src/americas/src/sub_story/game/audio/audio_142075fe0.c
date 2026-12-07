#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142075fe0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1409aebe0.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"

void sub_142075fe0(struct s_142075fe0_0 *a1)
{
    uint32_t v1;

    sub_1409aebe0(a1);
    v1 = *(uint32_u *)(a1->f0x40_64 + 52);
    if (((uint8_t)((v1 >> 21) & 1) | ((v1 & 0x280000) == 0x80000)) == 0) {
        sub_1409aec40(a1, 0); return;
    }
    return;
}
