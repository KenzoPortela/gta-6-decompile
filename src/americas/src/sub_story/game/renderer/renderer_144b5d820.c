#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144b5d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_144b5d820(struct s_1415da640_0 *a1, struct s_145302dc0_1 *a2)
{
    uint128_t local_18;

    sub_145302dc0((void *)a1 + 112, a2);
    local_18 = *(uint128_t *)a1;
    sub_1415da640(a1, &local_18);
    return;
}
