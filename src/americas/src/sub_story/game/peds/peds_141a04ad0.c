#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a04ad0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"

void sub_141a04ad0(struct s_141a04ad0_0 *a1, void *a2)
{
    if ((a1->f0x8_8 & 8) == 0) {
        if ((uint8_t)sub_141a04b10(&g_14aad5e08) != 0 && *(uint32_u *)a2 == 6) {
            a1->f0x8_8 = a1->f0x8_8 | 8;
        }
    }
    return;
}
