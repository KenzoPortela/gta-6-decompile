#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444188a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/control/control_1408d8710.h"
#include "americas/src/sub_story/game/audio/audio_144418850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t class_14660ac10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444188a0_32 *v1;
    struct s_1444188a0_33 *v2;
    uint64_t v3, v16, v18;
    struct s_1444188a0_34 *v4;
    struct s_1444188a0_35 *v5;
    uint16_t v6, v8;
    struct s_1444188a0_36 *v7;
    struct s_1444188a0_37 *v9;
    uint8_t v10;
    struct s_1444188a0_38 *v11;
    uint32_t v12, v13, v15;
    struct s_1444188a0_40 *v14;
    struct s_1444188a0_39 *v17;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1444188a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1444188a0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1444188a0_34 *)sub_144e59150(v1->f0x9c_32);
        v5 = (struct s_1444188a0_35 *)sub_144e59150(v2->f0x9c_32);
        if (v4 == NULL || v5 == NULL) {
            v3 = 0;
        } else {
            v6 = v4->f0x15c_16;
            v7 = (struct s_1444188a0_36 *)sub_144ef6450(v6);
            v8 = v5->f0x15c_16;
            v9 = (struct s_1444188a0_37 *)sub_144ef6450(v8);
            v10 = this->f0x18_8;
            v11 = (struct s_1444188a0_38 *)sub_144ef6450(v6);
            v12 = v9->f0x74_32;
            if (v10 != 1) {
                v13 = ~v11->f0x74_32 & v12;
                v14 = (struct s_1444188a0_40 *)sub_144ef6450(v8);
                v15 = (~v14->f0x74_32 & v7->f0x74_32) | v13;
                v3 = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)(v15 == 0);
            } else {
                local_2c = v12;
                v16 = sub_1408d8710(v11->f0x74_32, &local_2c);
                v17 = (struct s_1444188a0_39 *)sub_144ef6450(v8);
                local_30 = v7->f0x74_32;
                v18 = sub_1408d8710(v17->f0x74_32, &local_30);
                v3 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v16);
            }
        }
    }
    return v3;
}
