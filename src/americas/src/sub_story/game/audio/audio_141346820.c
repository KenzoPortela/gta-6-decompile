#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141346820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_141346870.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"

int8_t sub_141346820(struct s_141346820_0 *a1)
{
    struct s_141346820_32 *v1;

    v1 = (struct s_141346820_32 *)sub_144ed5c20(a1);
    if (v1 == NULL) {
        if (a1->f0x30_8 != 2) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_141346870(v1->f0x10_64, 32) != 0 || a1->f0x30_8 != 2) {
            return 0;
        }
        v1 = NULL;
    }
    return (uint8_t)(a1->f0xfa_8 - 12) < 3;
}
