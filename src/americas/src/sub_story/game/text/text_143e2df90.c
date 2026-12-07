#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e2df90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143e2df90(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_143e2dfd0(v1);
    }
    return v1;
}

void sub_143e2dfc0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e2dfd0(a2); return;
}

void *sub_143e2dfd0(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_t *)(a1 + 16) = 0;
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    *(uint128_t *)(a1 + 48) = 0;
    return a1;
}
