#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443fe620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1437395a0.h"
#include "americas/src/sub_story/game/network/network_1443fe510.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_146617010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fe620_32 *v1;
    struct s_1443fe620_33 *v2;
    uint32_t v3;

    v1 = (struct s_1443fe620_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443fe620_33 *)sub_144edb7b0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((~v2->f0x1520_32 & this->f0x18_32) == 0) {
                v3 = ~v2->f0x1528_32 & this->f0x14_32;
                if (v3 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
