#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b321a0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

void *sub_142b321a0(struct s_142b321a0_0 *a1, int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v7;
    int32_t v8;

    if (a1 != NULL) {
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 16);
        }
        v3 = (void *)a1->f0x10_64;
        v4 = v1;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + v6 * 40);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = v8 < a2 ? (uint64_t)v7 + 40 : v5;
        } while ((int64_t)v4 > 0);
        if (v5 != (uint64_t)v3 + (uint64_t)v1 * 40 && *(uint32_u *)v5 == (uint32_t)a2) {
            v2 = v5 + 8;
            return (void *)(v2 == 0 ? v2 : v2 + 16);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 16);
    }
    return NULL;
}
