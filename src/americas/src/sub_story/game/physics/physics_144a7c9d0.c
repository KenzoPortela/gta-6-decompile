#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7c9d0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

uint64_t sub_144a7c9d0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a6;
    v2 = sub_1401cfe60(a2, a3, a4, a5);
    if (v2 != 0) {
        v2 = *(uint16_u *)(a2 + (uint64_t)((uint32_t)((v2 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10);
        *(uint128_t *)(a1 + (v2 << 2)) = *(uint128_t *)v1;
    }
    return v2;
}
