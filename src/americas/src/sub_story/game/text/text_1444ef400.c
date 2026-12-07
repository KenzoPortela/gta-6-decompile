#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ef400.h"
#include "americas/src/sub_story/game/peds/peds_14130f000.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/text/text_142a76ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444ef400(void *a1, uint32_t a2)
{
    struct s_142a76ba0_0 *v1;
    uint128_t local_28;

    sub_144ec8b40();
    v1 = (struct s_142a76ba0_0 *)sub_1417133c0();
    local_28 = *(uint128_t *)a1;
    sub_142a76ba0(v1, a2, &local_28);
    return;
}
