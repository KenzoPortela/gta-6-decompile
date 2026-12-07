#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142c1e380(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_142c1e3c0(v1);
    }
    return v1;
}

void sub_142c1e3b0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1e3c0(a2); return;
}

void *sub_142c1e3c0(void *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint64_u *)(a1 + 16) = 0x3e000000;
    *(uint64_u *)(a1 + 24) = 0x3e000000;
    return a1;
}
