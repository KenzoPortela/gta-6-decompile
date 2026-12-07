#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

uint64_t sub_14553bf20(uint32_t a1)
{
    struct s_14553bf20_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7;
    uint8_t v8;
    void *v9;

    if (__builtin_expect(!!(a1 == 0x1ffff), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0xfffe0000;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if (v5 != 0 || v6 != v2) {
        if ((v8 & v7) != 1) {
            return 0;
        }
    }
    v9 = (void *)v1->f0x0_64;
    if (v9 != NULL) {
        return sub_144eaa5a0(*(uint32_u *)(v9 + v3 * v1->f0x8_32 + 156));
    }
    return 0;
}
