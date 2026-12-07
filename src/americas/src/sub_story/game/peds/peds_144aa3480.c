#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144aa3480(struct s_144aa3480_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    struct s_144aa3480_32 *v3;
    struct s_144aa3480_33 *v4;
    struct s_1405d4080_0 *v6;
    struct s_1405d4080_0 *v7;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3480_32 *)sub_140d35050(local_40);
    if (v3 == NULL || v3->f0xfa_8 > 6) {
        return;
    }
    v4 = (struct s_144aa3480_33 *)sub_144f1bf10(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144ed5a70(v3, 9);
    if ((int32_t)v5 < 0) {
        v6 = NULL;
        v7 = (struct s_1405d4080_0 *)sub_14099b8c0(v4->f0x24_32, v4->f0x30_64, 5);
    } else {
        v7 = (struct s_1405d4080_0 *)sub_14096f9f0(v3, (uint32_t)v5);
        v6 = (struct s_1405d4080_0 *)sub_1400729e0(v4, (uint32_t)v5);
        if (v7 == NULL) {
            v7 = (struct s_1405d4080_0 *)sub_14099b8c0(v4->f0x24_32, v4->f0x30_64, 5);
        }
    }
    if (a3 == 1 || v7 == NULL) {
        if (a3 == 0 || v6 == NULL) {
            return;
        }
        if (a2 != 0) {
            sub_1405d4080(v6, 0); return;
        }
    } else {
        if (a2 != 0) {
            sub_1405d4080(v7, 0);
            if (a3 == 0) {
                return;
            }
            if (v6 != NULL) {
                sub_1405d4080(v6, 0); return;
            }
            return;
        }
        *(uint32_u *)local_40 = 0;
        sub_141aba480(v7, 0.0, 0, local_40, 0, 1);
        if (a3 == 0 || v6 == NULL) {
            return;
        }
    }
    *(uint32_u *)local_40 = 0;
    sub_141aba480(v6, 0.0, 0, local_40, 0, 1);
    return;
}
