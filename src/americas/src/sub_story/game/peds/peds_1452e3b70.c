#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"

void *sub_1452e3b70(uint32_t a1)
{
    struct s_1452e3b70_32 *v1;
    uint16_t v2;
    void *v3, *v8;
    uint32_t v4, v9;
    uint64_t v5, v6, v7;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14a9e88d0;
    sub_14050ee90(&local_c, a1);
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = local_c;
    v5 = v2;
    v6 = (uint64_t)v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 8));
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = v9 < v4 ? (uint64_t)v8 + 256 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v3 + ((uint32_t)v2 << 8) && *(uint32_u *)v6 == v4) {
        return (void *)(v6 + 8);
    }
    return NULL;
}
