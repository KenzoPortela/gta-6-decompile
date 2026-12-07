#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144608ac0.h"
#include "americas/src/sub_story/game/peds/peds_140487d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c3560.h"

struct class_146644600 *sub_144608ac0(void)
{
    struct class_146644600 *v1;

    v1 = (struct class_146644600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644600 *)(v1))->ctor();
    }
    return v1;
}
