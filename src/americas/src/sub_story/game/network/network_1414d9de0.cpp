#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d9de0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int32_t class_1466d3ea0::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if (a3 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   != 0) {
        return v1;
    }
    v2 = a3->f0x10_32;
    if (v2 != 295) {
        v3 = v2 - 32;
        if (v3 > 43 || !(((uint64_t)0x80008008001 >> ((uint64_t)v3 & 0x3f)) & 1)) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   > 451);
        }
    }
    return v1;
}
