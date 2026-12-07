#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14161df40.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t sub_14161e1a0(uint32_t a1, struct s_14161e1a0_1 *a2, struct s_14161e1a0_2 *a3, uint32_t a4)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            sub_143c8b810(a1, a4);
            return 1;
        }
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            sub_143c8b810(a1, a4);
            return 1;
        }
    }
    return 0;
}
