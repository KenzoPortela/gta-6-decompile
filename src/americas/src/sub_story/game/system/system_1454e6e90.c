#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e6e90.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"

void *sub_1454e6e90(uint64_t a1)
{
    void *v1, *v2, *v6;
    uint16_t v3;
    uint64_t v4, v5, v7;

    v1 = *(ptr_u *)&g_147649980;
    if (v1 != NULL && *(uint64_u *)v1 == a1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1491f9420;
    v3 = *(uint16_u *)&g_1491f9428;
    if (v3 == 0) {
        v1 = v2;
    } else {
        v4 = v3;
        v1 = v2;
        do {
            v5 = v4 >> 1;
            v6 = v1 + v5 * 40;
            v7 = *(uint64_u *)v6;
            v4 = v7 >= a1 ? v5 : ~v5 + v4;
            v1 = (void *)(v7 < a1 ? (uint64_t)v6 + 40 : (uint64_t)v1);
        } while ((int64_t)v4 > 0);
    }
    if ((uint64_t)v1 >= (uint64_t)v2 + (uint64_t)v3 * 40 || *(uint64_u *)v1 != a1) {
        v1 = NULL;
    }
    *(ptr_u *)&g_147649980 = v1;
    return v1;
}
