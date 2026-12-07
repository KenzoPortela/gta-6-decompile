#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cabcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12970.h"

struct class_14671a6d0 *sub_144cabcb0(void)
{
    struct class_14671a6d0 *v1;

    v1 = (struct class_14671a6d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a6d0 *)(v1))->ctor();
    }
    return v1;
}
