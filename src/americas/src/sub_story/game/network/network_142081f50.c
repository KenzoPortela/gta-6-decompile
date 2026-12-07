#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142081f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"

int32_t sub_142081f50(void *a1, uint32_t a2)
{
    struct s_140c28fd0_1 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_140c28fd0_1 *)sub_140d36970(&local_18);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140c28fd0(a2, v1, 0x1ffff);
}
