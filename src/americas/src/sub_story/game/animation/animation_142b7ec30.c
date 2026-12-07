#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7ec30.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"

int32_t sub_142b7ec30(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    while (*(uint32_u *)a2 != a3) {
        if (v1 == 8) {
            return 0;
        }
        a2 = a2 + 8;
        v1 = v1 - 8;
    }
    return *(uint32_u *)&g_14a943768 - *(uint32_u *)(a2 + 4);
}
