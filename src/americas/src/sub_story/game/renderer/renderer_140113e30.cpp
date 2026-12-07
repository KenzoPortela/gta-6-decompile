#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t class_1464edfb0::vf9(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t local_58[64];

    if (this->f0x2c_8 != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (this->f0x2b_8 == 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a3);
        v1 = (uint32_t)sub_141188600(a2, ((struct s_1401013c0_1 *)(local_58)), 91, 0, 0);
        if (v1 > 91) {
            v2 = 0;
        } else {
            v2 = (uint64_t)v1 - 1 < 23;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
