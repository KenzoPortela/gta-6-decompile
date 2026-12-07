#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad250.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"

void *sub_1422ad250(struct s_1422ad250_0 *a1, void *a2)
{
    sub_1422ad270(a1, a2, a1->f0x490_32);
    return a2;
}

void *sub_1422ad270(struct s_1422ad270_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_1422ad270_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x1a0_16;
    if (v1 == 0) {
        return a2;
    }
    v2 = (struct s_1422ad270_32 *)a1->f0x198_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_1422ad270_32 *)(v7 < a3 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a3) {
        *(uint32_u *)a2 = v4->f0x4_32;
    }
    return a2;
}
