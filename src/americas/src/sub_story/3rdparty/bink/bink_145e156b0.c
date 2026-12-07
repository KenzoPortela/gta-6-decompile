#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e156b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"

void sub_145e156b0(void)
{
    struct s_1414ea9b0_0 *v1;

    v1 = *(ptr_u *)&g_14ab43660;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        *(uint64_u *)&g_14ab43660 = 0;
    }
    return;
}
