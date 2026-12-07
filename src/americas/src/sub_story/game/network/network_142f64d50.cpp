#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f64d50.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

int32_t class_1463a02f0::vf26()
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v2 = v2 + ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 26))(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v2;
}
