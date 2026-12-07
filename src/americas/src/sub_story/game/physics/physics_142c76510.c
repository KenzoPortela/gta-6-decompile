#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c76510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_14282e870.h"

uint64_t sub_142c76510(struct s_142c76510_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_142c76510_32 *v2;
    uint64_t v5;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        v7 = v4 & 0x7fe0000;
        if (v7 != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                return sub_14282e870(v5 + v3 * v2->f0x8_32, a1->f0x4_32, v2, v7);
            }
        }
    }
    return v5;
}
