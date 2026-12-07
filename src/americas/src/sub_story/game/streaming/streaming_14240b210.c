#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b210.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14241d1c0.h"

uint64_t sub_14240b210(struct s_14241d1c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0xc706ed6) {
        local_30 = 0;
        sub_14241d1c0(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 == 0xad788f83) {
        *(uint32_u *)a3 = 1;
        v1 = (uint64_t)a1 + 8;
    } else if (a2 != 0x947508ee) {
        v1 = 0;
    } else {
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}
