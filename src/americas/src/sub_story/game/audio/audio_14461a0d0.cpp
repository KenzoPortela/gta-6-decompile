#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab0320.h"

struct class_146640168 *sub_14461a0d0(void)
{
    struct class_146640168 *v1;

    v1 = (struct class_146640168 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146640168 *)(v1))->ctor();
    }
    return v1;
}
