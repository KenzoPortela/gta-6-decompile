#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed1d0.h"
#include "americas/src/sub_story/game/animation/animation_142ce8040.h"

int32_t class_14634ddf0::vf10()
{
    uint64_t rsi;
    uint16_t v1, v4;
    uint32_t v2;
    uint64_t v3;
    void *v5;

    v1 = this->f0x10_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b5;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 10))(v5)   == 0), 0)) {
            v2 = 0;
            break;
        }
        v4 = this->f0x10_16;
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    return v2;
}
