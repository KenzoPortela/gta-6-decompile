#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420decd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_1420dec90.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661db90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420decd0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = (struct s_1420decd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    v3 = sub_1404c2d80(v2, this->f0x14_32);
    if (this->f0x20_8 != 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v3 >= *(uint32_u *)&g_14abbef40) {
            return v4;
        }
    } else {
        if ((uint32_t)v3 == 0) {
            return 0;
        }
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (this->f0x21_8 != 0) {
            return v4;
        }
        v5 = (uint32_t)sub_144dc06c0((uint32_t)v3);
        if (v5 >= this->f0x1c_32 && v5 <= this->f0x18_32) {
            return v4;
        }
    }
    return 0;
}
