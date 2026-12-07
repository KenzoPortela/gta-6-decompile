#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0270.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/task/ai_141885c90.h"
#include "americas/src/sub_story/game/task/ai_141885d50.h"

void sub_141fc0270(struct s_141fc0270_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8;
    uint64_t v3, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_141885d50(a1); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    v5 = v2;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (__builtin_expect(!!(v3 == 8), 1)) {
            sub_141885d50(a1); return;
        }
        v5 = v5 + 8;
        v3 = v3 - 8;
    }
    v6 = (uint64_t)v5 - (uint64_t)v2;
    if ((uint32_t)(~v6 >> 3) != 0) {
        v7 = v2 + (v6 & 0x7fffffff8);
        v8 = v7 + 8;
        memmove(v7, v8, v4 - (uint64_t)v8);
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    sub_141885d50(a1); return;
}
