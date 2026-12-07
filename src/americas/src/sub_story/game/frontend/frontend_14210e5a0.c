#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14210e5a0(struct class_146663950 *a1)
{
    struct s_14210e5a0_32 *v1;
    uint32_t v2;
    struct s_14210e5a0_33 *v3;

    v1 = (struct s_14210e5a0_32 *)a1->f0x10_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 != 7 && v2 != 10) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x1cb_8 & 0x40) == 0 && (a1->f0x1ce_8 & 0x12) == 0), 1)) {
        v3 = (struct s_14210e5a0_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v3 == NULL || (v3->f0xe40_8 & 0x24) == 0) {
            return 1;
        }
    }
    return 0;
}
