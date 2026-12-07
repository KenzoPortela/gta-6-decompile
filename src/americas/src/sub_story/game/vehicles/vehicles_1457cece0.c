#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cece0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"

void sub_1457cece0(struct s_144f21d00_0 *a1, uint8_t a2)
{
    struct s_141b18100_0 *v1;

    if (a2 == 0) {
        v1 = (struct s_141b18100_0 *)sub_1419e99a0(a1);
        if (v1 != NULL) {
            sub_141b18100(v1, 2); return;
        }
    }
    return;
}
