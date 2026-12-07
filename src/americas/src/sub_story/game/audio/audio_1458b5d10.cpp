#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b5d10.h"
#include "americas/src/sub_story/game/renderer/renderer_143604340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458b5d40.h"

struct class_1464784b0 *sub_1458b5d10(void)
{
    struct class_1464784b0 *v1;

    v1 = (struct class_1464784b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1464784b0 *)(v1))->ctor();
    }
    return v1;
}
