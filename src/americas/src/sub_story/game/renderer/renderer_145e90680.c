#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_145e90680(struct s_145e90680_0 *a1)
{
    uint32_t v1, v3;
    struct s_1405519b0_0 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v1) != 0) {
            v2 = (struct s_1405519b0_0 *)sub_144f3e9a0(v1, 0, 0xffffffff);
            if (v2 != NULL) {
                v3 = sub_140551970(v2) != 0;
            } else {
                v3 = 0;
            }
            return v3;
        }
    }
    return 0;
}
