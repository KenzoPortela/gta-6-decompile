#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144695570.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t sub_144695570(struct s_144695570_0 *a1)
{
    uint32_t v1, v7;
    struct s_144695570_33 *v2;
    uint8_t v3, v5, v9;
    struct s_144695570_34 *v4;
    uint64_t v6, v10;
    void *v8;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_144695570_33 *)sub_144eda700(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x10_8 & 4) >> 2;
    }
    v4 = (struct s_144695570_34 *)sub_1413c4a40(a1);
    if (v4 == NULL) {
        v5 = a1->f0x9f0_8;
        if ((v3 | (v5 ^ 1)) != 0) {
            v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        } else {
            v7 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 1;
            v6 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 < 6);
        }
    } else {
        v8 = (void *)v4->f0x128_64;
        if (v8 == NULL) {
            if (a1->f0x9f0_8 == 0) {
                return 0;
            }
            v9 = 0;
        } else {
            if ((*(uint8_t *)(v8 + 124) & 8) != 0) {
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if (a1->f0x9f0_8 != 1) {
                return 0;
            }
            v9 = (*(uint8_t *)(v8 + 176) & 0x20) >> 5;
        }
        v10 = sub_144eda700(v1);
        if (v10 == 0) {
            v6 = 0;
        } else if ((v3 | v9) != 0) {
            v6 = (v10 & 0xffffffffffffff00) | 1;
        } else {
            v6 = 0;
        }
    }
    return v6;
}
