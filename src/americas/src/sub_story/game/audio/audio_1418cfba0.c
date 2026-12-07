#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418cfba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1418cfcc0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_1418cfba0(void *a1)
{
    struct s_1418cfba0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v12, v14, v15;
    uint64_t v7, v10;
    struct s_1418cfba0_33 *v8;
    struct s_1418cfba0_34 *v11;
    struct s_1418cfba0_36 *v13;
    uint8_t local_70[16];
    uint8_t local_60[40];

    sub_144f92f10(local_70, a1);
    v1 = (struct s_1418cfba0_32 *)sub_145042180(local_70);
    if (v1 == NULL) {
        v2 = 0;
        sub_1450422a0(local_70);
        return v2;
    }
    v3 = v1->f0xc_32;
    if (v3 < 2) {
        v2 = 0;
        sub_1450422a0(local_70);
        return v2;
    }
    v4 = v3;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct s_1418cfba0_33 *)sub_144f92f40(v4, v1->f0x10_64, v5);
        if (v8 == NULL) goto continue_b9;
        v9 = v8->f0x9c_32;
        v10 = sub_144e3fa30(v9);
        v11 = (struct s_1418cfba0_34 *)sub_144e59150(v9);
        if (v11 == NULL) {
            v2 = 0;
            sub_1450422a0(local_70);
            return v2;
        }
        sub_144ef63d0(local_60, v11);
        v12 = *(uint32_u *)(sub_144ef6450(v11->f0x15c_16) + 220);
        v13 = (struct s_1418cfba0_36 *)sub_1418cfcc0(v12, local_60);
        if (v13 == NULL) {
            v2 = 0;
            sub_1450422a0(local_70);
            return v2;
        }
        v14 = v13->f0x44_32;
        if (v14 == 0) {
            v2 = 0;
            sub_1450422a0(local_70);
            return v2;
        }
        if (((v6 != 0) & (v14 != v6)) != 0) {
            v2 = 0;
            sub_1450422a0(local_70);
            return v2;
        }
        v4 = v1->f0xc_32;
        v6 = v14;
        v7 = (uint32_t)v7 + ((uint8_t)v10 ^ 1);
    continue_b9:
        v15 = v5 + 1;
        v5 = v15;
    } while (v5 < v4);
    v2 = (v7 & 0xffffffffffffff00) | ((v6 != 0) & ((int32_t)v7 > 1));
    sub_1450422a0(local_70);
    return v2;
}
