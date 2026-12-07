#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434112a0.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1434112a0(void)
{
    uint64_t v1, v2;

    sub_14340f5f0(&g_148760568);
    v1 = *(uint64_u *)&g_148760570;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148760570 = 0;
    sub_14340f810(&g_148760558);
    v2 = *(uint64_u *)&g_148760560;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148760560 = 0;
    return;
}
