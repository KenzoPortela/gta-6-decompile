#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1432116f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d8f38 *sub_1432116f0(void)
{
    struct class_1463d8f38 *v1;

    v1 = (struct class_1463d8f38 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463d8f38 *)(v1))->ctor();
    }
    return v1;
}
