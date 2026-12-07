#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453fb780.h"

void sub_1453fb780(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    v256_t v2;

    v1 = (uint64_t)a2 << 6;
    v2 = *(v256_u *)(g_14855a390 + v1);
    *(v256_u *)(a1 + 32) = *(v256_u *)(g_14855a3b0 + v1);
    *(v256_u *)a1 = v2;
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a3;
    return;
}
