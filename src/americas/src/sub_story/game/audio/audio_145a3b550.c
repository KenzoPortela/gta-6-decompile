#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145a3b550(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_145a3b580(v1);
    }
    return v1;
}

void *sub_145a3b580(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x753000000000;
    return a1;
}
