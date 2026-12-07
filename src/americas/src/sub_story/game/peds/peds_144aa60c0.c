#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa60c0.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"

void sub_144aa60c0(uint8_t a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a4bbff8;
    local_18 = *(uint128_t *)a2;
    sub_14266c040(v1, a1, &local_18, 0);
    return;
}
