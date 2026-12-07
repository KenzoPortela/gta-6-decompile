#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142880dd0.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb070 *sub_142880dd0(void)
{
    struct class_1462fb070 *v1;

    v1 = (struct class_1462fb070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1462fb070 *)(v1))->ctor();
    }
    return v1;
}
