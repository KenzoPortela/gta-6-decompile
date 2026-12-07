#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c58ab0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"

int32_t class_1465379f0::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((a2 == 1) | (a3 == NULL)) != 0 || (this->f0xd0_32 & 0x1fc0000) != 0xc0000), 1)) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, 0, 0)   != 0) {
        return v1;
    }
    v2 = a3->f0x10_32;
    if ((v2 > 59 || !(((uint64_t)0x900200300000000 >> ((uint64_t)v2 & 0x3f)) & 1)) && v2 != 125) {
        v1 = 0;
    }
    return v1;
}
