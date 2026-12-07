#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97000.h"
#include "americas/src/sub_story/game/audio/audio_14224df30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146199e10 *sub_145c97000(void)
{
    struct class_146199e10 *v1;

    v1 = (struct class_146199e10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199e10;
    }
    return v1;
}
