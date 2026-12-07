#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14582e6a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2, 1);
    if (v1 != NULL) {
        sub_14582e6d0(v1);
    }
    return v1;
}

void *sub_14582e6d0(void *a1)
{
    *(uint16_u *)a1 = 0;
    return a1;
}
