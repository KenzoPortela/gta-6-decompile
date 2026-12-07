#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418af320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_1419db720.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_1418af320(uint32_t a1)
{
    struct s_1418af320_33 *v1;
    struct s_14190a010_0 *v2;
    uint64_t v3;
    uint64_t local_18;

    if (sub_1419db790() == 0) {
        v1 = NULL;
    } else {
        sub_1419db720(*(uint64_u *)(sub_1419db790() + 120), &local_18, a1);
        v1 = (struct s_1418af320_33 *)local_18;
    }
    v2 = *(ptr_u *)&g_147134ec8;
    *(ptr_u *)&g_147134ec8 = v1;
    if (v2 != NULL) {
        sub_14190a010(v2);
        v1 = *(ptr_u *)&g_147134ec8;
    }
    if (v1 == NULL) {
        *(uint64_u *)&g_148018530 = 0;
    } else {
        v3 = v1->f0x10_64;
        *(uint64_u *)&g_148018530 = v3;
        if (v3 != 0) {
            return 1;
        }
    }
    sub_1457d1ec0(&g_1468432f0, 5, 228, 0x9354eb09);
    return 0;
}
