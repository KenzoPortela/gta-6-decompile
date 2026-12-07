#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4ee0.h"

uint128_t sub_145ed4ee0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 1;
        *(v256_u *)(a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 24) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
