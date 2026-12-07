#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145debdf0.h"
#include "americas/src/sub_story/game/task/ai_1457f6ae0.h"

void sub_145debdf0(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_1457f6ae0(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 10;
    }
    return;
}
