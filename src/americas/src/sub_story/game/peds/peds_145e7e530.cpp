#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/audio/audio_1458f3c90.h"

struct class_14668c960 *sub_145e7e530(void)
{
    struct class_14668c960 *v1;

    v1 = (struct class_14668c960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_14668c960 *)(v1))->ctor();
    }
    return v1;
}
