#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9bf40.h"
#include "americas/src/sub_story/game/task/ai_1422cf700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a6a10 *sub_145c9bf40(void)
{
    struct class_1461a6a10 *v1;

    v1 = (struct class_1461a6a10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6a10;
    }
    return v1;
}
