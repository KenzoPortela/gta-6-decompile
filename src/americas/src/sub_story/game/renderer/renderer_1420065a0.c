#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420065a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1420065a0(uint32_t a1, uint16_t a2)
{
    struct s_1400b25e0_0 *v1;
    uint32_t v2;
    uint8_t local_21;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1400b25e0_0 *)sub_144e6e9f0(sub_144e6ea40(a1));
    v2 = *(uint32_u *)&g_14abbef40;
    local_1c = v2;
    if ((a2 >> 10) & 1) {
        local_21 = 1;
        sub_140264ac0(v1, 0xbf7f9168, &local_21, 0x8000);
        sub_1404b8950(v1, 0x10cba4d0, &local_1c, 0x8000);
    } else {
        local_20 = 0;
        if ((uint8_t)sub_140140130(v1, 0x10cba4d0, &local_20) != 0 && v2 - local_20 >= 351) {
            sub_1402191e0(v1, 0xbf7f9168);
            sub_1400b25e0(v1, 0x10cba4d0);
        }
    }
    return;
}
