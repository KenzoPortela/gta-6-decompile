#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144605a70.h"
#include "americas/src/sub_story/game/network/network_142102ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c33a0.h"

struct class_146645440 *sub_144605a70(void)
{
    struct class_146645440 *v1;

    v1 = (struct class_146645440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146645440 *)(v1))->ctor();
    }
    return v1;
}
