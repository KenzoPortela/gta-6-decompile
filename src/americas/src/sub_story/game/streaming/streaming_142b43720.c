#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43720.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142b43720(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_142b43190(v1);
    }
    return v1;
}
