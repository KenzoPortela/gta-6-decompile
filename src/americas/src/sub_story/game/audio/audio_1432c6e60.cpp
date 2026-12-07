#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432c6e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd5da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e4cc0 *sub_1432c6e60(void)
{
    struct class_1463e4cc0 *v1;

    v1 = (struct class_1463e4cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e4cc0 *)(v1))->ctor();
    }
    return v1;
}
