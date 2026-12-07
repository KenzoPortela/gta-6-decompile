#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed23b0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"

int32_t class_1463bf710::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v2 == 2 && this->f0x68_32 != 0 && this->f0x20_64 != 0) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141a8be70(v2) == 0 || (this->f0x149_8 & 2) != 0) {
        return v1;
    }
    if ((uint8_t)sub_141a8b710(this, 0) != 0) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   != 0) {
        return v1;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   > 456) {
        return v1;
    }
    v3 = a3->f0x10_32;
    v4 = v3 - 32;
    if ((v4 <= 43 && ((uint64_t)0x80060000001 >> ((uint64_t)v4 & 0x3f)) & 1) || v3 == 344) {
        return v1;
    }
    return 0;
}
