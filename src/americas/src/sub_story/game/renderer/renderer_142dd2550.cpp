#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2550.h"
#include "americas/src/sub_story/game/script/script_1416a6d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6420.h"

struct class_146380080 *sub_142dd2550(void)
{
    struct class_146380080 *v1;

    v1 = (struct class_146380080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146380080 *)(v1))->ctor();
    }
    return v1;
}
