#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_142041c50.h"

uint64_t sub_141cbe320(struct s_141cbe320_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v6, v8;
    struct s_141cbe320_32 *v2;
    uint32_t v3, v4, v5;
    void *v7, *v9;

    v1 = sub_1405049f0(a3);
    if (a2 == NULL || v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a9b3f48;
    v3 = a1->f0x6e04_32;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
    if (v3 == a1->f0x6e00_32) {
        sub_142041c50((void *)a1 + 0x6e00, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v6 = a1->f0x6e04_32;
    } else {
        v6 = v3;
    }
    v7 = (void *)a1->f0x6e08_64;
    a1->f0x6e04_32 = v6 + 1;
    if (v7 == NULL) {
        v1 = v4;
    } else {
        v8 = (uint32_t)v6;
        v9 = v7 + v8 * 12;
        *(uint32_u *)v9 = v5 | v4;
        *(uint32_u *)(v9 + 4) = a3;
        *(uint8_t *)(v9 + 8) = a4;
        v1 = v8 * 3;
    }
    return v1;
}
