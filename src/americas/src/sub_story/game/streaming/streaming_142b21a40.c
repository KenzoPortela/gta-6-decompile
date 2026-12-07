#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21a40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"

void sub_142b21a40(void *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v8;
    struct s_142b21a40_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_147bd5a40;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 6);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_142b21a40_32 *)(v8 < a2 ? (uint64_t)v7 + 64 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v1 << 6) || v5->f0x0_32 != a2) {
        v2 = 0;
    } else {
        v2 = v5->f0x28_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
