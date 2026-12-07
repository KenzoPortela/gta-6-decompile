#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144601910.h"
#include "americas/src/sub_story/game/peds/peds_141d47750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459802e0.h"

struct class_146646dd0 *sub_144601910(void)
{
    struct class_146646dd0 *v1;

    v1 = (struct class_146646dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_146646dd0 *)(v1))->ctor();
    }
    return v1;
}
