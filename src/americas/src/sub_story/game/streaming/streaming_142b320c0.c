#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b320c0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

void *sub_142b320c0(struct s_142b320c0_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    int32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 40);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 40 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && *(uint32_u *)v4 == (uint32_t)a2) {
        return (void *)(v4 + 8);
    }
    return NULL;
}
