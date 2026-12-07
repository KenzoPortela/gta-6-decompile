#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421036f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"

int32_t class_14664e730__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;

    if (sub_144e6ea00(a2, 0) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)(sub_144f820f0() + 828);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
