#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a580.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465608e0::vf2()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x10_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
