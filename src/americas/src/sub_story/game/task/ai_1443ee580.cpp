#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ee580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_1443ee4f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"

int32_t class_14661ccf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ee580_32 *v1;
    struct s_1443ee580_33 *v2;
    struct s_1443ee580_34 *v3;
    float v4;
    struct s_1443ee580_35 *v5;
    uint128_t v6;
    uint128_t local_28;

    v1 = (struct s_1443ee580_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ee580_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ee580_34 *)v2->f0x1078_64;
    if (v3 != NULL) {
        if (v3->f0x1b8_32 != 0) {
            v4 = this->f0x10_f32;
            if (!(v4 > 0.0f)) {
                return 1;
            }
            v5 = ((struct s_1401b0df0_33 *)(*(ptr_u *)&g_14a9ec5b0));
            v6 = (uint128_t)as_u32(v4 * v4);
            local_28 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            if ((int32_t)sub_144ef66d0(((struct s_14057d2e0_33 *)(v5->f0x18_64)), v1, 6, 0, ((uint64_t)(&local_28)), 0) > 0) {
                return 1;
            }
        }
    }
    return 0;
}
