#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc9160.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"

void class_1465470a0::vf3()
{
    uint64_t v1, v2, v3, v5;
    uint128_t v4;

    if (this->f0x30_32 != 0) {
        v1 = 0;
        v2 = 8;
        do {
            v1 = v1 + 1;
            v3 = this->f0x28_64 + v2;
            v4 = *(uint128_u *)v3;
            v5 = this->f0x20_64 + v2;
            *(uint128_u *)(v5 + 9) = *(uint128_u *)(v3 + 9);
            *(uint128_u *)v5 = v4;
            v2 = v2 + 40;
        } while (v1 < this->f0x30_32);
    }
    return;
}
