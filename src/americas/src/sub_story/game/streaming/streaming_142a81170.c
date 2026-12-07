#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81170.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_142a81170(void *a1, struct s_142a81170_1 *a2)
{
    VCALL(a2, 1)(a2);
    sub_14530d380(a2, *(uint32_u *)a1, 3, 1);
    return VCALL(a2, 2)(a2);
}
