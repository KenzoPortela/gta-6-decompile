#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455bfa00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4be0.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"

void sub_1455bfa00(void)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (__builtin_expect(!!(*(uint32_u *)&g_148d7a9b0 != 0), 0)) {
        v1 = atomic_add32((uint64_t)&g_148d7a9b0, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_148d7a9b8);
        }
        *(uint32_u *)&g_148d7a9b0 = 0;
    }
    v2 = *(uint32_u *)&g_14876fc48;
    if (v2 == 0) {
        *(uint32_u *)&g_14876fc4c = 0;
        return;
    }
    v3 = *(ptr_u *)&g_14876fc50;
    v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 1))) {
            *(uint8_t *)(v6 + 1) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 2))) {
            *(uint8_t *)(v6 + 2) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 3))) {
            *(uint8_t *)(v6 + 3) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 4))) {
            *(uint8_t *)(v6 + 4) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 5))) {
            *(uint8_t *)(v6 + 5) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 6))) {
            *(uint8_t *)(v6 + 6) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 7))) {
            *(uint8_t *)(v6 + 7) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 8))) {
            *(uint8_t *)(v6 + 8) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 9))) {
            *(uint8_t *)(v6 + 9) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 10))) {
            *(uint8_t *)(v6 + 10) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 11))) {
            *(uint8_t *)(v6 + 11) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 12))) {
            *(uint8_t *)(v6 + 12) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 13))) {
            *(uint8_t *)(v6 + 13) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 14))) {
            *(uint8_t *)(v6 + 14) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + 15))) {
            *(uint8_t *)(v6 + 15) = 128;
        }
        v5 = v5 + 144;
    } while (v4 != v5);
    *(uint32_u *)&g_14876fc4c = 0;
    return;
}
