#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e6eb10.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/system/system_141e84da0.h"

uint64_t sub_145e6eb10(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint32_t local_24;

    local_24 = 0;
    sub_141b5ccc0(a1, &local_30, 0x1b46dd38, 0, &local_24);
    *(uint64_u *)&g_149e483e8 = local_30;
    sub_141b5cb70(a1, &local_30, 0x74e22c77, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e483f0 = local_30;
    sub_141b5cb70(a1, &local_30, 0x7a158b82, 0, 0, 0x40a00000);
    *(uint64_u *)&g_149e483f8 = local_30;
    sub_141b5cb70(a1, &local_30, 0x38c0653e, 0, 0, 0x3f000000);
    *(uint64_u *)&g_149e48400 = local_30;
    sub_141b5cb70(a1, &local_30, 0xa5f0c043, 0, 0, 0x3e800000);
    *(uint64_u *)&g_149e48408 = local_30;
    sub_141b5cb70(a1, &local_30, 0x2d7bf296, 0, 0, 0x3f000000);
    *(uint64_u *)&g_149e48410 = local_30;
    sub_141b5cb70(a1, &local_30, 0x64dedede, 0, 0, 0x3f800000);
    *(uint64_u *)&g_149e48418 = local_30;
    sub_141bcf780(a1, &local_30, 0xd32fe932, 0, 1, 0);
    v1 = local_30;
    *(uint64_u *)&g_149e48420 = v1;
    return v1;
}
