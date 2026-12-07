#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144db7910.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/physics/physics_144db7960.h"

int32_t sub_144db7910(struct s_144db7960_0 *a1)
{
    struct s_144db7910_32 *v1;
    uint8_t v2;
    bool v3;

    v1 = (struct s_144db7910_32 *)sub_144db7960(a1);
    v2 = v1->f0x131_8;
    v3 = v2 == 0;
    return (uint8_t)(v2 + (uint32_t)v3) * (v1->f0xd4_32 + v1->f0xd0_32) * (uint32_t)(((uint64_t)*(uint8_t *)((void *)v1 - v3 + 304) << 1) - 2);
}
