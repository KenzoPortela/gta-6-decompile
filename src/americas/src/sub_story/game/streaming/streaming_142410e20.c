#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142410e20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t sub_142410e20(struct s_14241c630_0 *a1, uint32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 != 0xf0b01f7f) {
        return sub_14240a0d0(a1, a2, a3);
    }
    local_30 = 0;
    sub_14241c630(a1, &local_30);
    *(uint32_u *)a3 = 17;
    return local_30;
}
