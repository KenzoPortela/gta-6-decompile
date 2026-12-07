#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d4e0.h"

uint64_t class_14641aad0::vf1()
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(this->f0x14_32 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x18_64 + (v1 << 3));
            v3 = VCALL(v2, 1)(v2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= this->f0x14_32) {
                return v3;
            }
        }
    }
    return 0;
}
