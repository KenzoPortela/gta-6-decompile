#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e170.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

int8_t sub_142d5e170(struct s_142d5e170_0 *a1)
{
    struct s_1451dc740_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1451dc740_0 *)sub_1451dc190(a1->f0x2ca8_64);
        if (v1 != NULL) {
            v2 = sub_1451dc740(v1, 0);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
