#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fabab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140271390.h"

int8_t sub_141fabab0(void *a1, struct s_141fabab0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_9;

    local_9 = 0;
    v1 = sub_140271390(a1, 14, &local_9);
    if ((uint8_t)v1 != 0) {
        v2 = local_9;
    } else if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(a2->f0x10_64 + 856) >> 29;
    }
    return v2 & 1;
}
