#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b3a20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

int8_t class_1465cf8b0::vf12()
{
    struct s_1442b3a20_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_1442b3a20_32 *)this->f0x10_64;
    v2 = sub_140de5eb0(((struct s_140214df0_32 *)(v1)));
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = VCALL(v1, 13)(v1);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}
