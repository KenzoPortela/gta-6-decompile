#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

uint64_t sub_142557530(struct s_142557530_0 *a1)
{
    struct s_142557530_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142557530_32 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_14254f120(v1->f0x348_64, v1->f0xcd4_32);
        }
    }
    return 0;
}
