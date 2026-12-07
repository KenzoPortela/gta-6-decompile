#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144a82540.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_14213d020.h"

int32_t sub_144a82540(struct s_144a82540_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc2fb115b1654ce7e;
    }
    local_18 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_14213d020(&local_18);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return v1;
}
