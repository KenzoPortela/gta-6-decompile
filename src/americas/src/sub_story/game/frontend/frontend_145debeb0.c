#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145debeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051d0.h"

void sub_145debeb0(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_1458051d0(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 10;
    }
    return;
}
