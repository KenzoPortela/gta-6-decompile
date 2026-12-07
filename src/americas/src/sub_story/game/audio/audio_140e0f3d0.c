#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0f3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t sub_140e0f3d0(struct s_140e0f3d0_0 *a1)
{
    struct s_140e0f3d0_32 *v1;
    struct s_140e0f3d0_33 *v2;
    struct s_140e0f3d0_34 *v3;
    struct s_140e0f3d0_35 *v4;
    uint128_t v5;
    float v6;
    uint8_t v7, v12;
    uint64_t v8, v10, v13;
    uint32_t v9, v11, v15;
    struct s_140264ac0_0 *v14;
    uint8_t local_5a;
    uint8_t local_59;

    v1 = (struct s_140e0f3d0_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e0f3d0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e0f3d0_34 *)sub_14000b830(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140e0f3d0_35 *)a1->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(v2,   &v5);
    v6 = v3->f0x54_f32;
    if ((uint8_t)(v2->f0xfa_8 - 7) < 2) {
        if (!(as_f32((uint32_t)v5) > -5.0f)) {
            v7 = 0;
            goto L_b7;
        }
        v8 = VCALL(v2, 144)(v2, 1);
    } else {
        v8 = sub_144f1bda0(v2->f0x68_32);
    }
    if (!(v6 >= as_f32((uint32_t)v5)) || (uint8_t)v8 != 0) {
        v7 = 0;
    } else {
        v7 = 0.0f > as_f32((uint32_t)sub_144ec2d60(sub_144ec2d10(v2->f0x9c_32)));
    }
L_b7:
    v9 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v9) == 0 || (uint8_t)(v2->f0xfa_8 - 7) < 2) {
        v10 = 0;
        v11 = v9;
    } else {
        v10 = sub_144eb9ab0(sub_145073c10());
        v11 = v1->f0x9c_32;
    }
    v12 = v7 | (uint8_t)v10;
    local_5a = v12;
    v13 = sub_144e6ea40(v11);
    if (v13 != 0 && *(uint32_u *)&g_14abbef40 > v4->f0x10_32 + a1->f0x3c_32) {
        v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(v13);
        sub_140264ac0(v14, 0x2456c4e8, &local_5a, 7);
        local_59 = a1->f0x40_8 == 0 ? (uint32_t)v12 : 0;
        ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v14, 0x1c14cccd, &local_59, 7,   &v13);
    }
    if (v12 == 0 && a1->f0x40_8 != 0) {
        v15 = *(uint32_u *)&g_14abbef40;
        a1->f0x3c_32 = v15;
        v13 = v15;
    }
    a1->f0x40_8 = v12;
    return 1;
}
