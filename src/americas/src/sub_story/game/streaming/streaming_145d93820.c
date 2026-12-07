#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93820.h"
#include "americas/src/sub_story/game/audio/audio_1418d0a00.h"
#include "americas/src/sub_story/game/peds/peds_143780a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650f090 *sub_145d93820(void)
{
    struct class_14650f090 *v1;

    v1 = (struct class_14650f090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650f090;
    }
    return v1;
}
