#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e48110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14092b500.h"
#include "americas/src/sub_story/game/control/control_1443ed090.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t class_1465ff000::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e48110_32 *v1;
    struct s_145e48110_33 *v2;
    uint32_t v3, v4, v8;
    uint64_t v5, v7, v9;
    struct s_145e48110_36 *v6;
    uint128_t v10, v11, v12;
    uint128_t local_28;

    v1 = (struct s_145e48110_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145e48110_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v3) + 43) & 2) == 0) {
        return 0;
    }
    v4 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v4) + 43) & 2) != 0) {
        return 0;
    }
    v5 = sub_144ef6280(v4);
    if (v5 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v5 + 103) & 2) != 0 || (*(uint8_t *)(v5 + 243) & 2) != 0) {
        v6 = (struct s_145e48110_36 *)sub_144e23bb0(v4);
        if (v6 != NULL && (v6->f0x10_8 & 1) != 0) {
            return 0;
        }
        v7 = sub_144f3aef0(v4);
        if (v7 == 0) {
            v8 = v3;
        } else {
            v9 = sub_1450e52e0(((void *)(v7 + 16)), 141);
            if (*(uint32_u *)&g_14abbef40 - (uint32_t)v9 < *(uint32_u *)&g_14a951210) {
                return 0;
            }
            v8 = v2->f0x9c_32;
        }
        if ((uint8_t)sub_144e3fa30(v8) == 0) {
            sub_14092b500(&local_28, v2);
            v10 = local_28;
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            return !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
        }
    }
    return 0;
}
