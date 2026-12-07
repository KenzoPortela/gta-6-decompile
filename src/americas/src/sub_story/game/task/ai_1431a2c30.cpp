#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431a2c30.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410940c0.h"

int32_t sub_1431a2c30(void *a1, struct class_14639cab0 *a2)
{
    int32_t v1;
    void *v2;

    if (*(uint32_u *)a2 == 0) {
        v1 = *(uint32_u *)&g_1480079e8;
        ((struct class_14639cab0 *)(a2))->vf57(v1 < 1);
        a2->f0x28_8 = (a2->f0x28_8 & 0xfe) | (*(int32_u *)*(uint64_u *)a1 > 0);
        *(uint32_u *)&g_1480079e8 = v1 - 1;
        v2 = *(ptr_u *)a1;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    }
    return 0;
}
