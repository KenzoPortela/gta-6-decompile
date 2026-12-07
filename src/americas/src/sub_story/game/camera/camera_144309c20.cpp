#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144309c20.h"
#include "americas/src/sub_story/game/audio/audio_14181d1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145993810.h"

struct class_1465c92e0 *sub_144309c20(void)
{
    struct class_1465c92e0 *v1;

    v1 = (struct class_1465c92e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c92e0 *)(v1))->ctor();
    }
    return v1;
}
