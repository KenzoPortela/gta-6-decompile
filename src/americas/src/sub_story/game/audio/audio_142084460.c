#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142084460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"

int32_t sub_142084460(struct s_142084460_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    struct s_144ee9d60_1 *v3;
    uint8_t local_528[24];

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
    v4 = *(uint64_u *)local_528;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_144ee9de0(v4, *(uint32_u *)&local_528[20]);
    }
    return v5;
}
