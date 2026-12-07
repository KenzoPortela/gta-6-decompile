#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b455b0.h"
#include "americas/src/sub_story/game/task/ai_142b44730.h"
#include "americas/src/sub_story/game/streaming/streaming_142b447e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333520 *sub_142b455b0(void)
{
    struct class_146333520 *v1;

    v1 = (struct class_146333520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146333520 *)(v1))->ctor();
    }
    return v1;
}
