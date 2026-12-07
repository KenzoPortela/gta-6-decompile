#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0100.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/audio/audio_140be9e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f66f0 *sub_1424a0100(void)
{
    struct class_1461f66f0 *v1;

    v1 = (struct class_1461f66f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1461f66f0 *)(v1))->ctor();
    }
    return v1;
}
