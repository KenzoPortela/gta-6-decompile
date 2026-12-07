#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14460d650.h"
#include "americas/src/sub_story/game/audio/audio_140321c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b79b0.h"

struct class_1466436d0 *sub_14460d650(void)
{
    struct class_1466436d0 *v1;

    v1 = (struct class_1466436d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466436d0 *)(v1))->ctor();
    }
    return v1;
}
