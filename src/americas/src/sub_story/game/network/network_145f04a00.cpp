#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f04a00.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"

uint64_t class_1465b4da0::vf11(struct s_145f04a00_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 0)(a2, 0x9451c547);
    if ((uint8_t)v1 != 0) {
        this->f0x20_32 = a2->f0x20_32;
        v1 = a2->f0x24_64;
        this->f0x24_64 = v1;
    }
    return v1;
}
