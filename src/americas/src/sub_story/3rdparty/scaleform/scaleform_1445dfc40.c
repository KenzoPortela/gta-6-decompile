#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dfc40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445dfc40(struct s_1445dfc40_0 *a1, struct s_141827150_2 *a2)
{
    struct s_1445dfc40_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1445dfc40_32 *)a1->f0x58_64;
    v2 = sub_141827150(a1, v1, a2);
    v3 = v1->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(v1);
        } else {
            sub_145282af0(v1);
        }
    }
    v1->f0x0_32 = (v1->f0x0_32 & 0xffffffe0) + 1;
    v1->f0x10_8 = v2;
    return;
}
