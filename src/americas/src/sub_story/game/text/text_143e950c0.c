#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e950c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/task/ai_142372400.h"

void sub_143e950c0(uint128_t a1)
{
    if (as_f32((uint32_t)a1) >= 0.0f) {
        sub_142372400(a1, 0); return;
    }
    *(uint8_t *)&g_149e70e08 = 0;
    return;
}
