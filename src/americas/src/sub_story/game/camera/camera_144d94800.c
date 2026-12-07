#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144d94800(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_144d94840(v1);
    }
    return v1;
}

void sub_144d94830(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144d94840(a2); return;
}

void *sub_144d94840(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = 0;
    *(uint128_t *)(a1 + 80) = 0;
    return a1;
}
