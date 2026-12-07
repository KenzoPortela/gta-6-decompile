#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143798e70.h"
#include "americas/src/sub_story/game/audio/audio_142057750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b96330.h"

struct class_14650bf40 *sub_143798e70(void)
{
    struct class_14650bf40 *v1;

    v1 = (struct class_14650bf40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14650bf40 *)(v1))->ctor();
    }
    return v1;
}
