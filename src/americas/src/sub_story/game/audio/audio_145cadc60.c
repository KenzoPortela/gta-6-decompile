#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cadc60.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_145cadc60(uint32_t a1, struct s_145cadc60_1 *a2)
{
    struct s_145cadc60_32 *v1;

    v1 = (struct s_145cadc60_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14149f390(v1, 0, 0) == 0) {
        if ((uint8_t)sub_14308bdf0(v1->f0xd0_32, v1->f0x518_64) == 0) {
            return;
        }
    }
    a2->f0xe4_32 = 0;
    return;
}
