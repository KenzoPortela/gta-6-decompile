#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6f410.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"

uint64_t sub_145e6f410(struct s_141b5ccc0_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;
    uint64_t local_10;

    local_14 = 0;
    sub_141b5ccc0(a1, &local_10, 0x60bca5db, 1, &local_14);
    v1 = local_10;
    *(uint64_u *)&g_149e48570 = v1;
    return v1;
}
