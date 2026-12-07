#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990860.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1414c5560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_144990860(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;

    v1 = *(ptr_u *)&g_149feef08;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_149feef10;
    *(uint64_u *)&g_149feef08 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_149feef10 = 0;
    return;
}
