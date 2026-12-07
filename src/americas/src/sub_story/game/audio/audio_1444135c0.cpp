#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444135c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144413550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_14660d310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444135c0_32 *v1;
    uint64_t v2;
    struct s_1444135c0_33 *v3;
    float v4, v5;
    uint128_t v6;

    v1 = (struct s_1444135c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1444135c0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = this->f0x14_f32;
        v5 = v3->f0x15a8_f32;
        if (!(v4 >= 0.0f) || !(v4 > v5)) {
            v6 = this->f0x18_32;
            v2 = (uint32_t)(v_fcmp_ugt32x4(0, v6) | v_fcmp_uge32x4(v6, (uint128_t)as_u32(v5)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
