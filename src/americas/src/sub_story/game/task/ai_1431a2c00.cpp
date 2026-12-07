#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431a2c00.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410940c0.h"

int32_t sub_1431a2c00(uint64_t a1, struct class_14639cab0 *a2)
{
    int32_t v1;

    if (*(uint32_u *)a2 == 1) {
        v1 = *(uint32_u *)&g_1480079ec;
        ((struct class_14639cab0 *)(a2))->vf57(v1 < 1);
        *(uint32_u *)&g_1480079ec = v1 - 1;
    }
    return 0;
}
