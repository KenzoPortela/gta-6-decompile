#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c50.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_145eb7c50(void)
{
    struct s_145eb7c50_32 *v1;

    v1 = *(ptr_u *)&g_1498f84c8;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x40_32;
}
