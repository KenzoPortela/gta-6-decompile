#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144616a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144616a60(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_144616aa0(v1);
    }
    return v1;
}

void sub_144616a90(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144616aa0(a2); return;
}

void *sub_144616aa0(void *a1)
{
    *(uint64_u *)a1 = 0x4311000000000000;
    return a1;
}
