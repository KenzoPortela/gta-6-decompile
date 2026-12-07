#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143552a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143552a70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d3bd1c = 0;
    v1 = *(uint64_u *)&g_148d3bd20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d3bd18 = 0;
    *(uint64_u *)&g_148d3bd20 = 0;
    return;
}
