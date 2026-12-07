#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc5ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_140c1e520.h"
#include "americas/src/sub_story/game/control/control_140c1e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t sub_140fc5ee0(struct s_140fc5ee0_0 *a1, struct s_140fc5ee0_1 *a2)
{
    uint32_t v1, v5, v9, v10;
    struct s_140fc5ee0_32 *v2, *v4;
    bool v3;
    struct s_140072980_0 *v6;
    uint64_t v7, v12;
    struct s_140fc5ee0_33 *v8;
    uint8_t v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140fc5ee0_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2 == NULL;
    if (v3) {
        v4 = v2;
    } else {
        v4 = (struct s_140fc5ee0_32 *)sub_140c1e6a0(v2->f0xf54_32, v2->f0xf58_64, a2);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return 0;
        }
    }
    v5 = v2->f0xf4c_32;
    if (v5 == 1) {
        return 1;
    }
    if (v5 == 11) {
        v6 = (struct s_140072980_0 *)sub_144f1bf10(v1);
        if (v6 == NULL) {
            return 0;
        }
        v7 = sub_144ed5a70(a1, 11);
        v8 = (struct s_140fc5ee0_33 *)sub_140072980(v6, (uint32_t)v7);
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x40_32;
        v10 = v9;
        v11 = v9 == 1;
    } else {
        v10 = v5;
        v11 = 0;
    }
    if ((v3 | v11 | (v10 != 3)) == 0) {
        v12 = sub_144da28f0(a2->f0x9c_32);
        v11 = (uint8_t)v12 ^ 1;
    }
    return v11;
}
