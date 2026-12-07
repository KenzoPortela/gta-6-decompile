#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1405e5f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14532af60.h"

void sub_1405e5f50(struct s_1405e5f50_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    struct s_1405e5f50_32 *v3;
    uint32_t v4, v7, v8;
    struct s_1405e5f50_33 *v6;
    void *v9;

    v1 = a3;
    if ((uint32_t)(v1 + a2) <= (uint32_t)a2) {
        return;
    }
    v2 = (uint32_t)a2;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        if (v3 == NULL || v3->f0x1c_32 == 0) goto continue_b10;
        v4 = v3->f0x70_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_14532af60(v9 + (uint32_t)v5 * v6->f0x8_32, v3);
        }
    continue_b10:
        if ((uint32_t)v1 != 1) {
            v2 = v2 + 1;
            v1 = (uint32_t)v1 - 1;
        } else {
            break;
        }
    }
    return;
}
