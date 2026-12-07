#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142780580.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/text/text_14277f5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_142780580(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;

    v1 = *(ptr_u *)&g_147894c60;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_1492c7418;
    *(uint64_u *)&g_147894c60 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_1492c7418 = 0;
    return;
}
