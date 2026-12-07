#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429d5f00.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_1429d5f00(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_144dc06d0(a1, *(uint32_u *)&g_14a943768);
        if ((uint32_t)v1 > 2000) {
            return 1;
        }
    }
    return 0;
}
