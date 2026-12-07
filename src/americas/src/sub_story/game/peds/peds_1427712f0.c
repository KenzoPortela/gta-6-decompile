#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427712f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1427712f0(void)
{
    void *v1;
    v256_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        v2 = *(v256_t *)&g_146161ca0;
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 4) = v2;
        *(uint64_u *)(v1 + 36) = 0x3e4ccccd3f800000;
        *(uint64_u *)(v1 + 44) = 0x3f80000000000000;
    }
    return v1;
}
