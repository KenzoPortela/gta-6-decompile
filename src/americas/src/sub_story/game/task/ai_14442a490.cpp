#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442a490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1420ed670.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_146601c10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14442a490_32 *v1;
    uint32_t v2, v3;
    struct s_14442a490_33 *v4;
    uint64_t v5;

    v1 = (struct s_14442a490_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v3) == 0) {
        if ((uint8_t)sub_144e725b0(v3) == 0) {
            return v2;
        }
    }
    v4 = (struct s_14442a490_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v4 == NULL) {
        return v2;
    }
    if (sub_144f3aef0(v4->f0x9c_32) != 0) {
        v5 = sub_140082c90(v4, 7, v1);
        if ((uint32_t)v5 != 0) {
            if ((uint32_t)sub_144dc06d0((uint32_t)v5, *(uint32_u *)&g_14abbef40) < 500) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
