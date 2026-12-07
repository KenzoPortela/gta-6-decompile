#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_140d2e5c0(uint8_t a1, uint32_t a2)
{
    struct s_140d2e5c0_32 *v1;

    if (a1 == 3) {
        v1 = (struct s_140d2e5c0_32 *)sub_144da10f0(a2);
        if (v1 != NULL) {
            return sub_144f3ea40(v1->f0x668_64, 298);
        }
    }
    return 0;
}
