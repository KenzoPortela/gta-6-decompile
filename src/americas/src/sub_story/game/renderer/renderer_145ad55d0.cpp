#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad55d0.h"
#include "americas/src/sub_story/game/audio/audio_141d2ec40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640e530 *sub_145ad55d0(void)
{
    struct class_14640e530 *v1;

    v1 = (struct class_14640e530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14640e530 *)(v1))->ctor();
    }
    return v1;
}
