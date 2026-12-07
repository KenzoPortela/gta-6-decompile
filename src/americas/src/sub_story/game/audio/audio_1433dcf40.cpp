#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf40.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe7d0 *sub_1433dcf40(void)
{
    struct class_1463fe7d0 *v1;

    v1 = (struct class_1463fe7d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1463fe7d0 *)(v1))->ctor();
    }
    return v1;
}
