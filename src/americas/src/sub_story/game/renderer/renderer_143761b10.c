#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143761b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143761b10(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(v1 + 64) = 0;
    }
    return v1;
}
