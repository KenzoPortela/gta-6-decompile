#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033060.h"
#include "americas/src/sub_story/game/physics/physics_1416bebb0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_1440330f0.h"

int8_t class_14658dfb0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1440330f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658df30__vf1((struct class_14658df30 *)__noarg, &local_18);
    }
    return v3;
}
