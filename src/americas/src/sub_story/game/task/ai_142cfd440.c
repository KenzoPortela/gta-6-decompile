#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

int8_t sub_142cfd440(uint32_t a1, uint8_t a2)
{
    struct s_142cfd440_32 *v1;
    bool v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint8_t)sub_14118da40((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64, 10.0f, 1, 0) >= a2;
    return v2;
}
