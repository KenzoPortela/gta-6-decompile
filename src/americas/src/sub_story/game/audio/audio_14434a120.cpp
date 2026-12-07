#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a120.h"
#include "americas/src/sub_story/game/streaming/streaming_14434a160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e8460 *sub_14434a120(void)
{
    struct class_1465e8460 *v1;

    v1 = (struct class_1465e8460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e8460 *)(v1))->ctor();
    }
    return v1;
}
