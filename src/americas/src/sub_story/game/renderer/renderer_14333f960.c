#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14333f960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14333f960(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14333f9a0(v1);
    }
    return v1;
}

void sub_14333f990(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14333f9a0(a2); return;
}

void *sub_14333f9a0(void *a1)
{
    *(uint64_u *)a1 = 0xbf800000;
    *(uint64_u *)(a1 + 8) = 0xffffffff;
    return a1;
}
