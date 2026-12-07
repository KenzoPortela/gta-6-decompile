#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c31580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"

void sub_143c31580(struct s_143c31580_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ee9d60_1 *v3;
    uint8_t local_528[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_528 = v1;
    *(uint64_u *)&local_528[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144ee9d60_1 *)sub_1407ba630(local_528);
    }
    sub_144ee9d60(local_528, v3);
    if (*(uint64_u *)local_528 != 0) {
        sub_140561680(local_528);
    }
    return;
}
