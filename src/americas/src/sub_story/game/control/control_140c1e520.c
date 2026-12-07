#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1e520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/control/control_140c1e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int32_t sub_140c1e520(struct s_140c1e520_0 *a1, struct s_140c1e520_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v9, v15;
    struct s_140c1e520_33 *v2;
    struct s_140c1e520_34 *v3;
    uint32_t v4, v7;
    struct s_140c1e520_32 *v5;
    bool v6, v12, v13;
    struct s_140072980_0 *v8;
    struct s_140c1e520_35 *v10;
    struct s_140c1e520_36 *v11;
    uint8_t v14;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1407b6c90(a1) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v1;
        }
        v2 = (struct s_140c1e520_33 *)sub_144da6540(a2->f0x9c_32);
        if (v2 == NULL) {
            return v1;
        }
        v3 = (struct s_140c1e520_34 *)v2->f0x1080_64;
        if (v3 == NULL || (v3->f0x1a_8 & 2) == 0) {
            return v1;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140c1e520_32 *)sub_144eb3780(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = a2 == NULL;
    if (!v6) {
        if ((uint8_t)sub_140c1e6a0(v5->f0xf54_32, v5->f0xf58_64, a2) != 0) {
            return 0;
        }
    }
    v7 = v5->f0xf4c_32;
    if (v7 == 1) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    if (v7 == 11) {
        v8 = (struct s_140072980_0 *)sub_144f1bf10(v4);
        if (v8 == NULL) {
            return 0;
        }
        v9 = sub_144ed5a70(a1, 9);
        if ((uint32_t)v9 == -1) {
            return 0;
        }
        v10 = (struct s_140c1e520_35 *)sub_140072980(v8, (uint32_t)v9);
        v11 = (struct s_140c1e520_36 *)sub_1400729e0(v8, (uint32_t)v9);
        v12 = v10 == NULL;
        if (v12) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v10->f0x40_32 == 1);
        }
        v13 = v11 == NULL;
        if (!v13 && (uint8_t)v1 == 0) {
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v11->f0x40_32 == 1);
        }
        if ((uint8_t)v1 == 0) {
            if (v12) {
                v14 = 0;
            } else {
                v14 = v10->f0x40_32 == 3;
            }
            if (!v13 && v14 == 0) {
                v14 = v11->f0x40_32 == 3;
            }
        } else {
            v14 = 0;
        }
    } else {
        v1 = 0;
        v14 = v7 == 3;
    }
    if ((uint8_t)v1 != 0 || v6 || v14 == 0) {
        return v1;
    }
    v15 = sub_144da28f0(a2->f0x9c_32);
    return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
}
