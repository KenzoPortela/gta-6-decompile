#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ee50.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_14241d0a0.h"

uint64_t sub_14240ee50(struct s_14241d0a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0xe7a3009e) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 8;
    } else if (a2 == 0x7f78da41) {
        local_30 = 0;
        sub_14241d0a0(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 != 0x3518c7d8) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}
