#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371c050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14371bfc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"

uint64_t class_1464f64d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371c050_32 *v1;
    uint64_t v2;
    struct s_14371c050_33 *v3;
    struct s_14505a210_1 *v4;
    float v5;
    uint128_t v6;

    v1 = (struct s_14371c050_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14371c050_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_14505a210_1 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
        v5 = v3->f0xb14_f32;
        if (!(0.0f > v5)) {
            v6 = (uint128_t)as_u32(v5);
        } else {
            v6 = sub_14505a210(v1, v4);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x18_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
