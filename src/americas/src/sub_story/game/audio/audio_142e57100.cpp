#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e57100.h"
#include "americas/src/sub_story/game/audio/audio_142e570c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145986b40.h"

struct class_14638beb0 *sub_142e57100(void)
{
    struct class_14638beb0 *v1;

    v1 = (struct class_14638beb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14638beb0 *)(v1))->ctor();
    }
    return v1;
}
