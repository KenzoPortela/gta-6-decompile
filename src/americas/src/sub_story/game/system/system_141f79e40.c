#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79e40.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_141f79e40(struct s_1451d2260_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = (uint32_t)sub_1406ab7d0(a1) << 24;
    v2 = ((uint32_t)sub_1406ab7d0(a1) << 16) | v1;
    v3 = (uint32_t)sub_1406ab7d0(a1) << 8;
    v4 = (uint32_t)sub_1406ab7d0(a1) | v3 | v2;
    return v4;
}
