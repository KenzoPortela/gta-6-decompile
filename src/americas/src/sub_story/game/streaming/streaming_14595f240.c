#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f240.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void *sub_14595f240(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint128_t local_28;

    local_28 = 0;
    if (a1 + 2 > 2) {
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), a1, &local_28) != 0) {
            v1 = (void *)sub_141e6a030(&local_28, a2);
            return v1;
        }
    }
    return NULL;
}
