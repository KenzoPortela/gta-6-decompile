#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_145ab3e30.h"

int32_t class_1464fd2b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141d25690_32 *v1;
    uint32_t v2, v5, v6, v10;
    struct s_141d25690_33 *v3;
    struct s_141d25690_34 *v4;
    void *v7;
    struct s_141d25690_35 *v8;
    struct s_141d25690_36 *v9;
    uint64_t v11;

    v1 = (struct s_141d25690_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141d25690_33 *)sub_144ef6380(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x21_8 == 1) {
        if ((uint8_t)sub_142366a90(v2, this->f0x18_32, 0) == 0) {
            if ((uint8_t)sub_142378ec0(v1->f0x9c_32, this->f0x18_32, 0) == 0) {
                if ((uint8_t)sub_142378f80(v1->f0x9c_32, this->f0x18_32, 0) == 0) {
                    return 0;
                }
            }
        }
    }
    v4 = (struct s_141d25690_34 *)v3->f0x40_64;
    if (v4 == NULL) {
        return 0;
    }
    if (this->f0x20_8 == 1) {
        if ((uint8_t)sub_143021f70(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), ((struct s_1400016d0_33 *)(v4->f0x20_64))) == 0) {
            return 0;
        }
    }
    if (this->f0x18_32 != 0) {
        if ((uint8_t)sub_1430222d0(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), ((char *)((void *)this)) + 24, 0) == 0) {
            if (sub_143021ef0(v4->f0x34_32, ((struct class_1463b7340 *)(v4->f0x38_64)), ((char *)((void *)this)) + 24) == 0) {
                return 0;
            }
        }
    }
    v5 = this->f0x14_32;
    if (v5 != -1) {
        if ((uint8_t)sub_145ab3e30(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), v5) == 0) {
            return 0;
        }
    }
    v6 = v4->f0x7d0_32;
    v7 = (void *)v4->f0x7d8_64;
    v8 = (struct s_141d25690_35 *)sub_1408820a0(v6, v7, 0);
    if (v8 == NULL) {
        return sub_140674cd0(v6, v7, 0);
    }
    if ((this->f0x22_8 == 1 && (v8->f0xe1_8 & 0x20) != 0) || (this->f0x25_8 == 1 && (v8->f0xe2_8 & 4) != 0)) {
        return 0;
    }
    if (this->f0x26_8 == 1 && (v8->f0xe2_8 & 4) == 0) {
        return 0;
    }
    if (this->f0x23_8 == 1 && (v8->f0xe2_8 & 2) != 0) {
        return 0;
    }
    if (this->f0x24_8 == 1 && (v8->f0xe2_8 & 2) == 0) {
        return 0;
    }
    if (this->f0x2a_8 == 1) {
        v9 = (struct s_141d25690_36 *)sub_1405e46f0(v8->f0x118_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v9->f0x20_64 + 612)) == 0) {
                return 0;
            }
        }
    }
    if (this->f0x27_8 == 1) {
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(v8->f0x150_64 + 12), 2) == 0) {
            return 0;
        }
    }
    if (this->f0x28_8 == 1) {
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(v8->f0x150_64 + 12), 3) == 0) {
            return 0;
        }
    }
    if (this->f0x29_8 == 1) {
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(v8->f0x150_64 + 12), 5) == 0) {
            return 0;
        }
    }
    v10 = this->f0x1c_32;
    if (v10 != 0) {
        v11 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v8->f0xc4_32, (uint32_t)v11) > v10) {
            return 0;
        }
    }
    if (this->f0x2b_8 == 1) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | ((v3->f0x145_8 & 2) >> 1);
    }
    return sub_140674cd0(v6, v7, 0);
}
