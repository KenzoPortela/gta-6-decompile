#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143708e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_143708dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"

int32_t class_146500130::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_143708e40_32 *v1;
    struct s_143708e40_33 *v2;
    struct s_143708e40_34 *v3;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v14;
    struct s_144edb730_0 *v8;
    uint64_t v9, v10;
    struct s_143708e40_35 *v15;

    v1 = (struct s_143708e40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_143708e40_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        rbp = 0;
        return rbp;
    }
    v3 = (struct s_143708e40_34 *)sub_144f68b80(v2->f0x9c_32);
    if (v3 == NULL) {
        rbp = 0;
        return rbp;
    }
    v4 = v3->f0x10_32;
    v5 = v3->f0x14_32;
    if (((v4 & 0x100000) | (v5 & 4)) == 0) {
        if (((v5 & 2) | (v4 & 0x80000)) == 0) {
            v6 = v4;
            v7 = v5;
            goto L_b7;
        }
    }
    v8 = (struct s_144edb730_0 *)sub_144fa1860(v1->f0x9c_32);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v8 == NULL) {
        return rbp;
    }
    if ((uint8_t)sub_144edb730(v8, 36) == 0) {
        return rbp;
    }
    v6 = v3->f0x10_32;
    v7 = v3->f0x14_32;
L_b7:
    if (((v7 & 1) | (v6 & 0x40000)) != 0) {
        v9 = sub_144fc0450(v1);
        if (v9 != 0) {
            v10 = sub_144fc00c0(v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint32_t)v10 > 299 || *(uint8_t *)(v9 + (uint32_t)v10 + 20) != 5) {
                return rbp;
            }
        }
    }
    v11 = v3->f0x10_32;
    v12 = v3->f0x14_32;
    if (((v12 & 0x40) | (v11 & 0x8000000)) == 0) {
        v13 = v11;
        v14 = v12;
    } else {
        v15 = (struct s_143708e40_35 *)sub_144ef6110(v1->f0x9c_32);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v15 == NULL || v15->f0x158_32 == 0) {
            return rbp;
        }
        if (sub_144f81f90(v15->f0x128_32) == 0) {
            return rbp;
        }
        v13 = v3->f0x10_32;
        v14 = v3->f0x14_32;
    }
    if (((v14 & 8) | (v13 & 0x200000)) != 0) {
        if ((uint8_t)sub_140d12ed0(v1->f0x9c_32) == 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}
