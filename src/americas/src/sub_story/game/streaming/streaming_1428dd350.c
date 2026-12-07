#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1428dd350(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
