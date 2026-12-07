#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143619930.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_143619930(void)
{
    struct s_14591efb0_0 *v1;

    v1 = *(ptr_u *)&g_148ef9960;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_148ef9960 = 0;
    return;
}
