#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446fb250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1446fb250(struct s_1446fb250_0 *a1)
{
    uint8_t local_58[72];

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        sub_145224aa0(local_58, a1);
        sub_140c87100(*(uint64_u *)&g_14a9b3e18, 0xc414ae7a, local_58);
    }
    return;
}
