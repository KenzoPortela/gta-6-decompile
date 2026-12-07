#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446020c0.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e6440.h"

struct class_146646b20 *sub_1446020c0(void)
{
    struct class_146646b20 *v1;

    v1 = (struct class_146646b20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146646b20 *)(v1))->ctor();
    }
    return v1;
}
