#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"

void sub_142ffc180(struct s_140e34740_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142fec7d0_0 *v1;
    uint32_t local_14;

    v1 = (struct s_142fec7d0_0 *)sub_140e34740(a1, 1);
    if (v1 != NULL) {
        local_14 = a3;
        sub_142fec7d0(v1, a2, &local_14);
    }
    return;
}
