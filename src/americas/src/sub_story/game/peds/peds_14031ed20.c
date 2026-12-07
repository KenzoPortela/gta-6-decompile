#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031ed20.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"

void sub_14031ed20(struct s_14031ed20_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x248_64 + 44) == 1), 0)) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return;
        }
    }
    VCALL(a1, 22)(a1); return;
}
