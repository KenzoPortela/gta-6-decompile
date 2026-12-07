#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1425ca570(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1425ca5b0(v1);
    }
    return v1;
}

void sub_1425ca5a0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425ca5b0(a2); return;
}

void *sub_1425ca5b0(void *a1)
{
    *(uint128_u *)(a1 + 8) = 0;
    *(uint32_u *)a1 = 0x5b3c6560;
    return a1;
}
