#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025d4e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

int8_t sub_14025d4e0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = *(uint128_t *)a6;
    v2 = sub_1401cfe60(a2, a3, a4, a5);
    if (v2 != 0) {
        *(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(a2 + (uint64_t)((uint32_t)((v2 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) = v1;
    }
    return v2 != 0;
}
