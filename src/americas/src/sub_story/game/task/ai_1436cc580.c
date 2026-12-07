#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436cc580.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141422b70.h"
#include "americas/src/sub_story/game/audio/audio_1420418b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625a50 *sub_1436cc580(void)
{
    struct class_146625a50 *v1;

    v1 = (struct class_146625a50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146625a50;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
    }
    return v1;
}
