#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145da4810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_145da4810(struct s_145da4810_0 *a1, struct s_145da4810_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v7;
    void *v5, *v6;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    v1 = VCALL(a1, 15)(a1, a1->f0x18_32);
    if (v1 == 0) {
        return;
    }
    v2 = VCALL(a1, 14)(a1);
    if (v2 == 0) {
        a1->f0x1c_32 = 0;
        sub_144fdb1c0(v1 + 16, a2); return;
    }
    sub_140004b40(&g_14abcdd38);
    v3 = a1->f0x18_32;
    v4 = v3 & 0x3fffff;
    if (v4 > 31) {
        a1->f0x18_32 = 0;
    } else {
        v5 = (void *)(v2 + (uint64_t)v4 * 56);
        v6 = v5 + 12;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            if (v7 == 0) {
                a1->f0x18_32 = 0;
                goto L_b15;
            }
            if (v7 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v5 = 0;
                a1->f0x18_32 = 0;
                goto L_b15;
            }
        }
        if (*(uint32_u *)(v5 + 8) == v3) {
            *(uint32_u *)v6 = 0xffffffff;
            sub_144d9dab0(&g_14abcdd38);
            a1->f0x1c_32 = 0;
            sub_144fdb1c0(v1 + 16, a2); return;
        }
        a1->f0x18_32 = 0;
    }
L_b15:
    sub_144d9dab0(&g_14abcdd38);
    a1->f0x1c_32 = 0;
    sub_144fdb1c0(v1 + 16, a2); return;
}
