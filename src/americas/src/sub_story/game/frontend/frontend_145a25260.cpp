#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/stats/stats_141cd1840.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146284830::vf55()
{
    struct s_145a25260_32 *v1;
    uint32_t v2;
    struct s_145a25260_33 *v3;
    uint64_t v4;
    struct s_145a25260_34 *v5;

    v1 = (struct s_145a25260_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 19;
    } else {
        v3 = (struct s_145a25260_33 *)this->vf94();
        if (v3 == NULL) {
            v2 = 4;
        } else {
            v4 = sub_144fe4680(v1);
            if (v4 != 0 && v4 == (uint64_t)v3) {
                v2 = 0;
            } else {
                if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
                    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                }
                if ((uint8_t)sub_144ef6160(v1) != 0) {
                    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                }
                v5 = (struct s_145a25260_34 *)sub_144fa1860(v1->f0x9c_32);
                if (v5 == NULL || (v5->f0xfed_8 & 0x10) == 0) {
                    if ((uint32_t)sub_140082c90(v1, 67, v3) != 0) {
                        if ((uint32_t)sub_140082c90(v1, 14, v3) != 0) {
                            return 32;
                        }
                    }
                }
                v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
            }
        }
    }
    return v2;
}
