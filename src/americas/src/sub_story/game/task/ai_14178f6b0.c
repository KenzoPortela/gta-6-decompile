#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"

void sub_14178f6b0(int8_t a1, int32_t a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1 >= 0) {
        sub_1439e1760(*(uint64_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3)), (uint32_t)a2, a3, a4, v1, 0);
    }
    return;
}
