#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_144ed29a0.h"

int8_t sub_1452b2e40(struct s_1452b2e40_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL || (uint32_t)a2 > 0xfffffffd), 0)) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (v1 != (uint64_t)class_1465f4550__vf1) {
        v2 = ((fn_t)v1)(a1, a2, class_1465f4550__vf1);
    } else {
        v2 = ((int32_t (*)(FD_ANYARGS))class_1465f4550__vf1)((struct class_1465f4550 *)a1, (uint32_t)a2, 160);
    }
    if ((uint32_t)v2 == 0) {
        return 1;
    }
    return 0;
}
