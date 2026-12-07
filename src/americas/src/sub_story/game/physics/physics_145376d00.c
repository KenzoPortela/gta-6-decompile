#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145376d00.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_142065370.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"

void *sub_145376d00(struct s_145376d00_0 *a1, uint32_t a2)
{
    struct s_145376d00_32 *v1;
    uint16_t v2;

    v1 = (struct s_145376d00_32 *)a1->f0x40_64;
    v2 = *(uint16_u *)(v1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 1));
    if (v2 >= (uint16_t)v1->f0x14_32 || *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v2 << 2)) != a2) {
        return NULL;
    }
    return *(ptr_u *)(v1->f0x30_64 + ((uint64_t)v2 << 3));
}
