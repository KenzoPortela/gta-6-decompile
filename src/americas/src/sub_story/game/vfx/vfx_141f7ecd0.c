#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"

int8_t sub_141f7ecd0(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140006170(a1) != 0) {
        v1 = sub_141453a40(a1);
        if ((uint32_t)v1 >= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_148764ee4 * 1000.0f)) {
            return 1;
        }
    }
    return 0;
}
