#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_1441c52c0.h"

uint64_t class_1465b4d40::vf11(struct s_141c0d780_35 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a2, 0)(a2, 0x15edc4cb);
    if ((uint8_t)v1 != 0) {
        v2 = a2->f0x20_32;
        this->f0x20_32 = v2;
        this->f0x28_32 = a2->f0x28_32;
        v1 = v2;
    }
    return v1;
}
