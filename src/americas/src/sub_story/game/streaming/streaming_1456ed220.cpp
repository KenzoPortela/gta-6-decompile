#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed220.h"
#include "americas/src/sub_story/game/animation/animation_142ce8040.h"

int32_t class_14634ddf0::vf16()
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if (__builtin_expect(!!(this->f0x10_16 != 0), 1)) {
        v1 = 0;
        v2 = 0xffffffff;
        for (;;) {
            v3 = *(ptr_u *)(this->f0x8_64 + (v1 << 3));
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3);
            v2 = v4 > (int32_t)v2 ? (uint32_t)v4 : v2;
            v1 = v1 + 1;
            if (v1 >= this->f0x10_16) {
                return v2;
            }
        }
    }
    return 0xffffffff;
}
