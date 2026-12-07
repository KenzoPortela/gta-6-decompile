#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a24d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

void *sub_1437a24d0(void *a1, void *a2)
{
    sub_1437a25a0(a1, *(uint64_u *)&g_148fe3c70 + 32, a2);
    return a1;
}

uint64_t sub_1437a2500(uint32_t a1)
{
    struct s_1437a2500_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_148fe3c70;
    v2 = v1->f0x48_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a1), 0)) {
        return v5 + 8;
    }
    return 0;
}

void *sub_1437a2570(void *a1, void *a2)
{
    sub_1437a25a0(a1, *(uint64_u *)&g_148fe3c70 + 56, a2);
    return a1;
}

void sub_1437a25a0(void *a1, struct s_1437a25a0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4, v6;
    bool v5;

    if (a3 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a2->f0x10_16 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = a2->f0x8_64 + (uint64_t)v2 * 40;
        if (v3 + 8 == (uint64_t)a3) break;
        v4 = v2 + 1;
        v5 = v4 >= a2->f0x10_16;
        v6 = v5 ? 0 : v4;
        a2 = v5 ? NULL : a2;
        if (((v6 == 0) & (a2 == NULL)) != 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = v6;
    }
    v1 = *(uint32_u *)v3;
    *(uint32_u *)a1 = v1;
    return;
}
