#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145574b20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"

void sub_145574b20(struct s_14017c310_0 *a1, uint32_t a2)
{
    uint32_t local_1c;

    local_1c = as_u32((float)(int64_t)(uint64_t)(a2 - (uint32_t)sub_1402648b0(a1, 0x9835788b)) * 0.001f);
    sub_14017c310(a1, 0xa387d591, &local_1c, 0x8000);
    return;
}
