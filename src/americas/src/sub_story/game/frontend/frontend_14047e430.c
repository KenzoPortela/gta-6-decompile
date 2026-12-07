#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e430.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_14047e430(void *a1, float a2)
{
    uint64_t rax;
    uint128_t local_38;
    uint8_t local_28[12];

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, local_28);
    return (rax & 0xffffffffffffff00) | (uint8_t)(a2 > *(float_u *)&local_28[8] + 2.75f);
}
