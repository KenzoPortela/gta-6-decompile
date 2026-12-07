#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145878220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380020 *sub_145878220(void)
{
    struct class_146380020 *v1;

    v1 = (struct class_146380020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146380020 *)(v1))->ctor();
    }
    return v1;
}
