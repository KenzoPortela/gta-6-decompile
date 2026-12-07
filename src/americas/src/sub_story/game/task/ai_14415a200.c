#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14415a200(void)
{
    struct s_1421b9400_0 *v1;
    struct s_14415a200_32 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1499fcb70;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_1499fcf78;
    *(uint64_u *)&g_1499fcb70 = 0;
    if (v2 != NULL) {
        v3 = v2->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint128_u *)&v2->f0x10_64 = 0;
        sub_14257f370(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
    }
    *(uint64_u *)&g_1499fcf78 = 0;
    return;
}
