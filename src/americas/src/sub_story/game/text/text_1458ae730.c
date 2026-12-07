#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ae730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1458ae730(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_1458ae760(v1);
    }
    return v1;
}

void *sub_1458ae760(void *a1)
{
    *(uint128_u *)(a1 + 10) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}
