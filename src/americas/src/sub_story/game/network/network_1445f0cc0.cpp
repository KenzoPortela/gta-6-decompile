#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f0cc0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

void class_14663ead0::vf0()
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(this->f0x48_64 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x40_64 + (v1 << 3));
            VCALL(v2, 0)(v2, rdx, r8);
            v1 = v1 + 1;
            if (v1 >= this->f0x48_64) break;
        }
    }
    return;
}
