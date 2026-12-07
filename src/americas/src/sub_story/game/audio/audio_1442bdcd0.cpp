#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bdcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457f14c0.h"

struct class_1465ce888 *sub_1442bdcd0(void)
{
    struct class_1465ce888 *v1;

    v1 = (struct class_1465ce888 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        ((struct class_1465ce888 *)(v1))->ctor();
    }
    return v1;
}
