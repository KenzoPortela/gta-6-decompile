#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144350b50.h"
#include "americas/src/sub_story/game/streaming/streaming_141789430.h"
#include "americas/src/sub_story/game/camera/camera_141789480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e7940 *sub_144350b50(void)
{
    struct class_1465e7940 *v1;

    v1 = (struct class_1465e7940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e7940 *)(v1))->ctor();
    }
    return v1;
}
