#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436b4370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/network/network_141b3e6b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int32_t class_1464b1840::vf106()
{
    struct s_1436b4370_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = (struct s_1436b4370_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (uint32_t)sub_1406af070(v3, 0);
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = ((int8_t (*)(FD_ANYARGS))sub_144ed25d0)(v3, 0);
            if (((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e72530)(v3, 0)   | (uint8_t)v5) == 1) {
                return sub_1406af070(v3, (uint32_t)(uint8_t)v5 + 1);
            }
            v2 = v4;
        }
    }
    return v2;
}
