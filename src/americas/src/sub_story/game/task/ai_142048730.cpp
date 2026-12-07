#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142048730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int8_t class_1464f4bb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048730_32 *v1;
    struct s_142048730_33 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    bool v6;

    v1 = (struct s_142048730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142048730_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18c_32;
    if (v3 != this->f0x14_32) {
        return 0;
    }
    v4 = sub_145255c10(v1->f0xf8_16, this->f0x18_32, this->f0x1c_32);
    v5 = sub_1414350d0(v2, v3);
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
        return 1;
    }
    if (this->f0x20_8 == 1) {
        v6 = !(as_f32((uint32_t)v4) > as_f32((uint32_t)v5));
    } else {
        v6 = !(as_f32((uint32_t)v5) > as_f32((uint32_t)v4));
    }
    return !v6;
}
