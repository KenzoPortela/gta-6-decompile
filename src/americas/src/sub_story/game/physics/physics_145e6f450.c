#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6f450.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_145c74ad0.h"

uint64_t sub_145e6f450(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    sub_141b5cb70(a1, &local_10, 0x6f01c6b8, 1, 0, 0x3f800000);
    v1 = local_10;
    *(uint64_u *)&g_149e485b8 = v1;
    return v1;
}
