#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796e20.h"
#include "americas/src/sub_story/game/peds/peds_140796e40.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_1430be090.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_14664aad0__vf4(void)
{
    uint64_t rsi;
    uint64_t rbx;
    struct s_140796e40_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v7;
    struct s_140796db0_33 *v5;
    struct s_141667d80_0 *v6;

    v1 = (struct s_140796e40_0 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140796e20(*(uint64_u *)(sub_144fd3950() + 80));
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v5 = (struct s_140796db0_33 *)sub_140796e40(v1);
            if (v5 != NULL) {
                v6 = (struct s_141667d80_0 *)v5->f0x10_64;
                v7 = sub_1430be5a0(v6);
                rbx = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | (((uint8_t)v7 ^ 1) & (uint8_t)sub_1430be640(v6));
            } else {
                v4 = 0;
            }
        }
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
    }
    return v2;
}
