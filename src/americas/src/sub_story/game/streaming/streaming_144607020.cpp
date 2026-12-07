#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144607020.h"
#include "americas/src/sub_story/game/camera/camera_140653cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17a40.h"

struct class_146645140 *sub_144607020(void)
{
    struct class_146645140 *v1;

    v1 = (struct class_146645140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146645140 *)(v1))->ctor();
    }
    return v1;
}
