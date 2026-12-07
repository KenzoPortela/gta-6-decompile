#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1427fb0b0(void)
{
    void *v1;
    v256_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v2 = *(v256_t *)&g_1461623c0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v2;
    }
    return v1;
}
