#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144852090.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/scene/scene_144851bd0.h"
#include "americas/src/sub_story/game/audio/audio_144851ee0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb30.h"

void sub_144852090(struct s_145bfdb30_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;
    struct s_140f96120_0 *v8;
    uint8_t local_70[12];
    uint8_t local_50[12];

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    sub_145bfdb30(a1, local_50);
    v1 = *(uint32_u *)&local_50[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_50;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint8_t *)(v5 + 16) != 0) goto continue_b5;
        v6 = sub_144e66270(*(uint32_u *)v5);
        v7 = sub_144e66270(*(uint32_u *)(v5 + 8));
        if ((uint32_t)v7 == 0) goto continue_b5;
        v8 = (struct s_140f96120_0 *)sub_144e7e0f0(sub_144ddb100(0), (uint32_t)v7, 150);
        if (v8 == NULL) goto continue_b5;
        *(uint32_u *)&local_70[8] = 0;
        sub_140f96120(v8, local_70);
        if (*(uint32_u *)&local_70[8] == 0) {
            sub_144851ee0((uint32_t)v6);
        } else {
            sub_144851bd0((uint32_t)v6, (uint32_t)v7);
        }
    continue_b5:
        v4 = v4 + 20;
    } while (v3 != v4);
    return;
}

void sub_144852160(uint32_t a1)
{
    struct s_145bfdb30_0 *v1;

    if (a1 == 0xe4df46d5 || (*(uint8_t *)&g_14aa31c52 & 1) == 0) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145bfdb30_0 *)sub_144e7e0f0(sub_144ddb100(0), a1, 321);
    }
    sub_144852090(v1); return;
}
