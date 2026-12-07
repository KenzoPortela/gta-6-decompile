#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420257f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_14640da50::vf20(uint128_t a2)
{
    uint32_t v1, v3;
    struct s_1420257f0_33 *v2;
    struct s_1414c6d40_3 *v4;
    uint8_t v5;
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1420257f0_33 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v4 = (struct s_1414c6d40_3 *)v2->f0x11e8_64;
    if (v4 != NULL) {
        v5 = this->f0x290_8;
        if (v5 == 1) {
            if ((uint8_t)sub_1414c6f90(this->f0x278_8, v5, v2) != 0) {
                sub_1414c8640(this, v1, a2);
                sub_1414c6d40(this, ((struct s_1414c6d40_1 *)(local_48)), v2, v4);
                v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}
