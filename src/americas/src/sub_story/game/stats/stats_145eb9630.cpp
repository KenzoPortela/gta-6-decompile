#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"

int8_t class_146281cb0::vf55(struct s_1400016d0_33 *a2)
{
    uint8_t v1;

    if (a2 != NULL) {
        if ((uint8_t)sub_140b68330(a2, ((struct class_14626b050 *)(this)), 0) == 0) {
            return 73;
        }
        v1 = this->f0xb3_8;
    } else {
        v1 = this->f0xb3_8;
    }
    return (v1 >> 1) & 1;
}
