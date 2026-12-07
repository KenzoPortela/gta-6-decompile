#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1427fb040(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        *(uint64_u *)(v1 + 16) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 24) = 0x3f8000003f800000;
    }
    return v1;
}
