#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3a370.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/physics/physics_141884420.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/task/ai_141e269f0.h"

uint64_t sub_145c3a370(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint32_t local_24;

    sub_141bcf780(a1, &local_30, 0x239d1f1a, 1, 0, 0);
    v1 = local_30;
    local_24 = 1;
    *(uint64_u *)&g_149e48578 = v1;
    sub_141e269f0(a1, &local_30, &local_24);
    *(uint64_u *)&g_149e48580 = local_30;
    sub_141b5cb70(a1, &local_30, 0x39d348ef, 1, 0, 0x4479c000);
    *(uint64_u *)&g_149e48588 = local_30;
    sub_141b5cb70(a1, &local_30, 0xdf7bccdd, 1, 0, 0xc479c000);
    *(uint64_u *)&g_149e48590 = local_30;
    sub_141b5cb70(a1, &local_30, 0xe1671c64, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e48598 = local_30;
    sub_141b5cb70(a1, &local_30, 0x9fe675da, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e485a0 = local_30;
    sub_141bcf780(a1, &local_30, 0x78c3de88, 1, 0, 0);
    *(uint64_u *)&g_149e485a8 = local_30;
    sub_141bcf780(a1, &local_30, 0x8a438bb5, 1, 0, 0);
    v2 = local_30;
    *(uint64_u *)&g_149e485b0 = v2;
    return v2;
}
