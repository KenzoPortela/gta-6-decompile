#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143611f50.h"
#include "americas/src/sub_story/game/camera/camera_142038250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597fa30.h"

struct class_146476a70 *sub_143611f50(void)
{
    struct class_146476a70 *v1;

    v1 = (struct class_146476a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146476a70 *)(v1))->ctor();
    }
    return v1;
}
