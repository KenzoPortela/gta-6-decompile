#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142239d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int8_t sub_142239d80(uint8_t a1, struct s_1400825f0_0 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        if ((a1 & 1) == 0) {
            v1 = sub_1400825f0(a2);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
