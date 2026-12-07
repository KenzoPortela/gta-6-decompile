#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206d8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8e70.h"
#include "americas/src/sub_story/game/stats/stats_141aa8ed0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8f30.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_14206d8b0(struct s_14206d8b0_0 *a1)
{
    uint32_t v1;
    struct s_14206d8b0_32 *v2;
    struct s_14206d8b0_33 *v3;
    uint64_t v4, v5, v6, v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14206d8b0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_14206d8b0_33 *)v2->f0x1080_64;
        if (v3 != NULL) {
            if ((v3->f0x18_32 & *(uint32_u *)&g_1491ace74) == 0 && (v3->f0x1c_32 & *(uint32_u *)&g_1491ace78) == 0 && (v3->f0x20_32 & *(uint32_u *)&g_1491ace7c) == 0) {
                return 0;
            }
        }
    }
    v4 = sub_141c1f660(v1);
    v5 = sub_141aa8ed0(v1);
    v6 = sub_141aa8e70(v1);
    v7 = sub_141aa8f30(v1);
    return ((uint8_t)v7 | (uint8_t)v6 | (((uint8_t)v5 & (uint8_t)v4) ^ 1)) ^ 1;
}
