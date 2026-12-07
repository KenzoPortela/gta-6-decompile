#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f9d0.h"
#include "americas/src/sub_story/game/peds/peds_141a81c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14494f9d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_1461822c0;
    }
    return v1;
}
