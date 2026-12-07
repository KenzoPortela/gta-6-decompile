#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c975a0.h"
#include "americas/src/sub_story/game/audio/audio_14224fe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146198f50 *sub_145c975a0(void)
{
    struct class_146198f50 *v1;

    v1 = (struct class_146198f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198f50;
    }
    return v1;
}
