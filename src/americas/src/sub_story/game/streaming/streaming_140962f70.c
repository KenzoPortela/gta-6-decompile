#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140962f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"

uint64_t sub_140962f70(struct s_140962fa0_0 *a1, struct s_1401331f0_1 *a2)
{
    uint32_t local_14;

    sub_1401331f0(&local_14, a2);
    return ((uint64_t (*)(FD_ANYARGS))sub_140962fa0)(a1, local_14);
}

void sub_140962fa0(struct s_140962fa0_0 *a1, uint32_t a2)
{
    if (a1->f0x10_32 != a2) {
        a1->f0x10_32 = a2;
    }
    return;
}
