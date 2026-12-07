#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/physics/physics_144424560.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cb0e0.h"

int8_t class_1466051b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4f1a0_32 *v1;
    uint32_t v2;
    struct s_145e4f1a0_33 *v3;
    uint8_t v4, v5;
    struct s_145e4f1a0_34 *v6;

    v1 = (struct s_145e4f1a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145e4f1a0_33 *)sub_144f013e0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x520_8;
        v5 = this->f0x14_8;
        v6 = (struct s_145e4f1a0_34 *)sub_140376550(v2);
        if (v6 != NULL) {
            v5 = v6->f0x54_8;
        }
        if ((uint32_t)v4 + 1 == v5) {
            return 1;
        }
    }
    return 0;
}
