#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8b10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_141127550.h"

void sub_1445e8b10(struct s_1445e8b10_0 *a1, uint64_t a2, struct s_1445e8b10_2 *a3)
{
    uint64_t r9;
    uint64_t v1, v2, v4, v5, v6;
    int64_t v3;

    v1 = a3->f0x8_64;
    v2 = a3->f0x0_64 + 32;
    v3 = v2 - v1;
    if (v2 == v1) {
        return;
    }
    v4 = v3 >> 5;
    for (;;) {
        v3 = v3 - 32;
        v5 = v4 - 1;
        sub_1411276e0(a1, a2, v1 + v3, r9);
        if ((a1->f0x10_8 & 0x1f) != 0) {
            v6 = a1->f0x0_64;
            if (((v6 != 2) & ((v6 > 1) | (((uint8_t)v6 & 1) == 0))) != 0) break;
        }
        if (v4 == 1) break;
        v4 = v5;
        v1 = a3->f0x8_64;
    }
    return;
}
