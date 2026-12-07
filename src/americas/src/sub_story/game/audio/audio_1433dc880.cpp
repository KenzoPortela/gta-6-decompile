#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433dc880.h"
#include "americas/src/sub_story/game/audio/audio_1410e7e60.h"
#include "americas/src/sub_story/game/audio/audio_1433dc8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe910 *sub_1433dc880(void)
{
    struct class_1463fe910 *v1;

    v1 = (struct class_1463fe910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463fe910 *)(v1))->ctor();
    }
    return v1;
}
