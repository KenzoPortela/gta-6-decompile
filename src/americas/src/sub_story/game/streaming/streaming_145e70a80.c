#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e70a80.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"

uint64_t sub_145e70a80(struct s_141bcf780_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_141bcf780(a1, &local_20, 0x6897f5c3, 0, 0, 0);
    *(uint64_u *)&g_149e482b0 = local_20;
    sub_141bcf780(a1, &local_20, 0xa8cb8331, 0, 0, 0);
    v1 = local_20;
    *(uint64_u *)&g_149e48c38 = v1;
    return v1;
}
