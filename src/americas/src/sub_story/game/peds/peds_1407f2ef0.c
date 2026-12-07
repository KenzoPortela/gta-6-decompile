#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f2ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void *sub_1407f2ef0(struct s_1407f2ef0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1407f2ef0_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = *(ptr_u *)&g_14abbe040;
        v4 = (void *)v3->f0x30_64;
        if (v4 != NULL) {
            return v4 + v2 * v3->f0x38_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 24);
    return VCALL(v5, 1)(v5, a1, v1, 0);
}
