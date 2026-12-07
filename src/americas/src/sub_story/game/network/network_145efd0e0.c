#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_145efd0e0(void *a1, uint8_t a2, void *a3)
{
    struct s_145efd0e0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    *(uint32_u *)(a1 + ((uint64_t)(a2 ^ 1) << 2) + 80) = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}
