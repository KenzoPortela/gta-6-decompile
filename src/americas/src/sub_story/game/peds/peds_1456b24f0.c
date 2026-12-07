#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b24f0.h"

void *sub_1456b24f0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = a1;
    v2 = (void *)memcpy((v1 << 9) + 0x147669808, a2, 512);
    *(uint128_t *)(g_14766a810 + (v1 << 4)) = *(uint128_t *)a3;
    return v2;
}
