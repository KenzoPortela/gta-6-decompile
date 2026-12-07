#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410713e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

int32_t class_146369750__vf2(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_1410713e0_32 *v1;
    uint64_t v2, v7, v8, v9, v11;
    struct s_1410713e0_33 *v3;
    struct s_1410713e0_34 *v4;
    uint8_t v5, v10;
    uint32_t v6;

    v1 = (struct s_1410713e0_32 *)sub_144e6ea00(a2, 0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1410713e0_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if (sub_144f81f90(v3->f0x128_32) == 0) {
        return v2;
    }
    v4 = (struct s_1410713e0_34 *)sub_144e6ea20(a2, 1);
    if (v4 == NULL) {
        return (rbx & 0xffffffffffffff00) | 2;
    }
    v5 = v4->f0x30_8;
    v6 = v4->f0x9c_32;
    if (v5 == 3) {
        if ((uint8_t)sub_14037f170(v6) != 0) {
            return (rbx & 0xffffffffffffff00) | 2;
        }
        v7 = sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612));
        v2 = (rbx & 0xffffffffffffff00) | 2;
        if ((uint8_t)v7 != 0) {
            return v2;
        }
        v8 = v6;
        v9 = sub_1451a3820(v8);
        v10 = 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(2 - ((uint8_t)v9 | v10));
    }
    if (v5 == 4) {
        if ((uint8_t)sub_144eaa610(v6) != 0) {
            return v2;
        }
        v8 = v4->f0x9c_32;
        v9 = sub_1451a3820(v8);
        v10 = 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(2 - ((uint8_t)v9 | v10));
    }
    v9 = sub_1451a3820(v6);
    if (v5 != 2) {
        v10 = 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(2 - ((uint8_t)v9 | v10));
    }
    v9 = (uint32_t)v9;
    if ((uint8_t)sub_14502f040(v4, 0) != 0) {
        v10 = 0;
    } else {
        v11 = sub_145123660(v4->f0x9c_32);
        v10 = (uint8_t)v11 ^ 1;
    }
    v2 = v9;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(2 - ((uint8_t)v9 | v10));
}
