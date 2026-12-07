#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e6e9e0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/physics/physics_142112700.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"

uint64_t sub_145e6e9e0(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_141bcf780(a1, &local_20, 0x21626652, 0, 0, 0);
    *(uint64_u *)&g_149e483b0 = local_20;
    sub_141b5cb70(a1, &local_20, 0xb2c452ee, 0, 0, 0x447a0000);
    *(uint64_u *)&g_149e483b8 = local_20;
    sub_141b5cb70(a1, &local_20, 0xdb45e894, 0, 0, 0x3eb33333);
    *(uint64_u *)&g_149e483c0 = local_20;
    sub_141b5cb70(a1, &local_20, 0xe56da173, 0, 0, 0x42c80000);
    *(uint64_u *)&g_149e483c8 = local_20;
    sub_141bcf780(a1, &local_20, 0x9f2df9ca, 0, 0, 0);
    *(uint64_u *)&g_149e483d0 = local_20;
    sub_141b5cb70(a1, &local_20, 0xbcd701b1, 0, 0, 0x3f800000);
    v1 = local_20;
    *(uint64_u *)&g_149e483d8 = v1;
    return v1;
}
