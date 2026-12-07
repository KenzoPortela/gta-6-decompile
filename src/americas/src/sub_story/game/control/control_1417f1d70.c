#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f1d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1417f1d70(uint32_t a1)
{
    struct s_1417f1d70_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1417f1d70_33 *v5;
    struct s_1417f1d70_34 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1417f1d70_33 *)sub_144f031d0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 != NULL) {
        v6 = (struct s_1417f1d70_34 *)sub_144f3ea60(v5->f0x70_64, 1, 0);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v6 = (struct s_1417f1d70_34 *)sub_144f3ea60(v5->f0x78_64, 1, 0);
            if (v6 == NULL) {
                return 0;
            }
        }
        if (__builtin_expect(!!(v6->f0xa70_32 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
