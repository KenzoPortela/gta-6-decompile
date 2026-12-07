#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b7180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t sub_1420b7180(struct s_1420b7180_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v3, v10, v12;
    struct s_1420b7180_32 *v2;
    int32_t v4, v7;
    struct s_1420b7180_35 *v5;
    uint64_t v6, v9, v11;
    struct s_1420b7180_33 *v8;
    struct s_14004d4a0_0 *v13;
    struct s_1420b7180_34 *v14;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1420b7180_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_144e92640((void *)v2 + 288, 114);
        if (v3 != -1) {
            v4 = v2->f0x1a4_32;
            if (v4 >= 1) {
                v5 = (void *)v2 + 424;
                v6 = v4;
                do {
                    if ((v5->f0x0_32 ^ v3) > 255) goto continue_b18;
                    v7 = v5->f0x4_32;
                    if (((uint32_t)v7 & 0x7fffffff) != 0x54ecebda) goto continue_b18;
                    if (v7 < 0) goto L_b2;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if ((v5->f0x8_8 & 1) == 0) goto L_b2;
                    return rbp;
                continue_b18:
                    v5 = (void *)v5 + 16;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
        }
    }
L_b2:
    v8 = (struct s_1420b7180_33 *)sub_144e23bb0(v1);
    if (v8 != NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14088dc30(v8->f0x10_32, v8->f0x210_32, 1) != 0) {
            return rbp;
        }
        v9 = sub_145130ee0(v8);
        if (v9 != 0) {
            if ((*(uint8_t *)(v9 + 89) & 1) != 0 || (*(uint8_t *)(v9 + 87) & 0x7f) != 0) {
                return rbp;
            }
        }
    }
    v10 = a1->f0x9c_32;
    v11 = sub_144e6ea40(v10);
    if (v11 == 0) {
        v12 = v10;
    } else {
        v13 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v11);
        local_21 = 0;
        sub_14004d4a0(v13, 0x1dae2d5b, &local_21);
        local_22 = 0;
        sub_14004d4a0(v13, 0x640f5d25, &local_22);
        local_23 = 0;
        sub_14004d4a0(v13, 0xdf6e73f5, &local_23);
        if (local_21 != 0 || local_22 != 0 || local_23 != 0) {
            rbp = 1;
            return rbp;
        }
        v12 = a1->f0x9c_32;
        rbp = 0;
    }
    v14 = (struct s_1420b7180_34 *)sub_144fa1860(v12);
    if (v14 == NULL) {
        rbp = 0;
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((((uint32_t)v14->f0xe50_64 & 2) | (uint64_t)((uint32_t)v14->f0xe40_64 & 0x8000)) != 0);
    return rbp;
}
