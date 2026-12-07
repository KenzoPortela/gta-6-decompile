#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ccd630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0c90.h"

struct class_14634f9b0 *sub_142ccd630(void)
{
    struct class_14634f9b0 *v1;

    v1 = (struct class_14634f9b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634f9b0 *)(v1))->ctor();
    }
    return v1;
}
