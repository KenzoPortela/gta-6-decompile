#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142027af0.h"

uint64_t class_14641a9b0::vf1()
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(this->f0x14_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            v1 = VCALL(v3, 1)(v3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < this->f0x14_32);
    }
    return v1;
}
