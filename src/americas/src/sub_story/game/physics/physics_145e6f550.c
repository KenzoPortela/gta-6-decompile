#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6f550.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/physics/physics_142112df0.h"

uint64_t sub_145e6f550(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint32_t local_24;

    sub_141b5cb70(a1, &local_30, 0x2eb699f9, 1, 0, 0);
    *(uint64_u *)&g_149e485c8 = local_30;
    sub_141b5cb70(a1, &local_30, 0xcb400cf6, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e485d0 = local_30;
    sub_141b5cb70(a1, &local_30, 0x69a02a8b, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e485d8 = local_30;
    sub_141b5cb70(a1, &local_30, 0x81326e99, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e485e0 = local_30;
    sub_141b5cb70(a1, &local_30, 0x8bf50c08, 1, 0, 0x3f800000);
    v1 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e485e8 = v1;
    sub_141b5ccc0(a1, &local_30, 0xf99a80ef, 1, &local_24);
    v2 = local_30;
    *(uint64_u *)&g_149e485f0 = v2;
    return v2;
}
