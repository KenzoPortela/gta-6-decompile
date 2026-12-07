#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f4e00.h"
#include "americas/src/sub_story/game/peds/peds_144cb2f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4e30.h"

struct class_14671f730 *sub_1458f4e00(void)
{
    struct class_14671f730 *v1;

    v1 = (struct class_14671f730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671f730 *)(v1))->ctor();
    }
    return v1;
}
