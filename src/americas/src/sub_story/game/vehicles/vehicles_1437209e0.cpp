#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437209e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

uint64_t class_1464f4910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437209e0_32 *v1;
    uint64_t v2;
    struct s_145d10590_0 *v3;
    uint128_t v4;
    float v5, v6;

    v1 = (struct s_1437209e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_145d10590_0 *)sub_144efb210(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_145d10590(v3, this->f0x1d_8, this->f0x1c_8, this->f0x1e_8);
        v5 = this->f0x14_f32;
        if (!(v5 >= 0.0f) || !(v5 + -1.1920929e-7f > as_f32((uint32_t)v4))) {
            v6 = this->f0x18_f32;
            v2 = (uint32_t)(v_fcmp_ugt32x4(0, (uint128_t)as_u32(v6)) | v_fcmp_uge32x4((uint128_t)as_u32(v6 + 1.1920929e-7f), v4));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
