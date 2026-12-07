#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144350670.h"
#include "americas/src/sub_story/game/network/network_1443506b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e79c0 *sub_144350670(void)
{
    struct class_1465e79c0 *v1;

    v1 = (struct class_1465e79c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e79c0 *)(v1))->ctor();
    }
    return v1;
}
