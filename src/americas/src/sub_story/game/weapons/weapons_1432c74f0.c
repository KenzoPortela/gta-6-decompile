#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c74f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1432c74f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_1432c7530(v1);
    }
    return v1;
}

void sub_1432c7520(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432c7530(a2); return;
}

void *sub_1432c7530(void *a1)
{
    *(uint64_u *)(a1 + 4) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 12) = 0x3f80000000000000;
    *(uint32_u *)a1 = 0xe4df46d5;
    return a1;
}
