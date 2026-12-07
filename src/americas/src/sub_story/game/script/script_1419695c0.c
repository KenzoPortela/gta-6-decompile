#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419695c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_1419696a0.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int32_t sub_1419695c0(struct s_1419695c0_0 *a1, struct s_1419695c0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_1419695c0_33 *v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_14073b020(a2->f0x150_64) + 8;
    v2 = *(uint32_u *)v1;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    if (((uint8_t)v2 & 1) != 0) {
        if ((uint8_t)sub_1419696a0(a2->f0x118_32, a1) != 0) {
            return v3;
        }
    }
    if (((uint8_t)v2 & 2) == 0) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_144ef6160(a1) != 0) {
            return v3;
        }
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 4) != 0) {
        v5 = (struct s_1419695c0_33 *)sub_144ef6110(a1->f0x9c_32);
        if (v5 != NULL) {
            if (sub_144f81f90(v5->f0x128_32) != 0) {
                return v3;
            }
            v4 = *(uint32_u *)v1;
        }
    }
    if ((v4 & 8) != 0) {
        sub_141c89ea0(&local_2c, a2->f0xb8_32, a2->f0x100_32);
        sub_1401331f0(&local_30, a1);
        if ((uint8_t)sub_1401337d0(local_2c, local_30) != 0) {
            return v3;
        }
    }
    return 0;
}
