#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1445fe880.h"
#include "americas/src/sub_story/game/audio/audio_141cbbdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d7240.h"

struct class_146648060 *sub_1445fe880(void)
{
    struct class_146648060 *v1;

    v1 = (struct class_146648060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        ((struct class_146648060 *)(v1))->ctor();
    }
    return v1;
}
