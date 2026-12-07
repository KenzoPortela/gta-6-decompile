#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ae00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14175ae00(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_14175ae30(v1);
    }
    return v1;
}

void *sub_14175ae30(void *a1)
{
    *(uint64_u *)a1 = 0xbf800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 1;
    return a1;
}
