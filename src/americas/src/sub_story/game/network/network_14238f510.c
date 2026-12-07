#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14238f510.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"

void sub_14238f510(void)
{
    struct s_142306290_0 *v1;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_149e24980;
    if (v1 != NULL) {
        local_c = *(uint32_u *)(*(uint64_u *)&g_149e24970 + 1192);
        sub_142306290(v1, &local_c);
        sub_142304b50(&g_149e24968);
        *(uint64_u *)&g_149e24980 = 0;
    }
    return;
}
