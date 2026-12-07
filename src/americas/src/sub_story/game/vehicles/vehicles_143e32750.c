#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e32750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143e32750(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_143e32790(v1);
    }
    return v1;
}

void sub_143e32780(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e32790(a2); return;
}

void *sub_143e32790(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint64_u *)(a1 + 16) = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)(a1 + 24) = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)(a1 + 32) = 0x3fa666663fa66666;
    *(uint64_u *)(a1 + 40) = 0x3fa666663fa66666;
    return a1;
}
