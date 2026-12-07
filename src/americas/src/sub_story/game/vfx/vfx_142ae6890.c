#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae6890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142ae6890(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_142ae68d0(v1);
    }
    return v1;
}

void sub_142ae68c0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae68d0(a2); return;
}

void *sub_142ae68d0(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint128_t *)(a1 + 16) = 0;
    *(uint128_u *)(a1 + 28) = 0;
    return a1;
}
