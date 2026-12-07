#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c8750.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140302820.h"

uint64_t sub_1451c8750(struct s_1451c8750_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_140302820(&local_14, a2);
    if (local_14 == 0xa4f43033) {
        a1->f0x23b_8 = a1->f0x23b_8 | 4;
    }
    return v1;
}
