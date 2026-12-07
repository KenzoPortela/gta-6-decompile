#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc59d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/audio/audio_141f9c7e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14626fc80::vf55()
{
    struct s_145cc59d0_32 *v1;
    uint32_t v2;
    struct s_145cc59d0_33 *v3;
    struct s_145cc59d0_34 *v4;

    v1 = (struct s_145cc59d0_32 *)sub_1408866d0(this);
    if (v1 == NULL) {
        v2 = 19;
    } else {
        v3 = (struct s_145cc59d0_33 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v3 == NULL) {
            v2 = 4;
        } else if (((uint64_t)(sub_1414fc240(v1->f0x9c_32, 1))) != (uint64_t)v3) {
            v2 = 15;
        } else {
            if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
                return ((uint32_t)this->f0xb3_8 >> 1) & 1;
            }
            v4 = (struct s_145cc59d0_34 *)sub_144fa1860(v1->f0x9c_32);
            if (v4 == NULL || (v4->f0xfed_8 & 0x10) == 0) {
                if ((uint32_t)sub_140082c90(v1, 67, v3) != 0) {
                    if ((uint32_t)sub_140082c90(v1, 14, v3) != 0) {
                        return 32;
                    }
                }
            }
            v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v2;
}
