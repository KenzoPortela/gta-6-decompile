#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14042a800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"

int8_t sub_14042a800(struct s_14042a800_0 *a1, struct s_144ee9d60_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_528[24];

    ((struct s_144ee9d60_0 * (*)(FD_ANYARGS))sub_144ee9d60)(local_528, a2,   &v1);
    if (a1->f0x8_f32 > 133.33333f) {
        v2 = *(uint64_u *)local_528;
        if (v2 != 0) {
            v1 = sub_144ee9de0(v2, *(uint32_u *)&local_528[20]);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
