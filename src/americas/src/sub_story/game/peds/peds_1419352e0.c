#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419352e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/audio/audio_1413493f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_1419352e0(struct s_1419352e0_0 *a1, struct s_1419352e0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v6, v9;
    struct s_1419352e0_32 *v2;
    struct s_1419352e0_33 *v3;
    uint16_t v4;
    struct s_1419352e0_34 *v5, *v7;
    int64_t v8;

    if (*(uint8_t *)&g_14a4a0122 != 1) {
        return 0;
    }
    if (a2 != NULL) {
        if (*(uint8_t *)&g_14a4a0123 == 0) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
                if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                    return 0;
                }
            }
        }
    }
    v1 = sub_1413493f0(a1, a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (((a4 == 0) | ((uint32_t)a3 == 0)) != 0) {
        return 1;
    }
    v2 = (struct s_1419352e0_32 *)sub_1404502a0((uint32_t)a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1419352e0_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1419352e0_34 *)v3->f0x10_64;
    v6 = v4;
    v7 = v5;
    v8 = v4;
    do {
        v6 = v6 >> 1;
        v9 = v6 * 240;
        if (*(uint32_u *)((void *)v7 + v9) < a4) {
            v6 = ~v6 + v8;
            v7 = (void *)v7 + 240 + v9;
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 240 && v7->f0x0_32 == a4) {
        return v7->f0x48_8;
    }
    return 0;
}
