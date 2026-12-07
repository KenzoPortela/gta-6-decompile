#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1870.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"

void sub_144aa1870(void *a1, uint32_t a2)
{
    struct s_144aa1870_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144aa1870_32 *)sub_144a98810(&local_18);
    if (v1 != NULL) {
        v1->f0x5cc_32 = a2;
    }
    return;
}
