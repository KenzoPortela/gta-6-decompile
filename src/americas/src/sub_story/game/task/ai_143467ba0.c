#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143467ba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143467ba0(struct s_143467ba0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    if (a4 == 4) {
        a1->f0x561_8 = 1;
    } else if (a4 == 4096 || a4 == 128) {
        a1->f0x560_8 = 1;
        local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)((void *)a1 + 1344) = local_28;
    }
    return;
}
