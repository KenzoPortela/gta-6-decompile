#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a572b0.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"

void sub_143a572b0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e44800 + ((uint64_t)a1 << 4);
    *(uint32_u *)(v1 + 8) = 0;
    *(uint8_t *)(v1 + 12) = 1;
    return;
}
