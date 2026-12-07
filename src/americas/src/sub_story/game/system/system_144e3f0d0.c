#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3f0d0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"
#include "americas/src/sub_story/game/system/system_144e3f110.h"

uint64_t sub_144e3f0d0(struct s_144e3f0d0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)a2 & 0xf;
    v2 = sub_144da9e60(*(uint64_u *)(a1->f0x0_64 + 8), a1->f0x8_32, (uint32_t)(a2 >> 4));
    return sub_144e3f110(*(uint64_u *)(a1->f0x10_64 + 8), v2, v1);
}
