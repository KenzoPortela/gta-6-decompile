#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436269b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"

int8_t sub_1436269b0(struct s_1436269b0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_141bdf940(a1);
    if ((uint8_t)v1 != 0) {
        v2 = ((float (*)(FD_ANYARGS))sub_1403c9130)(a1->f0x9c_32,   &v1);
        if (180.0f >= as_f32((uint32_t)v2)) {
            return 0;
        }
    }
    return 1;
}
