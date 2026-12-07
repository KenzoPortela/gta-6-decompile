#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143efda20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143efda20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a9b120c = 0;
    v1 = *(uint64_u *)&g_14a9b1210;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a9b1208 = 0;
    *(uint64_u *)&g_14a9b1210 = 0;
    return;
}
