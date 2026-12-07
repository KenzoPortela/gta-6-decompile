#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e760.h"

void sub_14516e760(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 2;
            *(uint32_u *)(a2 + v2) = *(uint32_u *)(a3 + v2);
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return;
}
