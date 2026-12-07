#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141713380.h"
#include "americas/src/sub_story/game/renderer/renderer_141701e60.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int32_t sub_141713380(void *a1, uint32_t a2)
{
    struct s_141701e60_0 *v1;
    uint128_t local_28;

    sub_144ec8b40();
    v1 = (struct s_141701e60_0 *)sub_1417133c0();
    local_28 = *(uint128_t *)a1;
    return sub_141701e60(v1, a2, &local_28);
}
