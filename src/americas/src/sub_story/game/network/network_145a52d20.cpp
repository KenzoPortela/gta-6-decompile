#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52d20.h"
#include "americas/src/sub_story/game/audio/audio_141cf28e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a3750 *sub_145a52d20(void)
{
    struct class_1466a3750 *v1;

    v1 = (struct class_1466a3750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1466a3750 *)(v1))->ctor();
    }
    return v1;
}
