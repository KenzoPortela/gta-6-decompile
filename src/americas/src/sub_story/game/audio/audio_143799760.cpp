#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143799760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b96400.h"

struct class_14650bd60 *sub_143799760(void)
{
    struct class_14650bd60 *v1;

    v1 = (struct class_14650bd60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14650bd60 *)(v1))->ctor();
    }
    return v1;
}
