#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1df60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a175c0.h"

struct class_14634a6d8 *sub_142c1df60(void)
{
    struct class_14634a6d8 *v1;

    v1 = (struct class_14634a6d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634a6d8 *)(v1))->ctor();
    }
    return v1;
}
