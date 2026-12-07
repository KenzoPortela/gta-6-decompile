#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96290.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"

void sub_143e96290(uint32_t a1, void *a2)
{
    struct s_142f41010_0 *v1;
    uint128_t local_18;

    v1 = (struct s_142f41010_0 *)sub_141397390(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_142f41010(v1, &local_18);
    }
    return;
}
