#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b143e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"

void sub_144b143e0(struct s_144b143e0_0 *a1)
{
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)((void *)a1 + 544);
    sub_1415bd4a0(a1, local_48, &local_38);
    sub_140e76d90(a1, local_28);
    sub_1415bd3b0(a1->f0x10_64, local_48, local_28);
    return;
}
