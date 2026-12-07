#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432dec80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459d3700.h"

struct class_1463e1740 *sub_1432dec80(void)
{
    struct class_1463e1740 *v1;

    v1 = (struct class_1463e1740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e1740 *)(v1))->ctor();
    }
    return v1;
}
