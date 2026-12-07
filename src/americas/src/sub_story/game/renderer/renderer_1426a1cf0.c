#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1426a1cf0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xbf800000bf800000;
    }
    return v1;
}
