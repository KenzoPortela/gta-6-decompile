#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab4ee0.h"
#include "americas/src/sub_story/game/audio/audio_141d25f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ab220 *sub_145ab4ee0(void)
{
    struct class_1466ab220 *v1;

    v1 = (struct class_1466ab220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1466ab220 *)(v1))->ctor();
    }
    return v1;
}
