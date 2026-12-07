#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145debe20.h"
#include "americas/src/sub_story/game/task/ai_1457f01b0.h"

void sub_145debe20(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_1457f01b0(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 10;
    }
    return;
}
