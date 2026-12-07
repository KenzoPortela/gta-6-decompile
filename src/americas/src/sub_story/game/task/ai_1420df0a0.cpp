#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420df0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661cc90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420df0a0_32 *v1, *v3, *v4;
    uint64_t v2, v9;
    uint32_t v5;
    uint8_t v6;
    struct s_1420df0a0_33 *v7;
    struct s_1420df0a0_34 *v8;
    struct s_14014da20_0 *v10;

    v1 = (struct s_1420df0a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if ((this->f0x19_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    }
    v4 = v1 != NULL ? v1 : v3;
    if (v2 == 0 || v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144e52860(v5) == 0) {
        return 0;
    }
    v6 = this->f0x18_8;
    v7 = (struct s_1420df0a0_33 *)sub_144da6540(v5);
    if (v6 == 1) {
        if (v7 != NULL) {
            v8 = (struct s_1420df0a0_34 *)v7->f0x10c8_64;
            if (v8 != NULL) {
                v9 = sub_144de7c70(v8->f0x14f0_32);
                if (v9 == v2) {
                    return 1;
                }
                return 0;
            }
        }
    } else if (v7 != NULL) {
        v10 = (struct s_14014da20_0 *)v7->f0x10e8_64;
        if (v10 != NULL) {
            v9 = ((uint64_t)(sub_14014da20(v10, 0, 0, 0)));
            if (v9 == v2) {
                return 1;
            }
            return 0;
        }
    }
    v9 = 0;
    if (v9 == v2) {
        return 1;
    }
    return 0;
}
