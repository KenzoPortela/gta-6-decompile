#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144390d90.h"

void sub_144390d90(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 3;
        v2 = 0;
        do {
            v3 = v2 + 8;
            *(uint128_t *)*(uint64_u *)(a1 + v2) = *(uint128_t *)a3;
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
