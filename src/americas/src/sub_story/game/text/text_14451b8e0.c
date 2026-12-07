#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_14451b8e0(uint32_t a1, void *a2)
{
    struct s_1436d8ae0_0 *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a9b3e18;
    local_18 = *(uint128_t *)a2;
    sub_1436d8ae0(v1, a1, &local_18);
    return;
}
