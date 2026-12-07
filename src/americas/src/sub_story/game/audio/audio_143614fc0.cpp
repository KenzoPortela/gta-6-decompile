#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143614fc0.h"
#include "americas/src/sub_story/game/camera/camera_142038ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b60d0.h"

struct class_146476000 *sub_143614fc0(void)
{
    struct class_146476000 *v1;

    v1 = (struct class_146476000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146476000 *)(v1))->ctor();
    }
    return v1;
}
