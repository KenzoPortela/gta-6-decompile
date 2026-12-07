#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14253c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"

uint64_t sub_14253c5b0(struct s_14253c5b0_0 *a1)
{
    struct s_14253c5b0_33 *v1;
    uint128_t local_18;

    v1 = (struct s_14253c5b0_33 *)sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        v1 = (struct s_14253c5b0_33 *)sub_1459dbb80(v1->f0x8_64, &local_18);
    }
    return (uint64_t)v1;
}
