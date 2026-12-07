#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"

int32_t class_14666e750::vf32(uint32_t a2, void *a3)
{
    uint64_t rsi;

    if (__builtin_expect(!!(a2 == 1), 1)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (a3 != NULL && this->f0x158_64 != 0 && ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   == 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}
