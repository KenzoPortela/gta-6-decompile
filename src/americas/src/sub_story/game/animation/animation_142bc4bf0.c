#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc4bf0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144e68560.h"

void sub_142bc4bf0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    if (a2 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14875a110 + ((uint64_t)(a2 % *(uint32_u *)&g_14875a118) << 2));
    if (v2 == -1) {
        v1 = 0x3fffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_14875a100;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            v1 = 0x3fffff;
            *(uint32_u *)a1 = v1;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        v1 = 0x3fffff;
    } else {
        v1 = ((*(uint32_u *)&g_14875a08c & 0x3f) << 22) | (v7 & 0x3fffff);
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_142bc4c60(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    uint32_t local_c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14875a110 + ((uint64_t)(a1 % *(uint32_u *)&g_14875a118) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14875a100;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (__builtin_expect(!!(v5 == -1), 1)) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14875a088, &local_c, ((*(uint32_u *)&g_14875a08c & 0x3f) << 22) | v7);
            return sub_144e68560(local_c);
        }
    }
    return 0;
}
