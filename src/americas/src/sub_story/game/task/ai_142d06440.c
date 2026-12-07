#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06440.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_142cb9510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d06440(void)
{
    struct s_142cb9520_0 *v1;

    v1 = *(ptr_u *)&g_147ed14a8;
    if (v1 != NULL) {
        sub_142cb9520(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_147ed14a8 = 0;
    return;
}
