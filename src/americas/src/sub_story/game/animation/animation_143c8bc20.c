#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c8bc20.h"

void sub_143c8bc20(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if (*(uint32_u *)(a2 + (v1 << 3)) == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return;
        }
    }
    return;
}
