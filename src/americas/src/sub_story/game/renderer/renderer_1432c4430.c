#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1432c4430(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1432c4470(v1);
    }
    return v1;
}

void sub_1432c4460(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432c4470(a2); return;
}

void *sub_1432c4470(void *a1)
{
    *(uint64_u *)a1 = 0x42c8000042c80000;
    *(uint64_u *)(a1 + 8) = 0x42c8000000000000;
    return a1;
}
