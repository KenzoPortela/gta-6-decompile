#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456abe10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141a50f50.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"

int8_t sub_1456abe10(struct s_1456abe10_0 *a1)
{
    uint32_t v1;

    if ((*(uint8_t *)&g_149a439b8 & 4) == 0) {
        sub_141a50f50();
        if ((*(uint8_t *)&g_149a439b8 & 4) == 0) {
            return 0;
        }
    }
    a1->f0x4_16 = *(uint16_u *)&g_149a439cc;
    v1 = *(uint32_u *)&g_149a439c8;
    a1->f0x0_32 = v1;
    return 1;
}
