#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454c5c30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140d9ffa0.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"

void sub_1454c5c30(void)
{
    uint8_t v1;
    struct s_1454c5c30_32 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = *(uint8_t *)&g_1477ae1c0;
    *(uint32_u *)&g_1477ae18c = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477ae1a0;
        *(uint128_u *)v2 = 0;
        v2->f0x10_32 = 0;
    }
    v3 = *(uint32_u *)&g_1477ae1b0;
    if (v3 == 0) {
        *(uint32_u *)&g_1477ae1b4 = 0;
        return;
    }
    v4 = *(ptr_u *)&g_1477ae1b8;
    v5 = (uint64_t)v3 * 272;
    v6 = 0;
    do {
        v7 = v4 + v6;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 1))) {
            *(uint8_t *)(v7 + 1) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 2))) {
            *(uint8_t *)(v7 + 2) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 3))) {
            *(uint8_t *)(v7 + 3) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 4))) {
            *(uint8_t *)(v7 + 4) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 5))) {
            *(uint8_t *)(v7 + 5) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 6))) {
            *(uint8_t *)(v7 + 6) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 7))) {
            *(uint8_t *)(v7 + 7) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 8))) {
            *(uint8_t *)(v7 + 8) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 9))) {
            *(uint8_t *)(v7 + 9) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 10))) {
            *(uint8_t *)(v7 + 10) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 11))) {
            *(uint8_t *)(v7 + 11) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 12))) {
            *(uint8_t *)(v7 + 12) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 13))) {
            *(uint8_t *)(v7 + 13) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 14))) {
            *(uint8_t *)(v7 + 14) = 128;
        }
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + 15))) {
            *(uint8_t *)(v7 + 15) = 128;
        }
        v6 = v6 + 272;
    } while (v5 != v6);
    *(uint32_u *)&g_1477ae1b4 = 0;
    return;
}
