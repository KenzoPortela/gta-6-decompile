#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144695720.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t sub_144695720(struct s_144695720_0 *a1)
{
    struct s_144695720_33 *v1;
    uint8_t v2, v4;
    struct s_144695720_34 *v3;
    uint32_t v5;
    uint64_t v6, v8;
    void *v7;

    v1 = (struct s_144695720_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 2) >> 1;
    }
    v3 = (struct s_144695720_34 *)sub_1413c4a40(a1);
    if (v3 == NULL) {
        v4 = a1->f0x9d2_8 & 0x20;
        if ((v2 | (v4 == 0)) == 0) {
            v5 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 1;
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 < 3);
        } else {
            v6 = ((uint64_t)v3 & 0xffffffffffffff00) | (v4 >> 5);
        }
    } else {
        v7 = (void *)v3->f0x128_64;
        if (v7 == NULL) {
            if ((a1->f0x9d2_8 & 0x20) == 0) {
                return 0;
            }
            v8 = 0;
        } else {
            if ((*(uint8_t *)(v7 + 124) & 8) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            if ((a1->f0x9d2_8 & 0x20) == 0) {
                return 0;
            }
            v8 = ((uint64_t)v3 & 0xffffffffffffff00) | ((*(uint8_t *)(v7 + 176) & 0x20) >> 5);
        }
        if ((v2 | (uint8_t)v8) != 0) {
            v6 = (v8 & 0xffffffffffffff00) | 1;
        } else {
            v6 = 0;
        }
    }
    return v6;
}
