#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_145419860(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    if ((a1 & 1) != 0) {
        v1 = sub_144dc06c0(a2);
        if ((uint32_t)v1 < 101) {
            return 1;
        }
    }
    return 0;
}
