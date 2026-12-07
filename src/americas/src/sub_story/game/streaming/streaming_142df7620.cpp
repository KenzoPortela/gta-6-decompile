#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7620.h"
#include "americas/src/sub_story/game/network/network_141910080.h"

int8_t class_14637de80::vf4()
{
    uint32_t v1, v2;
    uint64_t v3;
    bool v4, v5;

    if (this->f0xf0_32 == 0) {
        return 1;
    }
    v1 = this->f0x10c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = (*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 280) >> (v3 & 0x3f)) & 1;
        v5 = !v4;
        if (!v4) break;
        if (__builtin_expect(!!(v2 != (uint32_t)v3), 1)) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    return v5;
}
