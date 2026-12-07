#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96b30.h"
#include "americas/src/sub_story/game/audio/audio_14224a410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619b0d0 *sub_145c96b30(void)
{
    struct class_14619b0d0 *v1;

    v1 = (struct class_14619b0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619b0d0;
    }
    return v1;
}
