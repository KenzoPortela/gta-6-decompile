#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f930.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14494f930(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        sub_141623d50(v1 + 32, 0);
    }
    return v1;
}
