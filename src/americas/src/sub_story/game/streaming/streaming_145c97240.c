#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97240.h"
#include "americas/src/sub_story/game/audio/audio_14224e6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461999f0 *sub_145c97240(void)
{
    struct class_1461999f0 *v1;

    v1 = (struct class_1461999f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461999f0;
    }
    return v1;
}
