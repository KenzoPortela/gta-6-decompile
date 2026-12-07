#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4000.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"

int32_t class_146396a20::vf5(uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint128_u *)(((char *)((void *)this)) + 8) == 0xffffffff), 0)) {
        v1 = this->f0x1d_8;
        if ((v1 & 2) == 0 && (v1 & 1) != 0 && this->f0x18_32 == 0) {
            return (a2 & 0xffffffffffffff00) | ((v1 & 4) >> 2);
        }
        v2 = 0;
    } else {
        v2 = 0;
    }
    return v2;
}
