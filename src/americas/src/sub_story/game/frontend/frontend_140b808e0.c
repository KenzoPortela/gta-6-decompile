#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80930.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int32_t sub_140b808e0(struct s_140b808e0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_1403d2590() == 0) {
            if ((uint8_t)sub_140b80930() == 0) {
                return 0;
            }
        }
        v1 = (uint32_t)(uint8_t)sub_1403d2590() << 1;
        return sub_1424b0260(a1, v1, 0, 0);
    }
    return 0;
}
