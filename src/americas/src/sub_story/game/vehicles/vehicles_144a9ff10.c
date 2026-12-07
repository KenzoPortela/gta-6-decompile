#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a9ff10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a9fd50.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

struct s_144a9ff10_16 *sub_144a9ff10(struct s_144a9ff10_0 *a1)
{
    struct s_144a9ff10_16 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_144a9ff10_33 *v4;
    uint64_t v7;

    v1 = (struct s_144a9ff10_16 *)sub_14520f7a0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x14_32;
    if (!((v2 >> 8) & 1)) {
        v1->f0x14_32 = v2 | 0x100;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 40);
        }
    }
    v3 = v1->f0x3d8_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
                return sub_142da4250(v1, v7);
            }
        }
    }
    v7 = 0;
    return sub_142da4250(v1, v7);
}
