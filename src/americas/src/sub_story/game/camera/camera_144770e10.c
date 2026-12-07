#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144770e10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/task/ai_14523e460.h"

int8_t sub_144770e10(uint16_t a1, uint32_t a2, struct s_144e28fc0_0 *a3)
{
    bool v1;
    uint8_t local_9[1];

    v1 = (uint16_t)(uint8_t)sub_14523e460(a3, a2, local_9) != a1;
    return v1;
}
