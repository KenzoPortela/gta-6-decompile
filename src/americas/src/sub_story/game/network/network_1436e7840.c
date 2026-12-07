#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e7840.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"

void sub_1436e7840(struct s_1436e7840_0 *a1, uint8_t a2)
{
    if ((uint8_t)sub_1415497f0(a1->f0x28_32, a1->f0xa28_64) != 0) {
        if (a2 == 0) {
            sub_1436c2370(a1, 1);
        }
        a1->f0xbc0_8 = a1->f0xbc0_8 | 1;
    }
    return;
}
