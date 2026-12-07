#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141038260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141038260(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_141038290(v1);
    }
    return v1;
}

void *sub_141038290(void *a1)
{
    *(uint64_u *)a1 = 0xbf80000000000000;
    *(uint64_u *)(a1 + 8) = 0xffffffff;
    return a1;
}
