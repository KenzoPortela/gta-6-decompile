#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406041d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1406042b0.h"

void sub_1406041d0(struct class_1465a8b10 *a1)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v7, v8;
    struct s_1406041d0_32 *v6;
    void *v9;

    if (a1->f0x1566_16 == 0) {
        a1->f0x1566_16 = 0;
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = a1->f0x1110_64 + v1;
        v4 = *(uint32_u *)(v3 - 8);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_1406042b0(a1, v9 + (uint32_t)v5 * v6->f0x8_32, *(uint64_u *)v3, 0);
        }
    continue_b8:
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x1566_16);
    a1->f0x1566_16 = 0;
    return;
}
