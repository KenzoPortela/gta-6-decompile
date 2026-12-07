#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142bb0d30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
    }
    return v1;
}
