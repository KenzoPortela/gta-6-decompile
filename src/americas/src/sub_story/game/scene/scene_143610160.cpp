#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143610160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a177c0.h"

struct class_146477640 *sub_143610160(void)
{
    struct class_146477640 *v1;

    v1 = (struct class_146477640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146477640 *)(v1))->ctor();
    }
    return v1;
}
