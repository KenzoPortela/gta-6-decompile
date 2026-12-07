#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93850.h"
#include "americas/src/sub_story/game/audio/audio_1418d0950.h"
#include "americas/src/sub_story/game/peds/peds_143780a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650f040 *sub_145d93850(void)
{
    struct class_14650f040 *v1;

    v1 = (struct class_14650f040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650f040;
    }
    return v1;
}
