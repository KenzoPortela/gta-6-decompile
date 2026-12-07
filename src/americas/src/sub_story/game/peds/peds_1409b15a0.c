#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b15a0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_1409b15a0(struct s_1409b15a0_0 *a1, uint32_t a2)
{
    if (a1->f0x90_32 != a2) {
        sub_14263c940();
        a1->f0x90_32 = a2;
    }
    return;
}
