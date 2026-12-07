#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145c0d2b0.h"

struct class_1465a3b60 *sub_1440af560(void)
{
    struct class_1465a3b60 *v1;

    v1 = (struct class_1465a3b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465a3b60 *)(v1))->ctor();
    }
    return v1;
}
