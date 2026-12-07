#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145408690.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"

void sub_145408690(void)
{
    struct s_145408690_32 *v1;
    uint32_t v2, v3, v4, v6, v13;
    void *v5, *v9, *v10, *v11;
    bool v7;
    uint8_t v8;
    int32_t v12;

    v1 = *(ptr_u *)&g_147bc4f58;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        v7 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0;
        v8 = (v5 == NULL) | v7;
        if (v8 != 0) goto continue_b3;
        v9 = v5 + v6 * v1->f0x8_32;
        v10 = v9 + 76;
        if (*(uint8_t *)v10 == 0) {
            v11 = v9 + 72;
            v12 = *(uint32_u *)v11;
            if (v12 > 0) {
                *(uint32_u *)v11 = v12 - 1;
            } else {
                VCALL(v9, 0)(v9, 1, v7, v8);
                v4 = v1->f0xc_32;
            }
        } else {
            *(uint8_t *)v10 = 0;
        }
    continue_b3:
        v13 = v3 + 1;
        v3 = v13;
    } while (v3 < v4);
    return;
}
