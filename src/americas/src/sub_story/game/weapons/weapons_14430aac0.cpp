#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14430aac0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/weapons/weapons_14430a910.h"
#include "americas/src/sub_story/game/weapons/weapons_14430aa50.h"
#include "americas/src/sub_story/game/peds/peds_144632440.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

int32_t class_1465c7930::vf13()
{
    uint64_t rsi;
    struct s_14430aac0_32 *v1;
    struct s_14430aac0_33 *v2;
    uint32_t v3, v4, v6, v8, v10;
    struct s_14430aac0_37 *v5;
    struct s_14430aac0_38 *v7;
    struct s_14430aac0_35 *v9;
    struct s_14430aac0_36 *v11;

    v1 = (struct s_14430aac0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430aac0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    if (*(uint8_t *)(this->f0x8_64 + 16) == 1) {
        if ((uint8_t)sub_140567be0(((struct s_1402018a0_1 *)(sub_14523f890(v1)))) == 0) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if (this->f0x30_8 != 1) {
                return v3;
            }
            v4 = v2->f0x9c_32;
            v5 = (struct s_14430aac0_37 *)sub_1450f21c0(v4);
            if (v5 == NULL) {
                v6 = v4;
            } else {
                v5->f0x12_8 = v5->f0x12_8 & 0xfd;
                v6 = v2->f0x9c_32;
            }
            v7 = (struct s_14430aac0_38 *)sub_141223540(v6, 1);
            if (v7 == NULL || v7->f0x1d4_8 != 1) {
                return v3;
            }
            sub_144632440(v7, 0);
            return v3;
        }
    }
    v8 = v2->f0x9c_32;
    v9 = (struct s_14430aac0_35 *)sub_1450f21c0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x12_8 = v9->f0x12_8 | 2;
        v10 = v2->f0x9c_32;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v11 = (struct s_14430aac0_36 *)sub_141223540(v10, 1);
    if (v11 == NULL || v11->f0x1d4_8 != 0) {
        return v3;
    }
    sub_144632440(v11, 1);
    this->f0x30_8 = 1;
    return v3;
}
