#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142786660.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/peds/peds_1409e4b70.h"

void sub_142786660(struct s_1409e4b70_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1409e4b70(a1, a2, 1);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 32) = *(uint128_t *)a3;
    }
    return;
}
