#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459842e0.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d40.h"
#include "americas/src/sub_story/game/network/network_141c8f460.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"

void *class_14668a250::vf7(uint64_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v2;
    uint64_t local_430;
    uint8_t local_428[1024];

    sub_145064e60(local_428, ((void *)("_%d")), (uint32_t)a2);
    v1 = a2 & this->f0x10_64;
    if (v1 >= this->f0x18_32) {
        v1 = 0;
    }
    v2 = a4;
    local_430 = *(uint64_u *)(this->f0x20_64 + this->f0x1c_32 * v1 + 24);
    sub_144dac8f0(a3, &local_430, v2);
    return (void *)sub_141c8f460(a3, local_428, v2);
}
