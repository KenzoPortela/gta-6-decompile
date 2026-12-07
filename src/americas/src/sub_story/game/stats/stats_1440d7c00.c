#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1440d7c00.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"

void sub_1440d7c00(struct s_1440d7c00_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v7, *v8;
    uint64_t v3, v4, v10, v11, v12;
    struct s_14061c290_0 *v5;
    struct s_1440d7c00_32 *v9;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            sub_14061c290(v5, 0);
            sub_1450436f0(v5, 1);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x3c_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x40_64;
    v8 = v7 + ((uint64_t)v6 << 3);
    do {
        v9 = *(ptr_u *)v7;
        sub_140298e20(v9, 0);
        if (v9->f0xf4_32 == 0) goto continue_b8;
        v10 = 0;
        v11 = 68;
        do {
            v10 = v10 + 1;
            v12 = v9->f0xf8_64 + v11;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
            v11 = v11 + 80;
        } while (v10 < v9->f0xf4_32);
    continue_b8:
        v7 = v7 + 8;
    } while (v7 != v8);
    return;
}
