#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f8e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1443f8da0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"

int8_t class_146618b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f8e10_32 *v1;
    struct s_1450af680_0 *v2;
    struct s_1443f8e10_33 *v3;
    struct s_1450af680_0 *v4;
    uint32_t v5, v6;
    uint64_t v7, v8, v9;

    v1 = (struct s_1443f8e10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1450af680_0 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443f8e10_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v3 != NULL) {
        v4 = (struct s_1450af680_0 *)sub_144fdf400(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = this->f0x18_32;
            v6 = f32_to_i64_trunc(this->f0x1c_f32 * 1000.0f);
            v7 = sub_1450af680(v2, v5);
            if ((uint32_t)sub_144dc06c0((uint32_t)v7) <= v6) {
                v8 = sub_1450af680(v4, v5);
                v9 = sub_144dc06c0((uint32_t)v8);
                return (uint32_t)v9 <= v6;
            }
        }
    }
    return 0;
}
