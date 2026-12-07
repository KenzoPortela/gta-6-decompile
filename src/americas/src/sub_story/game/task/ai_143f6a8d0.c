#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143f6a8d0.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

int32_t sub_143f6a8d0(void)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_143c615e0() == 0) {
        v2 = *(uint32_u *)&g_149999bc0;
        if (v2 != 0) {
            return sub_144db7770(v2 + 2700);
        }
        v1 = 0;
    }
    return v1;
}
