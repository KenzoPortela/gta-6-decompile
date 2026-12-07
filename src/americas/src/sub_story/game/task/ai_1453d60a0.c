#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d60a0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/task/ai_1453d60d0.h"

int32_t sub_1453d60a0(struct s_1453d60d0_0 *a1, int32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1453d60d0(a1, (uint32_t)a2);
    return v1 | ((v1 >> ((uint32_t)(uint8_t)(a2 - 1) & 0x1f)) & 1 ? (uint32_t)0xffffffff << ((uint8_t)a2 & 0x1f) : 0);
}
