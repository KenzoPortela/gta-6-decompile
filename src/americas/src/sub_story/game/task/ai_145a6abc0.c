#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6abc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145a6abc0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(92, 4);
    if (v1 != NULL) {
        sub_145a6abf0(v1);
    }
    return v1;
}

void *sub_145a6abf0(void *a1)
{
    *(v256_u *)(a1 + 58) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
