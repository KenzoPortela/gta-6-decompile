#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143614e80.h"
#include "americas/src/sub_story/game/peds/peds_140ad0050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a640.h"

struct class_146476060 *sub_143614e80(void)
{
    struct class_146476060 *v1;

    v1 = (struct class_146476060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146476060 *)(v1))->ctor();
    }
    return v1;
}
