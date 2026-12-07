#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410eac70.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"

int32_t class_14651a0e0::vf50()
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 <= 7 && ((uint32_t)152 >> (v2 & 0x1f)) & 1), 0)) {
        return v1;
    }
    v3 = this->f0x68_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    do {
        if (v4 >= this->f0x68_32) goto continue_b8;
        v5 = *(ptr_u *)(((char *)((void *)this)) + (v4 << 3) + 32);
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 50))(v5)   != 0) {
                return v1;
            }
        }
    continue_b8:
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    return 0;
}
