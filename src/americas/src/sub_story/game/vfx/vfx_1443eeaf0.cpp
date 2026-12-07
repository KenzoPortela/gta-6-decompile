#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1443eeaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1440f7290.h"
#include "americas/src/sub_story/game/camera/camera_1440f7340.h"
#include "americas/src/sub_story/game/vfx/vfx_1443eea60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661ca50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443eeaf0_32 *v1, *v2, *v3;
    uint64_t v4, v5;
    struct s_1443eeaf0_33 *v6;
    struct s_1443eeaf0_34 *v7;
    uint32_t v8;
    uint128_t v9;

    v1 = (struct s_1443eeaf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if ((this->f0x20_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    }
    v3 = v1 != NULL ? v1 : v2;
    v4 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (((v4 == 0) | (v3 == NULL)) != 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = (struct s_1443eeaf0_33 *)sub_144da6540(v3->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_1443eeaf0_34 *)v6->f0x10b0_64;
        if (v7 != NULL) {
            v8 = v7->f0xf5c_32;
            if (((uint64_t)(sub_1440f7290(v7->f0x500_64, v8, f32_to_i64_trunc(this->f0x1c_f32 * 1000.0f)))) == v4) {
                v9 = sub_1440f7340(v7->f0xf58_32, v8);
                v5 = (uint32_t)(v_fcmp_olt32x4(0, v9) & v_fcmp_olt32x4(v9, (uint128_t)this->f0x18_32));
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
