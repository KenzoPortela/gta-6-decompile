#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dec70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1428dec70(void)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f80000040800000;
        v2 = 32;
        do {
            v3 = v1 + v2;
            *(uint8_t *)(v3 - 24) = 0;
            *(uint64_u *)(v3 - 20) = 0x4348000040800000;
            *(uint64_u *)(v3 - 12) = 0x13f000000;
            *(uint64_u *)(v3 - 4) = 0xffffffff3f800000;
            v2 = v2 + 28;
        } while (v2 != 256);
    }
    return v1;
}
