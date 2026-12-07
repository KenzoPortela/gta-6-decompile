#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_1445df980(struct s_1445df980_0 *a1, void *a2, uint32_t a3, struct s_1445df980_3 *a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1445df980_33 *v4;

    v1 = a3 & 0x1f;
    if (v1 > 14) {
        v2 = 12;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 1;
            break;
        case 1:
            v2 = 6;
            break;
        case 2: case 3: case 4:
            v2 = 7;
            break;
        case 5: case 6: case 7: case 13: case 14:
            v2 = 9;
            break;
        case 8:
            v2 = 12;
            break;
        case 9:
            v2 = 12;
            break;
        case 10:
            if (a4 == NULL) goto L_1445dfa04;
            if (a4->f0x8_64 + 128 == (uint64_t)a4) goto L_1445dfa04;
            v2 = 8;
            break;
        case 11: case 12:
            v3 = *(uint32_u *)(sub_1453f0c50(a1, a3, a4) + 144);
            if (v3 - 18 > 1) {
                if (v3 != 10) goto L_1445dfa04;
                v2 = 9;
            } else {
                v2 = 11;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b13:
    v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
    *(ptr_u *)a2 = v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    return;
L_1445dfa04:
    v2 = 10;
    goto L_b13;
}
