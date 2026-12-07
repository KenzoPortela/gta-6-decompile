#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"

void sub_1450f75c0(void *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5, v6, v7;

    if (__builtin_expect(!!(*(uint64_u *)&g_149e1dac0 != *(uint64_u *)&g_149e1dad0), 1)) {
        return;
    }
    v1 = a1 + 1;
    if (*(uint8_t *)v1 == 0) {
        return;
    }
    v2 = a1 + 16;
    v3 = *(uint8_t *)a1;
    do {
        v4 = v2 + v3 * 24;
        v5 = *(uint64_u *)(v4 + 8);
        v6 = *(uint64_u *)(v4 + 16) + v5 - 1;
        v7 = v5 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v7);
            v7 = v7 + 64;
        } while (v7 <= v6);
        v3 = v3 + 1;
    } while (v3 < *(uint8_t *)v1 + (uint64_t)*(uint8_t *)a1);
    return;
}
