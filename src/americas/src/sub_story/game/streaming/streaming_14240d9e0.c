#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14241cc30.h"

uint64_t sub_14240d9e0(struct s_14241cc30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0x9678e33a) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241cc30(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}
