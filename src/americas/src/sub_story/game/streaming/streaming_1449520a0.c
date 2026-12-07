#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1449520a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1449520a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xffffffff3f800000;
    }
    return v1;
}
