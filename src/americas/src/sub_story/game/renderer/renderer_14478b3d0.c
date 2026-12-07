#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14478b3d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        sub_14478b4a0(v1 + 16);
    }
    return v1;
}
