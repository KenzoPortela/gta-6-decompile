#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe070.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_145efe070(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14abce1a0;
    v2 = (void *)(*(uint64_u *)&g_14abce178 + v1);
    *(uint64_u *)&g_14abce1a0 = a1 + v1;
    return v2;
}
