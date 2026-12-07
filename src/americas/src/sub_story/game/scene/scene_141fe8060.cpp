#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8060.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/scene/scene_141fe8000.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"

uint64_t class_1463a2410::vf5(struct s_141fe8000_1 *a2)
{
    struct s_141fe8060_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_141fe8060_33 *)sub_1405e6970(this, ((struct s_140163360_0 *)(a2->f0x0_64)));
    if (v1 != NULL) {
        v2 = sub_14532b7c0(a2->f0x10_32, v1);
        if ((uint8_t)v2 == 0) {
            v3 = v1->f0x10_32;
            v4 = sub_14532b7d0(*(uint32_u *)(a2->f0x0_64 + 560), v1->f0xc_32, v3);
            if ((uint8_t)v4 == 0) {
                return VCALL(v1, 5)(v1, a2, v3);
            }
            v1 = (struct s_141fe8060_33 *)v4;
        } else {
            v1 = (struct s_141fe8060_33 *)v2;
        }
    }
    return (uint64_t)v1;
}
