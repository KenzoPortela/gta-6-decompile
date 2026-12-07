#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6010.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146325c10 *sub_145bb6010(void)
{
    struct class_146325c10 *v1;

    v1 = (struct class_146325c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146325c10 *)(v1))->ctor();
    }
    return v1;
}
