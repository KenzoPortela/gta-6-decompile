#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141969720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141969720(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        sub_141969750(v1);
    }
    return v1;
}

void *sub_141969750(void *a1)
{
    *(v256_u *)(a1 + 10) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
