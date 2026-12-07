#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c61f0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427c61f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478aba8c = 0;
    v1 = *(uint64_u *)&g_1478aba90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478aba88 = 0;
    *(uint64_u *)&g_1478aba90 = 0;
    return;
}
